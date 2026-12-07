#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145960370.h"
#include "americas/src/sub_story/game/system/system_141c81f50.h"
#include "americas/src/sub_story/game/camera/camera_145960420.h"
#include "americas/src/sub_story/game/camera/camera_145960430.h"
#include "americas/src/sub_story/game/camera/camera_145960440.h"
#include "americas/src/sub_story/game/camera/camera_145960470.h"
#include "americas/src/sub_story/game/stats/stats_1459604a0.h"
#include "americas/src/sub_story/game/stats/stats_1459604d0.h"
#include "americas/src/sub_story/game/stats/stats_145960510.h"
#include "americas/src/sub_story/game/stats/stats_145960570.h"

struct s_145960370_0 *sub_145960370(struct s_145960370_0 *a1)
{
    sub_145960570(a1);
    sub_1459604a0((void *)a1 + 184);
    sub_145960430((void *)a1 + 228);
    sub_145960440((void *)a1 + 236);
    sub_141c81f50((void *)a1 + 256);
    sub_145960420((void *)a1 + 320);
    sub_145960510((void *)a1 + 324);
    sub_1459604d0((void *)a1 + 384);
    sub_145960470((void *)a1 + 432);
    a1->f0x1c4_64 = 0xbb842480000;
    a1->f0x1cc_32 = 3000;
    a1->f0x1d0_8 = 1;
    a1->f0x1d4_32 = 0x40000000;
    return a1;
}
