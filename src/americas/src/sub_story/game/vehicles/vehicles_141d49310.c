#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49310.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_141d49310(struct s_141d49310_0 *a1, int32_t a2, uint128_t a3, void *a4)
{
    int32_t v1;
    void *v2, *v5;
    uint32_t v3, v6;
    int64_t v4, v7;
    uint128_t v8, v9, v10;
    float v11, v12;

    *(uint32_u *)a4 = 0xffffffff;
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 <= a2) {
        return 0;
    }
    v2 = (void *)sub_144eb7050(a1, (uint32_t)a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = (uint32_t)a2;
    v5 = v2;
    for (;;) {
        if (v3 == (uint32_t)v4) {
            v4 = v3;
            break;
        }
        v6 = v4 + 1;
        v7 = v6;
        v5 = (void *)sub_144eb7050(a1, v6);
        if (v5 == NULL) break;
        v8 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)v2);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32(rsqrtss((uint32_t)v10));
        v12 = as_f32((uint32_t)a3) - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
        if (0.0f > v12) {
            v4 = v7;
            break;
        }
        v4 = v7;
        v2 = v5;
        a3 = insert128(a3, as_u32(v12), 0, 32);
    }
    *(uint32_u *)a4 = v4;
    return 1;
}
