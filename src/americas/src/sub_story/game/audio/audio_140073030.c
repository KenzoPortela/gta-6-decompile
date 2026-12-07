#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1400733d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb6f00.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144ed8850.h"

int32_t sub_140073030(struct s_144eb6c10_0 *a1, struct s_140073030_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm4;
    int32_t v1, v3, v26;
    uint32_t v2, v18;
    struct s_140073030_32 *v4;
    struct s_140073030_33 *v5;
    uint128_t v6, v8, v12, v29, v30, v31, v32, v33, v34, v35;
    float v7, v9, v14, v22, v23, v27, v28, v36, v37;
    uint64_t v10, v11, v13;
    void *v15, *v19, *v20;
    uint16_t v16;
    struct s_140073030_34 *v17;
    int8_t v21;
    uint8_t v24, v25;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a6;
    v2 = a5;
    local_98 = *(uint128_t *)a2;
    if ((uint8_t)sub_144eb6f00(a1, &local_98, &local_fc, v2, v1 > -1 ? v1 : 34) == 0) {
        return 0;
    }
    v3 = local_fc;
    if (v3 == -1) {
        return 0;
    }
    v4 = (struct s_140073030_32 *)sub_144eb7050(a1, (uint32_t)v3);
    v5 = (struct s_140073030_33 *)sub_144eb7050(a1, (uint32_t)(v3 + 1));
    if (v4 == NULL || v5 == NULL) {
        return 0;
    }
    v6 = *(uint128_u *)v4;
    v7 = v4->f0x8_f32;
    local_e8 = v6;
    v8 = *(uint128_u *)v5;
    v9 = v5->f0x8_f32;
    local_f8 = v8;
    if (((uint8_t)(v6 >> 96) & 0x10) != 0) {
        v10 = (uint64_t)&local_e8;
    } else {
        if (((uint8_t)(v8 >> 96) & 0x10) == 0) goto L_b6;
        v10 = (uint64_t)&local_f8;
    }
    local_a8 = *(uint128_t *)v10;
    v11 = sub_144ed8850(&local_a8, 2500.0f, 0);
    if (v11 != 0) {
        local_b8 = *(uint128_t *)a2;
        v12 = *(uint128_t *)(v11 + 3088);
        local_d8 = *(uint128_t *)(v11 + 3104);
        local_c8 = v12;
        v13 = sub_1400733d0(&local_c8, &local_d8, &local_b8, a4);
        if ((uint8_t)v13 != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
        xmm4 = __clobbered_xmm4;
    }
L_b6:
    if (as_f32((uint32_t)a4) > 0.0f) {
        v14 = a2->f0x8_f32;
        if (f32_min_x86(v7, v9) - as_f32((uint32_t)a4) > v14) {
            return 0;
        }
        if (v14 > f32_max_x86(v7, v9) + as_f32((uint32_t)a4)) {
            return 0;
        }
    }
    v15 = (void *)a1 + ((int64_t)v3 << 3);
    v16 = *(uint16_u *)v15;
    if (v16 > 4799) {
        return 0;
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v16 << 3) + 3120);
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(int16_u *)(v15 + 4);
    if (v17->f0x18_16 <= v18) {
        return 0;
    }
    v19 = (void *)v17->f0x10_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19 + ((uint64_t)v18 << 5);
    v21 = *(uint32_u *)(v20 + 20);
    if ((v21 & 0x20) != 0) {
        v22 = *(float_u *)(v20 + 8) * 0.5f;
    } else {
        v23 = *(float_u *)(v20 + 8);
        v24 = *(uint8_t *)(v20 + 27);
        v25 = *(uint8_t *)(v20 + 26);
        if (v24 == 0) {
            v26 = v25;
        } else {
            if (v25 != 0) {
                v27 = *(float_u *)(v20 + 12) * 0.5f;
                v22 = f32_fma(v23, (float)(int32_t)(uint32_t)v25, v27);
                v28 = f32_fma(v23, (float)(int32_t)(uint32_t)v24, v27);
                goto L_b25;
            }
            v26 = v24;
        }
        v22 = (float)v26 * 0.5f * v23;
    }
    v28 = v22;
L_b25:
    if (v21 < 0) {
        v22 = v22 + 2.0f;
        v28 = v28 + 2.0f;
    }
    v29 = v_fsub32x4(v8, v6);
    v30 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), 0x3f800000));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmul32x4(v_fsub32x4(v6, *(uint128_u *)a2), v30), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(as_u32(v36) ^ 0x80000000);
    return !(v37 > v36) ? (uint32_t)(v28 + a3 > v36) : (uint32_t)(v22 + a3 > v37);
}
