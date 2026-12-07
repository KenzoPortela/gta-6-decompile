#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428def20.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"

uint128_t sub_1428def20(uint128_t a1, struct s_1428def20_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0xffffffff;
        *(uint64_u *)((void *)a2 + 4) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 12) = 0;
        a2->f0x14_32 = 0;
        a1 = 0x3f8000003f800000;
    }
    return a1;
}
