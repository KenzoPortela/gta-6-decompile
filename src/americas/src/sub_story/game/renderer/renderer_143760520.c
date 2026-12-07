#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760520.h"
#include "americas/src/sub_story/game/renderer/renderer_1437604e0.h"

uint128_t sub_143760520(uint128_t a1, struct s_143760520_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x30_32 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
