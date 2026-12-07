#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

void *sub_1454190d0(struct s_1454190d0_0 *a1, struct s_1454190d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14091c510_0 *v3;
    void *v4;
    uint64_t local_28;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a2->f0x8_32;
    if (v1 != 2) {
        if (v1 != 1) {
            return (void *)(uint64_t)v1;
        }
        local_28 = 0;
        v2 = (uint64_t)local_18;
    } else {
        v3 = (struct s_14091c510_0 *)sub_145418fa0(a1->f0x9c_32, 1);
        if (v3 != NULL) {
            return ((void * (*)(FD_ANYARGS))sub_14091c510)(v3, a2->f0x0_32);
        }
        local_28 = 0;
        v2 = (uint64_t)local_14;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(a2, a1, v2, 0, local_28,   &v4);
    return v4;
}
