#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428393f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419078b0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1428393f0(struct s_1428393f0_0 *a1)
{
    uint64_t v1, v19, v20, v23, v35;
    struct s_1428393f0_33 *v2;
    void *v3, *v6, *v7, *v15, *v22;
    v256_t v4, v5;
    uint128_t v8, v9, v13, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59;
    struct s_1428393f0_34 *v10;
    struct s_1428393f0_35 *v11;
    struct s_1450bc1b0_1 *v12;
    struct s_140da2e90_0 *v14;
    int32_t v16;
    float v17, v18, v21;
    uint8_t v24;
    uint32_t v36;
    struct s_1428393f0_37 *v37;
    struct s_1403e2d30_0 *v47;
    struct s_1428393f0_38 *v56;
    uint8_t local_238[112];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];

    v1 = sub_144f3a1d0(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1428393f0_33 *)sub_1450975b0(v1 + 5136, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x340_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(v256_u *)(v3 + 64);
    v5 = *(v256_u *)(v3 + 80);
    v6 = (void *)a1 + 880;
    v7 = (void *)a1 + 896;
    *(ptr_u *)&local_238[88] = v7;
    *(ptr_u *)&local_238[104] = v6;
    *(v256_u *)&local_138[16] = v5;
    *(v256_u *)local_138 = v4;
    v8 = *(uint128_t *)(v3 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    sub_14103bc40(v2, a1->f0x268_64, local_138, v6, v7, 1, 0, 0, 0, 1, 0);
    v10 = (struct s_1428393f0_34 *)sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_1428393f0_35 *)v10->f0x10b0_64;
        if (v11 != NULL) {
            v12 = (struct s_1450bc1b0_1 *)v11->f0x4e0_64;
            sub_1450bc1b0((void *)a1 + 856, v12);
            if (v12 != NULL) {
                a1->f0x368_64 = v11->f0x1030_64;
                v13 = *(uint128_t *)sub_1440f7280(v11);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                    *(uint128_t *)*(uint64_u *)&local_238[88] = v13;
                }
            }
        }
    }
    v14 = *(ptr_u *)&g_14ab72e08;
    v15 = *(ptr_u *)&local_238[104];
    local_148 = *(uint128_t *)*(uint64_u *)&local_238[88];
    local_158 = *(uint128_t *)v15;
    v16 = (uint32_t)sub_140da2e90(v14, &local_158, &local_148, &g_1466cd5b8, local_138, 15);
    if (v16 < 1) {
        return;
    }
    v17 = *(float_u *)&g_14a9ae098;
    *(uint64_u *)&local_238[96] = 0;
    v18 = v17 * v17;
    v19 = 0;
    v20 = 0;
    v21 = 3.4028235e38f;
    do {
        v22 = (void *)(*(uint64_u *)(*(uint64_u *)(local_238 + (v19 << 3) + 256) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_142839980(a1, v22) == 0) goto continue_b19;
        v23 = sub_1450a0e20(v22, a1->f0x268_64);
        v24 = (uint8_t)v20 ^ 1;
        if ((((uint8_t)v23 | v24) & 1) == 0) goto continue_b19;
        v25 = *(uint128_t *)(v22 + 112);
        *(uint64_u *)&local_1a8[24] = v20;
        local_188 = v25;
        sub_144dc3790(&local_188, local_1a8);
        v26 = *(uint128_t *)*(uint64_u *)&local_238[104];
        v27 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_238[88], v26);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)local_1a8, v26)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = v_fmuladd32x4(v27, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26);
        v35 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v22 + 32) + 612));
        v36 = *(uint32_u *)(v22 + 156);
        if ((uint8_t)v35 == 0) {
            v37 = (struct s_1428393f0_37 *)sub_144fa1050(v36);
            *(uint128_t *)local_1b8 = 0;
            sub_140aaa700(v37->f0x8_64, 0x34c53e77, local_1b8);
            local_1c8 = 0;
            sub_140aaa700(v37->f0x8_64, 0x405767fb, &local_1c8);
            v38 = *(uint128_t *)local_1b8;
            v39 = v_fsub32x4(local_1c8, v38);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v34, v38), v39), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = rcpps(v44);
            v46 = v_fmuladd32x4(v39, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
        } else {
            v47 = (struct s_1403e2d30_0 *)sub_144fa1020(v36);
            sub_1403e2d30(v47, 0x34c53e77, local_1b8);
            sub_1403e2d30(v47, 0x3ec3bb37, &local_1c8);
            sub_1403e2d30(v47, 0xafce3373, &local_168);
            v48 = *(uint128_t *)local_1b8;
            v49 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_1c8, local_168), v_fneg32x4(v48));
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v49, v_fsub32x4(v34, v48)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = rcpps(v54);
            v46 = v_fmuladd32x4(v49, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48);
        }
        *(uint128_t *)local_1a8 = v46;
        local_178 = *(uint128_t *)local_1a8;
        sub_140082ad0(local_1b8, &local_178);
        v56 = (struct s_1428393f0_38 *)sub_140353470();
        v20 = *(uint64_u *)&local_1a8[24];
        v57 = v_fsub32x4((uint128_t)*(uint64_u *)local_1b8, (uint128_t)v56->f0x88_64);
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (v18 > as_f32((uint32_t)v59) && (((uint8_t)v23 & v24) != 0 || v21 > as_f32((uint32_t)v59))) {
            *(ptr_u *)&local_238[96] = v22;
            v20 = (uint32_t)v23;
            v21 = as_f32((uint32_t)v59);
        }
    continue_b19:
        v19 = v19 + 1;
    } while ((uint32_t)v16 != v19);
    sub_1450bc1b0((void *)a1 + 840, *(uint64_u *)&local_238[96]);
    return;
}

uint64_t sub_142839980(struct s_142839980_0 *a1, struct s_142839980_1 *a2)
{
    struct s_140b68850_1 *v1;
    uint32_t v2, v6, v8, v9;
    uint64_t v3, v4, v10;
    struct s_142839980_32 *v5;
    struct s_142839980_33 *v7;

    v1 = (struct s_140b68850_1 *)a1->f0x268_64;
    if ((void *)v1 == a2) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        if ((uint8_t)sub_1404cb550(v2) == 0) {
            return 0;
        }
        v3 = sub_1404cb5d0(v2);
        if ((uint32_t)v3 > *(uint32_u *)&g_14a9ae09c) {
            return 0;
        }
        v4 = sub_144ef6280(v2);
        if (v4 == 0 || (*(int8_t *)(v4 + 16) >= 0 && *(int8_t *)(v4 + 156) >= 0)) {
            if ((uint8_t)sub_140b68850(a2, v1) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144ebbeb0(a2) == 0) {
        return 0;
    }
    v5 = (struct s_142839980_32 *)sub_144f03110(a2->f0x9c_32);
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v6 = v5->f0x50_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            return (v10 & 0xffffffffffffff00) | ((v10 != a1->f0x268_64) | (v10 == 0));
        }
    }
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | ((v10 != a1->f0x268_64) | (v10 == 0));
}
