#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426a9300.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1426a9300(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v9, v11, v13, v15, v16, v17, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v46, v47;
    v256_t v4, v5;
    uint32_t v6, v19, v24, v31;
    int32_t v7;
    uint8_t v8, v25, v26, v27;
    float v10, v14, v39;
    void *v12, *v28, *v32, *v33;
    uint64_t v18, v20, v29, v30;
    struct s_1426a9300_33 *v21;
    struct s_1426a9300_32 *v22;
    uint16_t v23;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[128];
    uint8_t local_128[108];

    v1 = *(uint128_t *)a2;
    local_1d8 = *(uint128_t *)a1;
    sub_144dc3790(&local_1d8, &local_1b8);
    local_1e8 = v1;
    sub_144dc3790(&local_1e8, &local_1c8);
    v2 = local_1c8;
    v3 = local_1b8;
    v4 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    v5 = v_eq32x8(v4, v4);
    *(v256_u *)&local_1a8[96] = v5;
    *(v256_u *)&local_1a8[64] = v5;
    *(v256_u *)&local_1a8[32] = v5;
    *(v256_u *)local_1a8 = v5;
    sub_141380160(local_128);
    v6 = *(uint32_u *)&g_1477af070;
    *(uint128_t *)local_128 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)&local_128[20] = v6;
    *(uint32_u *)&local_128[16] = 32;
    *(ptr_u *)&local_128[88] = local_1a8;
    sub_141810670(local_128);
    v7 = *(uint32_u *)&local_128[104];
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = v_fsub32x4(v3, v2);
        v10 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        v11 = (uint64_t)v2;
        v12 = *(ptr_u *)&g_14a9e88c0;
        v13 = (uint64_t)v3;
        v14 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
        v15 = (uint128_t)as_u32(f32_fma(v10, as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), as_f32((uint32_t)v2) * v14));
        v16 = v_select32x4(v_fcmp_olt32x4(insert128(v2, (uint64_t)v3, 64, 64), insert128(v3, (uint64_t)v2, 64, 64)), v_shuffle64x2(v13, v13, 0, 0), v_shuffle64x2(v11, v11, 0, 0));
        v17 = v_shuffle32x4(insert128(v2, as_u32(v10), 0, 32), v15, 0, 4, 2, 3);
        v18 = 0;
        v8 = 1;
        do {
            v19 = *(uint32_u *)(local_208 + (v18 << 2) + 96);
            v20 = (uint64_t)v19 & 0xffff;
            if (v20 == 0xffff) {
                v21 = NULL;
            } else if ((uint32_t)v20 > 4799) {
                v21 = NULL;
            } else {
                v22 = *(ptr_u *)(v12 + (v20 << 3) + 3120);
                if (v22 == NULL) {
                    v21 = NULL;
                } else {
                    v23 = v22->f0x8_16;
                    v24 = v19 >> 16;
                    v25 = v23 != 0;
                    v26 = v22->f0x48_16 != 0;
                    if (v24 >= v23) {
                        v21 = NULL;
                    } else if ((v25 | v26) == 0) {
                        v21 = NULL;
                    } else {
                        v21 = (struct s_1426a9300_33 *)((uint64_t)v24 * 52 + v22->f0x0_64);
                    }
                }
            }
            v27 = v21->f0x2c_8;
            if (v27 == 0) goto continue_1426a95e0;
            v28 = *(ptr_u *)(*(uint64_u *)(v12 + ((uint64_t)v21->f0x14_16 << 3) + 3120) + 16);
            v29 = (int16_t)v21->f0x26_16;
            v30 = v27;
            do {
                v31 = *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v29 << 5) + 4);
                v32 = *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v31 << 3) + 3120);
                if (v32 == NULL) goto continue_1426a95d4;
                v33 = *(ptr_u *)v32;
                if (v33 == NULL) goto continue_1426a95d4;
                v34 = *(uint128_u *)v21;
                v35 = *(uint128_u *)(v33 + (uint64_t)(v31 >> 16) * 52);
                v36 = v_fsub32x4(v35, v34);
                v37 = v_fsub32x4(v34, v35);
                v38 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
                v39 = f32_fma(v10, as_f32((uint32_t)v38), -(as_f32((uint32_t)v37) * v14));
                if (v39 != 0.0f && (v40 = (uint64_t)v35, v41 = insert128(v37, as_u32(f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v38), as_f32((uint32_t)v37) * as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)))), 0, 32), v42 = (uint64_t)v34, v43 = v_select32x4(v_fcmp_olt32x4(insert128(v35, (uint64_t)v34, 64, 64), insert128(v34, (uint64_t)v35, 64, 64)), v_shuffle64x2(v42, v42, 0, 0), v_shuffle64x2(v40, v40, 0, 0)), v44 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v43, v16, 4, 5, 2, 3), v_shuffle32x4(v16, v43, 4, 5, 2, 3)), v43, v16), v45 = (uint128_t)as_u32(1.0f / v39), v46 = (uint64_t)v_fmuladd32x4(v17, v_shuffle32x4(v41, v38, 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v41, 0, 4, 2, 3), v_shuffle32x4(v9, v15, 4, 1, 2, 3)))), v47 = v_fmul32x4(v_shuffle64x2(v46, v46, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0)), (v_shuffle32x4(v_fcmp_uge32x4(v44, v47), v_fcmp_uge32x4(v47, v44), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    return v8 & 1;
                }
            continue_1426a95d4:
                v29 = v29 + 1;
                v30 = v30 - 1;
            } while (v30 != 0);
        continue_1426a95e0:
            v18 = v18 + 1;
            v8 = v18 < (uint64_t)v7;
        } while (v18 != (uint64_t)v7);
    }
    return v8 & 1;
}
