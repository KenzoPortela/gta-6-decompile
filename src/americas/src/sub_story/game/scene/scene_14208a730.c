#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_14208a730(struct s_14208a730_0 *a1, struct s_14208a730_1 *a2, struct s_14208a730_2 *a3, uint64_t a4, uint32_t a5)
{
    float v1, v6, v23, v24, v35;
    uint64_t v2, v50;
    uint128_t v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v30,
        v31, v33, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_14208a730_37 *v4;
    uint32_t v9, v34, v38, v39, v40;
    struct s_14208a730_32 *v10;
    struct s_14208a730_34 *v12;
    void *v28;
    struct s_14208a730_35 *v29;
    struct s_14208a730_36 *v32;
    uint8_t local_108[32];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;

    v1 = a1->f0x648_f32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != -1000000.0f) {
        sub_1406e5a30((void *)a1 + 1600, local_108);
        v3 = *(uint128_t *)local_108;
    } else {
        local_d8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_d8, local_108);
        v3 = *(uint128_t *)local_108;
        v4 = (struct s_14208a730_37 *)a1->f0x928_64;
        if (v4 != NULL && (uint8_t)(v4->f0xc_8 - 3) >= 254) {
            v5 = v_shuffle64x2(v3, v3, 1, 2);
            v3 = v_shuffle32x4(v3, insert128(v5, as_u32(as_f32((uint32_t)v5) - v4->f0x28_f32), 0, 32), 0, 1, 4, 3);
        }
    }
    v6 = *(float_u *)&g_146dd5d7c;
    if (a2 == NULL) {
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v8 = (uint128_t)as_u32(v6);
    } else if (a2->f0x30_8 != 2) {
        v8 = (uint128_t)as_u32(v6);
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v9 = a2->f0x9c_32;
        if ((uint8_t)sub_144efce30(v9) == 0) {
            v7 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v8 = (uint128_t)as_u32(v6);
        } else {
            v10 = (struct s_14208a730_32 *)sub_144f80af0(v9);
            v11 = *(uint128_t *)((void *)a3 + 128);
            v12 = *(ptr_u *)(a3->f0x8_64 + 32);
            v13 = v12->f0x54_32;
            v14 = v12->f0x58_32;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v12->f0x50_32;
            v17 = *(uint128_t *)((void *)v10 + 1744);
            v18 = *(uint128_t *)((void *)v10 + 1888);
            v19 = v_fmul32x4(v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), *(uint128_u *)((void *)a3 + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11)))))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
            v21 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v8 = (uint128_t)as_u32((v6 + v10->f0x758_f32 + as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2))) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23)) + 1.0f));
            v7 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
    }
    v25 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v8)));
    if (1e-6f > as_f32((uint32_t)v25)) {
        return;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v26);
    v27 = *(uint32_u *)&g_14abbef4c;
    v28 = (void *)(v2 + 56);
    v29 = *(ptr_u *)v28;
    v30 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32);
    v31 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v30, v30, -1, -1, 4, -1));
    if (v29->f0x156_8 == 1) {
        v32 = (struct s_14208a730_36 *)sub_144da10f0(*(uint32_u *)(v2 + 156));
        if (v32 != NULL) {
            if (sub_144f3ea40(v32->f0x650_64, 1) == 0) {
                local_88 = v3;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v33);
                v34 = (uint32_t)(uint16_t)v33 | 0x10000;
                sub_14026e850(local_108, a3, a4, &local_88, v34);
                sub_14026db50(local_98, *(uint64_u *)v28, v34);
                v35 = *(float_u *)&local_98[8] - *(float_u *)&local_108[8];
                if (0.0f > v35) {
                    if (as_f32((uint32_t)((uint128_t)as_u32(v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v36);
                        v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) * f32_min_x86(0.0f, v35)), 0, 32);
                        v31 = v_fadd32x4(v31, v_shuffle32x4(v37, v37, -1, -1, 4, -1));
                    }
                }
                v29 = *(ptr_u *)v28;
            }
        }
    }
    v38 = a5;
    v39 = a1->f0x228_32;
    if ((v39 >> 30) & 1) {
        v40 = 0x437a0000;
    } else {
        v40 = *(uint32_u *)(g_1461787d8 + ((uint64_t)(~v39 >> 31) << 2));
    }
    v41 = a1->f0xb10_32;
    v42 = v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0);
    local_a8 = 0;
    v43 = v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = rcpps(v48);
    sub_144e43930(v29, &local_e0);
    v50 = local_e0;
    *(uint128_t *)local_108 = v_select32x4(v_fcmp_olt32x4(v42, v48), v_fmul32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49)), v43);
    *(uint32_u *)&local_108[16] = v40;
    *(uint16_u *)&local_108[20] = 1;
    local_b8 = v7;
    *(uint64_u *)&local_108[24] = 0;
    local_c8 = v3;
    sub_14159ee60(a4, &local_c8, local_108, &local_b8, 0, v50, &local_a8, 0, 0);
    return;
}
