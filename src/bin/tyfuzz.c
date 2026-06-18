#include <assert.h>
#include <fcntl.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

#include "config.h"
#include "private.h"
#include "termiointernals.h"
#include "termpty.h"
#include "termptyops.h"
#include "tytest_common.h"
#include <Elementary.h>

int _log_domain = -1;

int main(int argc, char **argv) {
  eina_init();

  _log_domain = eina_log_domain_register("tyfuzz", NULL);

  tytest_common_init();

  if (argc > 1) {
    tytest_common_set_fd(open(argv[1], O_RDONLY));
  }

  tytest_common_main_loop();

  tytest_common_shutdown();
  eina_shutdown();

  return 0;
}
