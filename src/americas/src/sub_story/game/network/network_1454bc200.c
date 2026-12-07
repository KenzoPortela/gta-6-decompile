#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bc200.h"
#include "americas/src/sub_story/game/network/network_140d47120.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e73170.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"

uint128_t sub_1454bc200(void *a1, uint8_t a2, float a3, float a4)
{
    bool v1;
    float v2, v19, v20, v29, v30, v33, v34, v35;
    void *v3, *v18, *v28, *v32;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v17, v21, v22, v23, v24, v25, v26, v27, v31;
    uint64_t v5;
    uint8_t v6;
    uint32_t v15, v16;
    uint128_t local_98;

    v1 = f32_unordered(a4, -1.0f);
    if (f32_lessgreater(a4, -1.0f) || v1) {
        v2 = a4;
    } else {
        local_98 = *(uint128_t *)a1;
        v2 = as_f32((uint32_t)sub_140d47120(&local_98, 4));
    }
    v3 = (void *)&g_14aa43af0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint128_t *)(v3 - 8864);
        v8 = *(uint128_t *)a1;
        v9 = v_fsub32x4(v7, v8);
        v10 = v_fmul32x4(v7, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v13, v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = rsqrtps(v13);
            v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
            if (a2 == 0) {
                v16 = v15;
                v3 = v3 - 8880;
                goto L_b14;
            }
            v17 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v7 >> 96), v15);
            v18 = v3 - 8872;
            v19 = *(float_u *)v18;
            v20 = v19 - a3;
            *(uint32_u *)v18 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
            v8 = *(uint128_t *)a1;
            v4 = insert128(v4, as_u32(f32_fma(v19, as_f32((uint32_t)v17), as_f32((uint32_t)v4))), 0, 32);
        }
        v7 = *(uint128_t *)(v3 + 16);
        v21 = v_fsub32x4(v7, v8);
        v22 = v_fmul32x4(v7, v7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v25, v_shuffle32x4(v22, v22, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
        v26 = rsqrtps(v25);
        v16 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        if (a2 == 0) goto L_b14;
        v27 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v7 >> 96), v16);
        v28 = v3 + 8;
        v29 = *(float_u *)v28;
        v30 = v29 - a3;
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
        *(uint32_u *)v28 = v7;
        v4 = insert128(v4, as_u32(f32_fma(v29, as_f32((uint32_t)v27), as_f32((uint32_t)v4))), 0, 32);
    continue_b6:
        v6 = v5 > 18;
        v3 = v3 + 48;
        v5 = v5 + 1;
    } while (v5 != 20);
    if ((v6 & 1) != 0) {
        v7 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v2)), 0, 32);
    }
    return v7;
L_b14:
    v31 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v7 >> 96), v16);
    v32 = v3 + 8;
    v33 = *(float_u *)v32;
    v34 = v33 * as_f32((uint32_t)v31);
    v35 = v33 - a3;
    *(uint32_u *)v32 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35));
    v4 = (uint128_t)as_u32(v34);
    v7 = (uint128_t)as_u32(f32_max_x86(v34, v2));
    if ((v6 & 1) != 0) {
        v7 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v2)), 0, 32);
    }
    return v7;
}
