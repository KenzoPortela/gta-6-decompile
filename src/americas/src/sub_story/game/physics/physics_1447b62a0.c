#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b62a0.h"
#include "americas/src/sub_story/game/scene/scene_14003a430.h"

uint128_t sub_1447b62a0(uint128_t a1, struct s_1447b62a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        __unknown("unlifted vcvtps2ph",   0.0,   &a1);
        a2->f0xc_16 = a1;
        a2->f0xe_16 = 0;
    }
    return a1;
}
