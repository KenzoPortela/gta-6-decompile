#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c510.h"
#include "americas/src/sub_story/game/stats/stats_141f92750.h"

void sub_14262c510(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1a67 == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1a73 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
