#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5900.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

uint128_t sub_1447b5900(uint128_t a1, struct s_1447b5900_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_16 = 1;
        a2->f0x2_8 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a2 + 24) = 0xbf800000bf800000;
        a1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    return a1;
}
