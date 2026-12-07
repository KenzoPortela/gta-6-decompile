#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14388da90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/script/script_141b849c0.h"
#include "americas/src/sub_story/game/camera/camera_14388d450.h"
#include "americas/src/sub_story/game/camera/camera_14388e320.h"
#include "americas/src/sub_story/game/camera/camera_14388e4e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int32_t sub_14388da90(struct s_14388da90_0 *a1, struct s_14388da90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v9, v10, v13;
    uint32_t v2, v7, v15;
    struct s_14388da90_33 *v5;
    struct s_14388da90_34 *v6;
    uint8_t v8;
    void *v11, *v12, *v14;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    local_54 = a3;
    if (a1 == NULL) {
        return 1;
    }
    if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
        return 3;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = sub_144e4f2e0(a1->f0x9c_32);
    v2 = a2->f0x9c_32;
    local_50 = v1;
    v3 = sub_144dc3fe0(v2);
    local_60 = v3;
    if (v3 == 0) {
        v4 = sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        local_60 = v4;
        if (v4 == 0) {
            return 2;
        }
    }
    v5 = *(ptr_u *)(local_50 + 216);
    if (v5 == NULL) {
        return 5;
    }
    v6 = (struct s_14388da90_34 *)local_60;
    sub_1418927b0(v6->f0x18_32, v6->f0x20_64, &local_44, v5->f0x30_32, a4);
    v7 = local_44;
    if (v7 == 0) {
        return 6;
    }
    if (v5->f0x1c4_32 == 0) {
        return 5;
    }
    v8 = 0;
    v9 = 0;
    v10 = 144;
    for (;;) {
        v11 = (void *)v5->f0x1c8_64;
        if (a2->f0x30_8 != 2) {
            v12 = v11 + v10;
            if (v9 != *(uint32_u *)v12) {
                *(uint32_u *)v12 = v9;
            }
        } else {
            v13 = sub_14388dc30(local_50, local_60, a2, (uint32_t)v9, v7, 0);
            v14 = v11 + v10;
            if (*(uint32_u *)v14 != (uint32_t)v13) {
                *(uint32_u *)v14 = v13;
            }
        }
        v15 = (uint32_t)sub_14388d450(a1, a2, (uint8_t)local_54, (uint32_t)v9, v7);
        v9 = v9 + 1;
        if (v9 < v5->f0x1c4_32) {
            v8 = (v15 == 0) | v8;
            v10 = v10 + 656;
        } else {
            break;
        }
    }
    return (v8 & 1) != 0 ? 0 : v15;
}

int32_t sub_14388dc30(struct s_14388dc30_0 *a1, uint64_t a2, struct s_14388dc30_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_14388dc30_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7, v8, v23, v27, v28, v49, v69, v70;
    void *v4, *v5, *v26, *v29, *v31, *v36, *v41, *v44;
    v256_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v30, v38, v42,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v102;
    uint32_t v32, v34, v35, v37, v39, v40, v43, v45, v46, v47, v66, v68, v104;
    struct s_14388dc30_33 *v33;
    bool v48, v101;
    uint16_t v50, v67;
    float v100, v103;
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_14388dc30_32 *)a1->f0xd8_64;
    v2 = ((int32_t)a4 < 0) | (v1 == NULL);
    if (v2 != 0) {
        return 0;
    }
    if (v1->f0x1c4_32 <= a4) {
        return 0;
    }
    v3 = a1->f0x8_64;
    v4 = (void *)v1->f0x1c8_64;
    local_270 = a2;
    v5 = (void *)(v3 & 0xfffffffffffffff0);
    v6 = *(uint64_u *)(v5 + 32);
    v7 = VCALL(v5, 21)(v5, a2, v2);
    if (v6 == 0 || v7 == 0) {
        return 0;
    }
    v8 = (uint64_t)a4 * 656;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    sub_141b849c0(v4 + v8, v5, local_128, 1);
    v9 = *(v256_u *)(v5 + 64);
    *(v256_u *)&local_208[16] = *(v256_u *)(v5 + 80);
    *(v256_u *)local_208 = v9;
    sub_14388e320(local_188, a1);
    v10 = *(uint128_t *)(v5 + 112);
    v11 = *(uint128_t *)(v5 + 96);
    v12 = *(uint128_t *)&local_128[48];
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10);
    v15 = v_fsub32x4(*(uint128_t *)local_188, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v_fneg32x4(v11), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v15);
    v19 = v_fadd32x4(v14, v18);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v19));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    *(uint128_t *)&local_208[48] = v24;
    v25 = *(uint128_t *)&local_208[16];
    v26 = (void *)a3->f0x0_64;
    v27 = a3->f0x20_64;
    local_258 = *(uint128_t *)local_208;
    local_268 = v25;
    v28 = VTCALL(v26, 81)(a3, v25, v22, v18);
    if (v27 == 0 || (uint8_t)v28 == 0) {
        return 0;
    }
    v29 = (void *)a3 + 80;
    v30 = *(uint128_t *)v29;
    v31 = (void *)a3 + 96;
    v32 = a5;
    local_148 = *(uint128_t *)v31;
    local_138 = v30;
    sub_14388e4e0(local_188, local_208, &local_138, &local_148);
    v33 = (struct s_14388dc30_33 *)local_270;
    v34 = v33->f0x18_32;
    if (v34 == 0) {
        v35 = 0xffffffff;
        v36 = (void *)v33->f0x20_64;
    } else {
        v36 = (void *)v33->f0x20_64;
        v37 = v34 - 1;
        v38 = (uint8_t)v32 & 0x7f;
        v39 = v32 >> 7;
        for (;;) {
            v40 = v39 & v37;
            v41 = v36 + (uint64_t)v40 * 1808;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = v41 + 16;
                v45 = (uint16_t)v43;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(v44 + (uint64_t)v46 * 112) == v32) {
                        v35 = v46 | (v40 << 4);
                        goto break_b16;
                    }
                    v47 = (v45 - 1) & v45;
                    v45 = v47;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                v35 = 0xffffffff;
                break;
            }
            v39 = v40 + 1;
        }
    }
