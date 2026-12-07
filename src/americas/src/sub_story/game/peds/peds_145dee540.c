#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dee540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_145dee540(struct class_1465af680 *a1)
{
    uint64_t v1, v10, v14, v20, v32;
    struct s_145dee540_32 *v2, *v9, *v19;
    uint32_t v3, v5, v7, v49;
    bool v4, v17;
    uint128_t v6, v8, v12, v13, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34, v35, v36,
        v37, v38, v41, v43, v44, v45, v46;
    struct s_1405caa50_0 *v11;
    struct s_145dee540_34 *v18;
    uint8_t v30;
    uint16_t v31;
    struct s_145dee540_33 *v33;
    float v39, v40, v42, v47, v48;
    void *v50, *v51, *v52;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint128_t local_68;

    v1 = a1->f0x2d0_64;
    if ((a1->f0x4a1_8 & 1) == 0 && *(uint8_t *)(v1 + 160) != 1) {
        return;
    }
    v2 = (struct s_145dee540_32 *)a1->f0x268_64;
    local_68 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_68, &local_b8);
    v3 = *(uint32_u *)(*(uint64_u *)(v1 + 56) + (uint64_t)a1->f0x488_32 * 44 + 24);
    v4 = v3 != 0;
    v5 = v4 ? v3 : 0x6686685c;
    if (v4 || *(uint8_t *)(v1 + 161) == 0) {
        if (v2->f0x30_8 == 3) {
            sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(v2->f0x9c_32) + 8), v5, local_a8);
            v6 = *(uint128_t *)&local_a8[48];
            local_b8 = v6;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, &local_b8)   != 0) {
            sub_14006e840(VCALL(v2, 21)(v2), local_a8, v5);
            if (*(uint8_t *)local_a8 != 0) {
                v7 = *(uint32_u *)&local_a8[4];
                if (v7 == -1) {
                    v1 = (uint64_t)local_a8;
                } else {
                    VCALL(v2, 29)(v2, v7, local_a8);
                    v8 = *(uint128_t *)&local_a8[48];
                    v1 = (uint64_t)local_a8;
                    local_b8 = v8;
                }
            } else {
                v1 = (uint64_t)local_a8;
            }
        }
    }
    v9 = (struct s_145dee540_32 *)a1->f0x268_64;
    if (v9->f0x30_8 == 3) {
        v10 = a1->f0x2d0_64;
        if (*(uint8_t *)(v10 + 163) == 1) {
            v11 = (struct s_1405caa50_0 *)sub_1450f21c0(v9->f0x9c_32);
            if (v11 != NULL) {
                sub_1405caa50(v11, &local_b8);
                v10 = a1->f0x2d0_64;
            }
        }
        if (*(uint8_t *)(v10 + 162) == 1) {
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), 0));
            v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            *(uint128_t *)local_a8 = v_shuffle32x4(v_fmul32x4(v13, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v14 << 64) | v14, 0, 1, -1, 4);
            if ((uint8_t)sub_140c79770(a1->f0x268_64, local_a8, (void *)a1 + 808, v5) != 0) {
                v15 = *(uint128_t *)local_a8;
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_b8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            }
        }
    }
    v17 = (a1->f0x4a1_8 & 1) != 0;
    if (v17) {
        v18 = (struct s_145dee540_34 *)sub_144ea4d00();
        v19 = (struct s_145dee540_32 *)a1->f0x268_64;
        if ((uint64_t)v19 == sub_14520d610()) {
            v20 = v18->f0xe8_64;
        } else {
            v20 = sub_140b9b700(v19);
        }
        a1->f0x460_64 = v20;
    } else {
        v20 = a1->f0x460_64;
    }
    if (v20 != 0) {
        v21 = *(uint128_t *)(v20 + 112);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v21)), local_b8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)(v20 + 64)), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)(v20 + 80)), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)(v20 + 96)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    } else {
        v29 = local_b8;
    }
    v30 = 1;
    if (!v17) {
        v31 = a1->f0xc4_16;
        if (((uint8_t)v31 & 4) == 0) {
            v30 = ((uint32_t)v31 & 8) >> 3;
        }
    }
    v32 = a1->f0x2d0_64;
    v33 = (struct s_145dee540_33 *)a1->f0x478_64;
    if (v33 != NULL) {
        if (v17) {
            v34 = 0;
        } else {
            v35 = a1->f0x3e4_32;
            v36 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)a1->f0x400_32, 0, 4, 2, 3), (uint128_t)a1->f0x41c_32, 0, 1, 4, 3), v35, 0, 1, 2, 4), v29);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
        }
        v41 = sub_14519d310(v33->f0x14_32, v33->f0x18_64, v34);
    } else {
        v41 = *(uint32_u *)(v32 + 164);
    }
    if ((int8_t)a1->f0x4a0_8 <= -1 && a1->f0x340_32 == 1) {
        if (v17) {
            v42 = 0.0f;
        } else {
            v43 = a1->f0x3f4_32;
            v44 = v_fsub32x4(v29, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)a1->f0x410_32, 0, 4, 2, 3), (uint128_t)a1->f0x42c_32, 0, 1, 4, 3), v43, 0, 1, 2, 4));
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47));
        }
        a1->f0x358_f32 = v42 + a1->f0x358_f32;
    }
    v49 = *(uint32_u *)(v32 + 168);
    v50 = (void *)a1 + 1052;
    v51 = (void *)a1 + 1024;
    v52 = (void *)a1 + 996;
    if (v30 != 0) {
        v41 = 0;
    }
    sub_140b6a2b0(v52, v29, v41, v49, 0);
    sub_140b6a2b0(v51, v_shuffle32x4(v29, v29, 1, 1, 3, 3), v41, *(uint32_u *)(a1->f0x2d0_64 + 168), 0);
    sub_140b6a2b0(v50, v_shuffle64x2(v29, v29, 1, 2), v41, *(uint32_u *)(a1->f0x2d0_64 + 168), 0);
    return;
}
