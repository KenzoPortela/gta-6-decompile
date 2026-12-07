#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdd710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_141dda3c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_145bdd710(void *a1, void *a2, uint8_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145bdd710_33 *v1;
    uint64_t v2;
    bool v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_145bdd710_32 *v14;

    v1 = (struct s_145bdd710_33 *)a5;
    v2 = a6;
    v3 = a3 != 0;
    if (v3) {
        v4 = 5.0f;
    } else {
        v4 = 1.25f;
    }
    v5 = as_f32((uint32_t)a4) - v4;
    if (v5 != 0.0f) {
        if (v3) {
            v6 = 15.0f;
        } else {
            v6 = 6.75f;
        }
        v7 = v5 / v6;
        v8 = as_f32((uint32_t)(~insert128(a4, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32)));
    } else {
        v8 = 0.0f;
    }
    if (a3 == 0) {
        v9 = 0.0f;
    } else {
        v9 = 1.0f;
    }
    if (v3) {
        v10 = 1.25f;
    } else {
        v10 = 1.75f;
    }
    v11 = f32_fma(v8, v10, v9);
    v12 = f32_fma(v8, 1.75f - v9, v9);
    v13 = v12;
    if (v2 != 0) {
        v14 = (struct s_145bdd710_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_144f14c70(v14->f0x14_32, 1) != 0) {
                v11 = v11 * 0.7f;
                v13 = v12 * 0.7f;
            }
        }
        if ((uint8_t)sub_141dda3c0(v1) != 0) {
            v11 = v11 * 0.7f;
            v13 = v13 * 0.7f;
        }
    }
    *(float_u *)a1 = v11 * *(float_u *)a1;
    *(float_u *)a2 = v13 * *(float_u *)a2;
    return;
}
