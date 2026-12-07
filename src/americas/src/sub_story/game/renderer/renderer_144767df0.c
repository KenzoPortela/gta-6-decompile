#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767df0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29270.h"

uint128_t sub_144767df0(uint128_t a1, struct s_144767df0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0xbf800000bf800000;
        a2->f0x8_32 = 0xbf800000;
        a2->f0x1c_32 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a1 = 0;
    }
    return a1;
}
