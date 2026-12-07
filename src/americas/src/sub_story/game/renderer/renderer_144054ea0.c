#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054ea0.h"
#include "americas/src/sub_story/game/physics/physics_1420abaf0.h"

uint128_t sub_144054ea0(uint128_t a1, struct s_144054ea0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x18_64 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x80_32 = 0;
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->f0x98_32 = 0;
        *(uint128_u *)((void *)a2 + 64) = 0;
        a1 = 0;
    }
    return a1;
}
