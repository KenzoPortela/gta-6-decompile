#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfbd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_141df4a50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/system/system_1456f2c80.h"

void sub_145bfbd40(struct s_145bfbd40_0 *a1)
{
    uint32_t v1, v6;
    struct s_145bfbd40_33 *v2;
    struct s_145bfbd40_34 *v3;
    uint64_t v4;
    struct s_145bfbd40_35 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v41, v43, v44, v45, v48, v50;
    float v36, v38, v40, v42, v46, v47, v49;
    struct s_145bfbd40_36 *v39;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145bfbd40_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_145bfbd40_34 *)sub_144fa1050(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    v4 = sub_1452f00f0(a1, 0);
    v5 = (struct s_145bfbd40_35 *)sub_144e63d10(a1->f0x9c_32);
    if (v5 != NULL) {
        if ((v5->f0x235_8 & 0x40) != 0) {
            return;
        }
        if ((uint8_t)sub_144eadc30(a1) != 0) {
            v6 = 0x42c80000;
        } else {
            v6 = 0;
        }
        if ((uint8_t)v4 != 0) {
            v6 = 0x42c80000;
        }
        v5->f0xad8_32 = v6;
    }
    local_ec = 0;
    local_f0 = 0;
    if ((uint8_t)sub_141df4a50(a1, v2, &local_ec, &local_f0) == 0) {
        sub_1456f2ff0(a1, 0);
        return;
    }
    if ((uint8_t)sub_140aaa700(v3->f0x8_64, local_ec, &local_b8) == 0) {
        sub_1456f2ff0(a1, 0);
        return;
    }
    if ((uint8_t)sub_140aaa700(v3->f0x8_64, local_f0, &local_c8) == 0) {
        sub_1456f2ff0(a1, 0);
        return;
    }
    v7 = local_c8;
    v8 = v_fsub32x4(local_b8, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    sub_144f7ac60(&local_88);
    v14 = v_shuffle32x4(v_fmul32x4(v13, local_88), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v16) > -1.0f)) {
        v17 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v16))) {
        v17 = 0;
    } else {
        v17 = acosf(v16);
    }
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v18 = local_98;
    v19 = v_fmul32x4(v13, u128(0x41a0000041a00000, 0x41a0000041a00000));
    v20 = v_fsub32x4(v7, v19);
    v21 = v_fsub32x4(v_fadd32x4(v7, v19), v20);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(v18, v20)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = rcpps(v26);
    v28 = *(uint128_t *)((void *)a1 + 64);
    v29 = v_fsub32x4(v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20), v18);
    v30 = *(uint128_t *)((void *)a1 + 80);
    v31 = *(uint128_t *)((void *)a1 + 96);
    v32 = v_shuffle32x4(v28, v31, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v34 = (uint32_t)v29;
    v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v28, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v33, 0, 4, 1, 5), v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    if ((uint8_t)v4 == 0) {
        v36 = as_f32((uint32_t)v17) * 0.86956525f;
        v37 = v_shuffle64x2(v35, v35, 1, 2);
        v35 = v_shuffle32x4(v35, insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36) * 0.058f))), 0, 32), 0, 1, 4, 3);
    }
    if ((uint8_t)sub_144ead8e0(a1, 0) != 0) {
        v38 = as_f32((uint32_t)v17);
    } else {
        if (v2->f0x2678_64 != 0 && v2->f0x2680_64 != 0) {
            v39 = (struct s_145bfbd40_36 *)v2->f0x2688_64;
            if (v39 != NULL && v39->f0x30_32 == 128) goto L_145bfc18e;
        }
        if (!(*(float_u *)sub_144edcaf0(v2) > 0.0f)) {
            v38 = as_f32((uint32_t)v17);
            goto L_b25;
        }
        if ((uint8_t)sub_1405292c0(a1->f0x9c_32) == 0) {
            v38 = as_f32((uint32_t)v17);
            goto L_b25;
        }
    L_145bfc18e:
        v40 = as_f32((uint32_t)v17 ^ 0x80000000);
        v41 = v_shuffle64x2(v35, v35, 1, 2);
        v38 = f32_max_x86(f32_max_x86(v40, as_f32((uint32_t)v17)), 0.8f) * as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v40), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == v40), 0, 32) & 0x3f800000));
        v35 = v_shuffle32x4(v35, insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), 0.15f)), 0, 32), 0, 1, 4, 3);
    }
L_b25:
    v42 = v38 + v2->f0x1404_f32;
    if ((int32_t)(as_u32(v42) & 0x7fffffff) <= 2139095039) {
        v2->f0x1410_32 = as_u32(v42) ^ 0x80000000;
    }
    v2->f0x1418_32 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)((void *)v2 + 4656) = v35;
    }
    if ((uint8_t)sub_144eadc30(a1) == 0) {
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) != 0) {
            return;
        }
        *(uint64_u *)((void *)v2 + 4688) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v2 + 4696) = 0x3f8000003f800000;
        return;
    }
    if ((uint8_t)sub_140aaa700(v3->f0x8_64, 0xa78f21ea, &local_d8) == 0) {
        return;
    }
    if ((uint8_t)sub_140aaa700(v3->f0x8_64, 0x3ec3bb37, &local_e8) == 0) {
        return;
    }
    v43 = v_fsub32x4(local_d8, local_e8);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
    v49 = as_f32((uint32_t)v48) * 0.8333333f;
    v50 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v48, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32), 0, 1, 4, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    *(uint128_t *)((void *)v2 + 4688) = v50;
    return;
}
