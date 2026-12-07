#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437602d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760280.h"

uint128_t sub_1437602d0(uint128_t a1, struct s_1437602d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x60_64 = 0;
        a2->f0x68_32 = 0;
        a2->f0x70_64 = 0;
        *(uint128_u *)((void *)a2 + 76) = 0;
        a1 = 0;
    }
    return a1;
}
