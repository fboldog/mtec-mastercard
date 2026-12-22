/* What external/romcdfs/cdfs.c needs from this driver; boot.c includes both. */
#define CDFS_DEVICE dev_name
#define CDFS_TIMER  timer_name
#include "gen/cdfsstubs.h"
