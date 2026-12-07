#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee60.h"

uint128_t sub_1428deea0(uint128_t a1, struct s_1428deea0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_8 = 0;
        a2->f0x4_32 = 0xffffffff;
        a2->f0x8_64 = 0x3f8000003f800000;
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}