break_b16:
    v48 = v35 == -1;
    v49 = (v48 ? 0 : (v48 ? 0 : (uint64_t)(v35 & 0xf) * 112 + ((uint64_t)(v35 >> 4) * 1808 + (uint64_t)v36) + 16) + 16) + 16;
    v50 = *(uint16_u *)v49;
    if (v50 == 0) {
        return 0;
    }
    v51 = *(uint128_t *)&local_188[48];
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v24);
    local_218 = *(uint128_t *)local_188;
    v55 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v12), v54);
    v56 = v_fmul32x4(v55, local_258);
    v57 = v_fmul32x4(v55, local_268);
    local_228 = *(uint128_t *)&local_188[16];
    v58 = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    local_238 = *(uint128_t *)&local_188[32];
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    local_248 = *(uint128_t *)&local_208[32];
    v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v62)) & 0x3f800000);
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v63)) & 0x3f800000);
    v66 = 0;
    v67 = v50;
    do {
        v68 = v1->f0x1c4_32;
        if (v68 != 0) {
            v69 = (uint64_t)v68 * 656;
            v70 = 0;
            do {
                if (v8 != v70 && v1->f0x1f8_64 == (uint64_t)a3 && *(uint32_u *)(v1->f0x1c8_64 + v70 + 144) == v66) goto continue_b33;
                v70 = v70 + 656;
            } while (v69 != v70);
        }
        *(uint64_u *)local_1c8 = 0x3f800000;
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1c8[24] = 0;
        *(uint64_u *)&local_1c8[32] = 0;
        *(uint64_u *)&local_1c8[40] = 0x3f800000;
        *(uint128_t *)&local_1c8[48] = 0;
        if ((uint8_t)sub_141892950(v33, local_1c8, v32, v66) != 0) {
            v71 = *(uint128_t *)&local_1c8[48];
            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v73 = *(uint128_t *)((void *)a3 + 112);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v71), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v74, v74, 1, 3), v_fneg32x4(v73)));
            v76 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)v29), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)v31), 0, 0, 1, 2, 7);
            if (a6 == 0) {
                v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
            } else {
                v82 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v85 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v88 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), local_238, v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), local_228, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), local_218, v51)));
                v89 = v_shuffle32x4(v88, v51, 0, 1, 2, 7);
                v90 = v_fround_rtz32x4(v_fmul32x4(v21, v89));
                v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                v92 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v90, u128(0xc2000000c2000000, 0xc2000000c2000000), v89), 4, 5, 2, 3), v_add16x8(v51, v_shuffle32x4(v91, v91, 0, 0, 0, 0)), 0, 1, 2, 7);
                v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v94 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92), v54);
                v95 = v_shuffle32x4(v_fmul32x4(v94, local_258), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v94, local_268), 0, 0, 1, 2, 7);
                v97 = v_shuffle32x4(v_fmul32x4(v94, local_248), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
            }
            v100 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v81)) & 0x3f800000));
            v101 = f32_unordered(v100, as_f32((uint32_t)v64));
            if (!f32_lessgreater(v100, as_f32((uint32_t)v64)) && !v101) {
                v102 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
                v103 = as_f32((uint32_t)v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v102)) & 0x3f800000));
                if (!f32_lessgreater(v103, as_f32((uint32_t)v65)) && !f32_unordered(v103, as_f32((uint32_t)v65))) {
                    return v66;
                }
            }
        }
        v67 = *(uint16_u *)v49;
    continue_b33:
        v104 = v66 + 1;
        v66 = v104;
    } while (v66 < v67);
    return 0;
}
