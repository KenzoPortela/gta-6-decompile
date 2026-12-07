#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181d4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t sub_14181d4f0(struct s_14181d4f0_0 *a1, struct s_144e2d5a0_0 *a2, struct s_144e2d5a0_0 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint64_t)a2 | (uint64_t)a3) == 0) {
        return v1;
    }
    v2 = sub_144d9f7c0(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_144e2d5a0(v2 + 5264, a1, local_44, 2, 0);
    if (a2 != NULL) {
        if (as_f32((uint32_t)sub_144e2d5a0(a2, a1, local_40, 2, 0)) > as_f32((uint32_t)v3)) {
            return 0;
        }
    }
    if (a3 == NULL) {
        return v1;
    }
    if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)sub_144e2d5a0(a3, a1, local_3c, 2, 0)))) {
        return v1;
    }
    return 0;
}
