#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c00.h"

uint128_t sub_144054c40(uint128_t a1, struct s_144054c40_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
        a2->f0x98_16 = 0xffff;
        a2->f0x9a_8 = 255;
        a2->f0x9c_32 = 0xffffffff;
        a1 = 0;
    }
    return a1;
}
