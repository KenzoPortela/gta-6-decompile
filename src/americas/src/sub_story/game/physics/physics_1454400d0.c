#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

int32_t sub_1454400d0(struct s_1454400d0_0 *a1, void *a2, int32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v14, v19;
    uint32_t v2, v5, v7;
    int32_t v3, v32;
    uint128_t v4, v8, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    void *v6, *v10, *v12;
    uint64_t v9;
    bool v30, v31;

    v1 = a5;
    if (a3 < 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x14_32;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v3 <= a3), 0)) {
        return 0xffffffff;
    }
    v4 = *(uint128_t *)a2;
    v5 = a4 >= a3 ? (uint32_t)(a4 != a3) : 0xffffffff;
    v6 = (void *)a1 + 32;
    v7 = v2 - 2;
    v8 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v9 = (uint32_t)a3;
    do {
        v10 = v6 + ((uint64_t)(uint32_t)v9 << 6);
        v11 = *(uint128_t *)v10;
        v12 = v6 + ((uint64_t)(uint32_t)(v9 + 1) << 6);
        v13 = *(uint128_t *)v12;
        v14 = *(uint8_t *)(v10 + 47);
        v15 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v10 + 46) * 0.0625f);
        v16 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v10 + 50) << 4));
        v17 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v12 + 46) * 0.0625f);
        v18 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v12 + 50) << 4));
        v19 = (uint32_t)v9 == 0;
        v20 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v11);
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13);
        v22 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v23 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v8, v20, v22, (uint32_t)v21, (uint32_t)v23))), 0)) {
            v24 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v12 + 47) * 0.0625f);
            v25 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v13);
            v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
            if (__builtin_expect(!!((v1 & (v7 == (uint32_t)v9)) == 0), 1)) {
                if (!(0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v8, v21, v23, (uint32_t)v25, (uint32_t)v26)))) goto L_b7;
            }
            v27 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v14 * 0.0625f);
            v28 = v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v11);
            v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
            if (0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v8, v25, v26, (uint32_t)v28, (uint32_t)v29))) {
                if ((v19 & v1) != 0) {
                    return 0;
                }
                v30 = v5 == 0;
                v31 = 0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v8, v28, v29, (uint32_t)v20, (uint32_t)v22));
                if ((v31 | v30) == 0) goto L_b8;
                return v31 ? (uint32_t)v9 : 0xffffffff;
            }
        }
    L_b7:
        if (v5 == 0) {
            return 0xffffffff;
        }
    L_b8:
        v32 = (uint32_t)v9 + v5;
        if (v32 < 0) {
            return 0xffffffff;
        }
        v9 = (uint32_t)v32;
    } while (v32 < v3);
    return 0xffffffff;
}
