#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143532f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_143532f90(void *a1, void *a2, uint8_t a3, float a4, uint64_t a5)
{
    struct s_143532f90_33 *v1;
    bool v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_143532f90_32 *v13;

    v1 = (struct s_143532f90_33 *)a5;
    v2 = a3 != 0;
    if (v2) {
        v3 = 0.75f;
    } else {
        v3 = 1.0f;
    }
    v4 = 5.0f - v3;
    if (v4 != 0.0f) {
        v5 = a4 - v3;
        if (v5 != 0.0f) {
            v6 = v5 / v4;
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        } else {
            v7 = 0.0f;
        }
    } else {
        v7 = 0.0f;
    }
    if (a3 == 0) {
        v8 = 0.0f;
    } else {
        v8 = 1.0f;
    }
    if (v2) {
        v9 = 0.75f;
    } else {
        v9 = 1.25f;
    }
    v10 = f32_fma(v7, 1.25f, v8);
    v11 = f32_fma(v7, v9, v8);
    v12 = v11;
    v13 = (struct s_143532f90_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v13 != NULL) {
        if ((uint8_t)sub_144f14c70(v13->f0x14_32, 1) != 0) {
            v10 = v10 * 0.7f;
            v12 = v11 * 0.7f;
        }
    }
    *(float_u *)a1 = v10 * *(float_u *)a1;
    *(float_u *)a2 = v12 * *(float_u *)a2;
    return;
}
