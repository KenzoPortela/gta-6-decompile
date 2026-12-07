#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564f20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_141564f20(void *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;
    struct s_141564f20_32 *v2;
    uint8_t v3;
    struct s_141564f20_33 *v4;
    float v10, v11, v14, v15, v17;
    struct s_144e2e750_0 *v20;
    uint32_t v22, v23;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[92];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_141564f20_32 *)sub_144dd79f0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a5;
    local_128 = v1;
    sub_144dc3790(&local_128, &local_158);
    v4 = (struct s_141564f20_33 *)v2->f0x11e8_64;
    if (v4 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
            v5 = *(uint128_t *)(((char *)((void *)v4)) + 5712);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                v6 = local_158;
                v7 = v_fsub32x4(v5, v6);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) > *(float_u *)a3) {
                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x27a0), v6);
                    v13 = sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                    v14 = as_f32((uint32_t)sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3))) - as_f32((uint32_t)v13);
                    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v16 = fmodf(v15 + v14, 6.2831855f);
                    v17 = as_f32((uint32_t)v16) - v15;
                    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                    return *(float_u *)a4 * 0.017453292f >= f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18));
                }
            }
            if (v3 == 0) goto L_b6;
            v19 = *(uint32_u *)a3;
            if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x2810), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b6;
            return 0;
        }
    }
    if (v3 != 0) {
        return 0;
    }
L_b6:
    v20 = (struct s_144e2e750_0 *)v2->f0x13b8_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = local_158;
    local_15c = 0xffffffff;
    local_160 = 0x3f800000;
    local_108 = v21;
    if ((uint8_t)sub_144e2e750(v20, &local_108, local_f8, &local_160, ((uint64_t)(&local_15c))) != 0) {
        v22 = local_160;
        v23 = local_15c;
        if ((uint8_t)sub_144e2e720(v20, v23, v22, *(float_u *)a3 * 0.5f, ((uint64_t)(&local_138)), ((uint64_t)(local_118))) != 0) {
            v24 = local_158;
            v25 = local_138;
            if ((uint8_t)sub_144e2e720(v20, v23, v22, *(uint32_u *)a3, ((uint64_t)(&local_148)), ((uint64_t)(local_118))) != 0) {
                v26 = v_fsub32x4(v25, v24);
                v27 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26);
                v33 = sub_144f7b090(v32, v_shuffle32x4(v32, v32, 1, 1, 7, 7));
                v34 = v_fsub32x4(local_148, v24);
                v14 = as_f32((uint32_t)sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3))) - as_f32((uint32_t)v33);
                v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v16 = fmodf(v15 + v14, 6.2831855f);
                v17 = as_f32((uint32_t)v16) - v15;
                v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                return *(float_u *)a4 * 0.017453292f >= f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18));
            }
        }
    }
    return 0;
}
