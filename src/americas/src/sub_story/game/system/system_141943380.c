#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141943380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/audio/audio_14115a4b0.h"
#include "americas/src/sub_story/game/system/system_143394850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e11f0.h"
#include "americas/src/sub_story/game/system/system_1457e1260.h"

int32_t sub_141943380(uint64_t a1)
{
    uint64_t rdx;

    return sub_141943390(a1 & 0xfffffffffffffff0, rdx);
}

int32_t sub_141943390(struct s_141943390_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v8, v10, v15, v38, v42, v43, v45, v46, v47, v48, v49, v51, v52, v55, v56, v57, v58;
    struct s_141943390_32 *v2;
    struct s_1402895d0_0 *v3;
    uint64_t v4;
    bool v5;
    float v6, v7, v31, v32, v33, v34, v40, v59, v60, v72, v73;
    struct s_141943390_33 *v9;
    struct s_14519bff0_0 *v11;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v35, v36, v50, v54, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74;
    uint8_t v37;
    struct s_141943390_34 *v39;
    struct s_141943390_35 *v41;
    void *v44, *v53, *v61;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[28];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141943390_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x224_8 & 4) == 0) {
        return 0;
    }
    v3 = (struct s_1402895d0_0 *)sub_144da0df0(v1);
    if (v3 != NULL) {
        sub_1403dd6f0(v3);
        sub_1402895d0(v3);
    }
    v4 = VCALL(a1, 144)(a1, 1);
    v5 = (uint8_t)v4 != 0;
    if (v5) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)xmm1) + v2->f0x36c_f32;
    }
    v2->f0x36c_f32 = v6;
    v7 = v2->f0x370_f32;
    if (v7 > 0.0f) {
        v2->f0x370_f32 = f32_max_x86(v7 - as_f32((uint32_t)xmm1), 0.0f);
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_141943390_33 *)sub_144eb3750(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else if ((uint8_t)sub_144e23920(v9->f0x9c_32) != 0) {
        v2->f0x3b0_8 = 1;
        v10 = a1->f0x9c_32;
    } else {
        v10 = v8;
    }
    v11 = (struct s_14519bff0_0 *)sub_14515d910(v10);
    if (v11 != NULL) {
        if ((uint32_t)sub_14519bff0(v11, 0) != 0 && v2->f0x36c_f32 >= 2.0f) {
            sub_1457e1260(a1);
            return 0;
        }
    }
    sub_144e409c0(v2, local_c8);
    v12 = *(uint128_t *)local_c8;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(0.005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        if (!v5 && (v2->f0x4d0_8 & 0x20) != 0) {
            sub_1457e11f0(a1);
        }
        if (v2->f0x3b4_32 == 2) {
            if (v2->f0x3ae_8 == 0) {
                v15 = *(uint32_u *)(sub_14525a3b0(a1) + 24);
                sub_143394850(a1, v15);
                v2->f0x3ae_8 = 1;
            }
        }
        if (v2->f0x3af_8 == 0) {
            v16 = *(uint128_t *)((void *)a1 + 64);
            v17 = *(uint128_t *)((void *)a1 + 96);
            v18 = v_fmul32x4(v16, v16);
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = rsqrtps(v20);
            v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
            v23 = v_fcmp_olt32x4(v17, 0);
            v24 = v_select32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
            v25 = a1->f0x48_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rcpps(v24);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v26);
            v29 = rcpps(v28);
            v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v31 = as_f32((uint32_t)v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28));
            v32 = v31 * v31;
            v33 = v32 * v32;
            v34 = f32_fma(v33 * v33 * v31, f32_fma(v32, f32_fma(v32, f32_fma(v32, f32_fma(v32, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v32 * v31, f32_fma(v32, f32_fma(v32, -0.142089f, 0.19993551f), -0.33333147f), as_f32((((uint32_t)v28 & 0x80000000) | 0x3fc90fdb) & (uint32_t)v30) + v31));
            v35 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v36 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), insert128(v35, as_u32(as_f32((uint32_t)v35) + v34), 0, 32), insert128(0x3b3bd74a, as_u32(v34), 0, 32)));
            if (!(as_f32((uint32_t)(insert128(v36, as_u32(as_f32((uint32_t)v36) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 45.0f)) {
                if ((uint8_t)sub_144f1bda0(v_shuffle64x2(v17, v17, 1, 2)) == 0) goto L_b19;
            }
            sub_14040a820(a1, 3, 0);
            v2->f0x3af_8 = 1;
        }
    L_b19:
        v37 = a1->f0xfa_8;
        v38 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1;
        if (v37 <= 6 && ((uint32_t)98 >> ((uint32_t)v37 & 0x1f)) & 1) {
            return v38;
        }
        if ((uint8_t)(v37 - 9) < 3) {
            return v38;
        }
        v39 = (struct s_141943390_34 *)sub_144e258f0(a1);
        if (v39 == NULL) {
            return v38;
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_c8);
        v40 = (*(float_u *)&local_c8[8] + *(float_u *)&local_c8[24]) * 0.5f;
        v41 = (struct s_141943390_35 *)sub_141943a10(a1->f0x9c_32);
        v42 = v41->f0x30_32;
        if (v42 == 0) {
            v43 = 0xffffffff;
            v44 = (void *)v41->f0x38_64;
        } else {
            v45 = v42 - 1;
            v46 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
            v49 = (v48 >> 16) ^ v48;
            v44 = (void *)v41->f0x38_64;
            v50 = (uint8_t)v49 & 0x7f;
            v51 = v49 >> 7;
            for (;;) {
                v52 = v51 & v45;
                v53 = v44 + (uint64_t)v52 * 144;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = (uint16_t)v55;
                    do {
                        v57 = ctz32(v56);
                        if (*(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) == v46) {
                            v43 = v57 | (v52 << 4);
                            goto break_b32;
                        }
                        v58 = (v56 - 1) & v56;
                        v56 = v58;
                    } while (v56 != 0);
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                    v43 = 0xffffffff;
                    break;
                }
                v51 = v52 + 1;
            }
        }
    break_b32:
        v59 = *(float_u *)(*(uint64_u *)(v41->f0x28_64 + ((uint64_t)*(uint32_u *)(v44 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 20) << 3)) + 40);
        v60 = f32_fma(v40 - v59, v2->f0x344_f32, v59);
        sub_144e43930(v39, &local_e0);
        v61 = (void *)v39->f0x20_64;
        if (v61 == NULL) {
            v62 = *(uint128_t *)(*(uint64_u *)(v39->f0x8_64 + 32) + 80);
        } else {
            VCALL(v61, 34)(v61, &local_a8, local_e0);
            v63 = *(uint128_t *)((void *)v39 + 80);
            v64 = *(uint128_t *)((void *)v39 + 128);
            v65 = *(uint128_t *)((void *)v39 + 96);
            v66 = *(uint128_t *)((void *)v39 + 112);
            v67 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v69 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v68, v68, 1, 3)), 0x4200000042000000, v_fneg32x4(v64)), local_a8);
            v70 = v_shuffle32x4(v63, v66, 0, 4, 1, 5);
            v71 = (uint32_t)v69;
            v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v63, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v67, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v70, v67, 0, 4, 1, 5))));
        }
        v72 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2));
        v73 = as_f32((uint32_t)xmm1) * 0.75f;
        if (!(0.0f >= v60 - v72)) {
            v74 = (uint128_t)as_u32(f32_min_x86(v60, v72 + v73));
        } else {
            v74 = (uint128_t)as_u32(f32_max_x86(v60, v72 - v73));
        }
        local_d8 = v_shuffle32x4(v62, v74, 0, 1, 4, 3);
        sub_14115a4b0(v39, &local_d8);
        return v38;
    }
    sub_1457e1260(a1);
    return 0;
}

void *sub_141943a10(uint32_t a1)
{
    uint16_t v1;
    struct s_141943a10_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 23) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x178_64 + v2->f0x170_64);
        }
    }
    return NULL;
}
