#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143542410.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a570.h"
#include "americas/src/sub_story/game/physics/physics_14267dfc0.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/physics/physics_14267e000.h"

void sub_143542410(struct s_143542410_0 *a1, uint64_t a2, struct s_143542410_2 *a3, float a4)
{
    uint32_t v1, v2, v4, v6, v7, v22, v23, v24, v31, v43, v53, v60, v96, v97, v101, v103, v105, v146,
        v157, v168;
    int16_t v3;
    bool v5, v66, v67;
    void *v8, *v14, *v15, *v25, *v26, *v28, *v42, *v77, *v111, *v126, *v128, *v129, *v130, *v131, *v132,
        *v133, *v143, *v149, *v151, *v155, *v160, *v161, *v162, *v163, *v166;
    uint64_t v9, v12, v46, v69, v80, v99, v102, v108, v109, v137, v156, v158, v159, v164, v165;
    float v10, v40, v55, v57, v58, v63, v64, v65, v73, v78, v79, v93, v94, v98, v119, v122, v123, v135,
        v139, v147;
    int32_t v11, v13, v106, v124, v134, v140, v141, v145, v148, v153;
    uint8_t v16, v19, v20, v21, v30, v68, v70, v100, v120, v152;
    struct s_143542410_33 *v17;
    struct s_143542410_34 *v18;
    uint128_t v27, v29, v32, v33, v34, v35, v36, v37, v38, v41, v44, v45, v47, v48, v49, v50, v51, v52,
        v54, v56, v59, v61, v62, v71, v72, v74, v76, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v112, v113, v114, v115, v116, v117, v118, v127, v136, v144, v154;
    struct s_143542410_35 *v39;
    struct s_14060a940_0 *v75;
    int64_t v95;
    struct s_143542410_37 *v104;
    struct s_143542410_38 *v107;
    struct s_143542410_39 *v110, *v125;
    v256_t v121;
    struct s_143542410_40 *v138, *v142;
    struct s_141f8a570_0 *v150;
    struct s_143542410_41 *v167;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[4];
    uint8_t local_1fc[4];
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    local_1f4 = as_u32(a4);
    local_1e8 = a2;
    sub_14060a9e0(a1);
    v1 = (uint32_t)sub_14060aa60(a1, a3);
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x44_32;
    }
    v3 = *(uint16_u *)(local_1e8 + 8);
    v4 = (uint64_t)v3 - 1;
    *(uint64_u *)local_180 = v3;
    v5 = (a3->f0x80_8 & 8) == 0;
    v6 = v5 ? 0 : v4;
    local_1cc = v5 ? v4 : 0;
    local_208 = (uint64_t)a3;
    if ((uint8_t)(v5 ? (uint32_t)((int32_t)v2 < v3) : (uint32_t)((int32_t)v2 > -1)) != 1) {
        *(uint32_u *)local_1fc = 0;
        local_1b8 = 0;
        *(uint32_u *)local_1f8 = 0;
        v7 = v1;
    } else {
        v8 = (void *)a1 + 32;
        local_188 = (uint64_t)a3 + 112;
        local_190 = (uint64_t)a3 + 96;
        *(uint64_u *)local_1c8 = v6;
        local_1d0 = v6 + 1;
        local_1a0 = (uint64_t)a1 - 96;
        local_198 = (uint64_t)a1 - 32;
        local_1a8 = (uint64_t)a1 + 96;
        local_1dc = v1;
        *(uint32_u *)local_200 = 0;
        *(uint32_u *)local_1f8 = 0;
        *(uint32_u *)local_1fc = 0;
        local_1b8 = 0;
        local_1f0 = (uint64_t)a1;
        local_210 = (uint64_t)v8;
        v9 = v1;
        v10 = 0.0f;
        for (;;) {
            v11 = v9 + 1;
            if (v11 >= (int32_t)a1->f0x10_32) {
                v7 = v9;
                break;
            }
            local_1d8 = (uint32_t)v11;
            v12 = v2;
            v13 = a1->f0x14_32;
            v14 = (void *)(*(uint64_u *)local_1e8 + v12 * 80);
            v15 = v14 + 44;
            v16 = *(uint32_u *)v15;
            if (__builtin_expect(!!((int32_t)v9 >= v13), 0)) {
                a1->f0x14_32 = v13 + 1;
                v17 = v8 + ((uint64_t)(uint32_t)v13 << 6);
                *(uint64_u *)((void *)v17 + 16) = 0;
                *(uint32_u *)((void *)v17 + 32) = 0xffffffff;
            } else {
                v17 = v8 + ((uint64_t)(uint32_t)v9 << 6);
            }
            sub_14060a860(v17);
            v18 = (struct s_143542410_34 *)local_208;
            v17->f0x24_32 = v2;
            v19 = v18->f0x80_8;
            v20 = v19 & 8;
            v21 = v20;
            v22 = *(uint64_u *)local_1c8;
            v23 = (-((uint32_t)(v19 >> 3) & 1) | 1) + v22;
            v24 = v2 != v22 ? v2 : v23;
            v25 = *(ptr_u *)local_1e8;
            v26 = v25 + (v2 == v22 ? (uint64_t)v23 : v12) * 80;
            v27 = *(uint128_t *)v26;
            v28 = v25 + (uint64_t)(uint32_t)(v24 + ((uint64_t)(v20 != 0) << 1) - 1) * 80;
            v29 = *(uint128_t *)v28;
            v30 = (v2 == local_1cc) | (v2 == v18->f0x48_32);
            v31 = *(uint32_u *)(v26 + 44);
            if (__builtin_expect(!!((v31 >> 11) & 1 && (*(uint8_t *)(v28 + 45) & 8) != 0), 0)) {
                v32 = v_fsub32x4(v29, v27);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (__builtin_expect(!!((!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) | v30) == 0 && (v31 & 0x600000) == 0), 0)) {
                    v7 = v9;
                    a1 = (struct s_143542410_0 *)local_1f0;
                    v8 = (void *)local_210;
                    goto continue_b80;
                }
            }
            local_1c0 = v9;
            v35 = v_shuffle64x2(v27, v27, 1, 2);
            v36 = v_shuffle64x2(v29, v29, 1, 2);
            if ((*(uint8_t *)(v14 + 46) & 0x10) != 0) {
                v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) + 0.5f), 0, 32);
                v38 = v_shuffle32x4(v27, insert128(v35, as_u32(as_f32((uint32_t)v35) + 0.5f), 0, 32), 0, 1, 4, 3);
                v39 = (struct s_143542410_35 *)local_208;
            } else {
                v39 = (struct s_143542410_35 *)local_208;
                v40 = v39->f0x58_f32;
                v37 = (uint128_t)as_u32(v40 + as_f32((uint32_t)v36));
                v38 = v_shuffle32x4(v27, (uint128_t)as_u32(v40 + as_f32((uint32_t)v35)), 0, 1, 4, 3);
            }
            v41 = v_shuffle32x4(v29, v37, 0, 1, 4, 3);
            v42 = (void *)local_190;
            v43 = *(uint32_u *)local_1c8;
            v44 = *(uint128_t *)v42;
            local_138 = *(uint128_t *)local_188;
            local_158 = v41;
            local_168 = v38;
            local_148 = v44;
            sub_1435434a0(&local_178, &local_168, &local_158, &local_148, &local_138, v2 == v43);
            v45 = local_178;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v42)) & 7) != 0) {
                v46 = local_1c0;
                if ((int32_t)v46 > (int32_t)local_1d0) {
                    v47 = *(uint128_t *)(local_198 + ((int64_t)(int32_t)v46 << 6));
                    v48 = v_fsub32x4(v47, *(uint128_u *)(local_210 + ((uint64_t)(uint32_t)(v46 - 2) << 6)));
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v45, v47), v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                        v45 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v48, v47);
                        local_178 = v45;
                    }
                }
            }
            v51 = v_fsub32x4(v38, v41);
            v52 = v_fmul32x4(v51, v51);
            *(uint128_t *)v17 = v_shuffle32x4(v45, *(uint128_u *)v17, 0, 1, 2, 7);
            v17->f0xc_32 = *(uint32_u *)(g_1461633a0 + ((uint64_t)((v16 & 4) == 0) << 2));
            v53 = v17->f0x28_32;
            v17->f0x28_16 = v53 | 0x800;
            ((void (*)(FD_ANYARGS))sub_14267dfe0)(v14,   &v54);
            v17->f0x2d_8 = (uint8_t)sub_14267e000(v54);
            v17->f0x28_16 = v53 | 0x1800;
            v55 = *(float_u *)(v14 + 16);
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55 + 3.1415927f), (uint128_t)as_u32(v55), (uint128_t)as_u32(v55 + 6.2831855f)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v55), 0, 32));
            if ((v39->f0x80_8 & 8) != 0) {
                v56 = insert128(v56, as_u32(as_f32((uint32_t)v56) + 3.1415927f), 0, 32);
            }
            v57 = as_f32((uint32_t)v56) + 6.2831855f;
            v58 = as_f32((uint32_t)v56) + 3.1415927f;
            v59 = insert128(v56, as_u32(v58), 0, 32);
            v60 = *(uint32_u *)local_1fc;
            v61 = v_shuffle32x4(v52, 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v17->f0x31_8 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), v56, insert128(v56, as_u32(v57), 0, 32)), insert128(v56, as_u32(as_f32((uint32_t)v56) + -6.2831855f), 0, 32))), 40.743664f, 256.5f));
            v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
            v64 = as_f32(rsqrtss(as_u32(v63)));
            v65 = v10 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63));
            v10 = v65;
            v66 = v65 >= v39->f0x5c_f32;
            v67 = (int32_t)local_1dc > 6;
            v68 = ((uint8_t)v60 & 1) | v30;
            *(uint32_u *)local_1fc = ((uint64_t)v60 & 0xffffffffffffff00) | v68;
            v69 = local_1c0;
            if (v68 != 0) {
                local_1b8 = v45;
            }
            v70 = (v66 & v67) | v30;
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), u128(0x358637bd358637bd, 0x358637bd358637bd))) == 0) {
                if (__builtin_expect(!!((~v70 & ((uint32_t)v69 != 1)) == 0), 1)) {
                    v72 = atan2f(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3));
                    v73 = as_f32((uint32_t)v72) + -1.5707964f;
                    v74 = insert128(v72, as_u32(v73), 0, 32);
                    if (v70 != 0) {
                        sub_14060a940(v17, v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v73 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v72) + 1.5707964f), v74, insert128(v72, as_u32(as_f32((uint32_t)v72) + 4.712389f), 0, 32)), insert128(v72, as_u32(as_f32((uint32_t)v72) + -7.853982f), 0, 32)));
                    }
                    if ((uint32_t)v69 == 1) {
                        v75 = (struct s_14060a940_0 *)local_210;
                        v76 = __clobbered_xmm5;
                        goto L_b37;
                    }
                }
            } else {
                v77 = (void *)(local_210 + ((uint64_t)((uint32_t)v69 == 1 ? 0 : (uint32_t)v69) << 6));
                v78 = *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v77 + 49) << 4));
                v79 = v78 + -1.5707964f;
                sub_14060a940(v77, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v79 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78 + 1.5707964f), (uint128_t)as_u32(v79), (uint128_t)as_u32(v78 + 4.712389f)), (uint128_t)as_u32(v78 + -7.853982f)));
            }
            if ((int32_t)v69 < 2) {
                v76 = __clobbered_xmm5;
            } else {
                v80 = (uint64_t)(uint32_t)v69 << 6;
                v75 = (struct s_14060a940_0 *)(local_210 + v80 - 64);
                v81 = *(uint128_t *)v75;
                v82 = v_fsub32x4(v81, *(uint128_u *)(local_1a0 + v80));
                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v85)), 0)) {
                    v72 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v80 + local_210 - 15) << 4));
                    v76 = 0x358637bd;
                    v74 = insert128(v72, as_u32(as_f32((uint32_t)v72) + -1.5707964f), 0, 32);
                } else {
                    v86 = v_fsub32x4(v45, v81);
                    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    if (1e-6f >= as_f32((uint32_t)v89)) {
                        v72 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v80 + local_210 - 15) << 4));
                        v76 = 0x358637bd;
                        v74 = insert128(v72, as_u32(as_f32((uint32_t)v72) + -1.5707964f), 0, 32);
                    } else {
                        v90 = rsqrtps(v85);
                        v91 = rsqrtps(v89);
                        v92 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v82));
                        v72 = atan2f(v92 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v92, v92, 1, 1, 3, 3));
                        v76 = __clobbered_xmm5;
                        v74 = insert128(v72, as_u32(as_f32((uint32_t)v72) + -1.5707964f), 0, 32);
                    }
                }
            L_b37:
                sub_14060a940(v75, v_select32x4(insert128(v74, (uint32_t)-(int32_t)(as_f32((uint32_t)v74) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v72) + 1.5707964f), v74, insert128(v72, as_u32(as_f32((uint32_t)v72) + 4.712389f), 0, 32)), insert128(v72, as_u32(as_f32((uint32_t)v72) + -7.853982f), 0, 32)));
            }
            v93 = *(float_u *)(v14 + 28);
            v94 = *(float_u *)(v14 + 32);
            if (!(v93 > 0.0f)) {
                sub_14060a900(v17, local_1f4);
            } else {
                sub_14060a900(v17, v93);
                v17->f0x29_8 = v17->f0x29_8 | 0x20;
            }
            if (!(v94 > 0.0f)) {
                v95 = sub_14060a8c0(v17, local_1f4);
            } else {
                v95 = sub_14060a8c0(v17, v94);
                v17->f0x29_8 = v17->f0x29_8 | 0x20;
            }
            v96 = *(uint32_u *)v15;
            if ((v96 >> 25) & 1) {
                v97 = *(uint32_u *)local_200;
                v17->f0x28_8 = v17->f0x28_8 | 0x80;
                *(uint32_u *)local_200 = ((uint64_t)v97 & 0xffffffffffffff00) | ((uint8_t)v97 ^ 1);
                *(uint32_u *)local_1f8 = ((uint64_t)v97 & 0xffffffffffffff00) | 1;
            } else if ((*(uint8_t *)local_200 & 1) == 0) {
                *(uint32_u *)local_200 = 0;
            } else {
                v17->f0x28_8 = v17->f0x28_8 | 0x40;
                *(uint32_u *)local_200 = ((uint64_t)v95 & 0xffffffffffffff00) | 1;
            }
            v98 = v39->f0x14_f32;
            if (v98 >= 0.0f) {
                v17->f0x1c_f32 = v98;
            }
            v99 = sub_14267dfc0(v96, (v39->f0x80_8 & 8) >> 3);
            if ((uint8_t)v99 != 0) {
                if (((uint8_t)v96 & 4) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 8;
                }
                if (((uint8_t)v96 & 1) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 0x80;
                }
                if ((v96 & 0x180) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 2;
                }
                if ((v96 >> 8) & 1) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 4;
                }
            }
            if ((v96 >> 10) & 1) {
                v17->f0x2b_8 = v17->f0x2b_8 | 1;
            }
            if ((v96 >> 11) & 1) {
                v17->f0x2a_8 = v17->f0x2a_8 | 0x10;
            }
            v100 = v39->f0x80_8;
            v101 = (-((uint32_t)(v100 >> 3) & 1) | 1) + v24;
            v8 = (void *)local_210;
            if ((int32_t)v101 >= 0) {
                if (v101 < *(uint16_u *)(local_1e8 + 8)) {
                    v102 = (uint64_t)v101 * 80 + *(uint64_u *)local_1e8;
                    if ((v100 & 8) != 0) {
                        v103 = *(uint32_u *)(v102 + 44);
                        if (!((v103 >> 9) & 1)) goto L_b73;
                        v99 = sub_14267dfc0(v103, 1);
                        if ((uint8_t)v99 == 0) goto L_b73;
                    } else if (((uint8_t)v99 & (uint8_t)((v96 >> 9) & 1)) == 0) goto L_b73;
                    sub_14060a900(v17, 0.25f);
                    sub_14060a8c0(v17, 0.25f);
                    v104 = (struct s_143542410_37 *)local_208;
                    v105 = ((uint32_t)(*(float_u *)(v14 + 8) > *(float_u *)(v102 + 8)) << 5) + 32;
                    v17->f0x2a_16 = v17->f0x2a_16 | (uint16_t)v105;
                    if ((v104->f0x80_8 & 8) == 0) {
                        v99 = v105;
                    } else {
                        v106 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v58 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), v59, insert128(v56, as_u32(as_f32((uint32_t)v56) + 9.424778f), 0, 32)), insert128(v56, as_u32(as_f32((uint32_t)v56) + -3.1415927f), 0, 32))), 40.743664f, 256.5f));
                        v17->f0x31_8 = v106;
                        v99 = (uint32_t)v106;
                    }
                }
            }
        L_b73:
            if ((int32_t)v69 < 1) {
                v107 = (struct s_143542410_38 *)local_208;
                v7 = local_1d8;
                a1 = (struct s_143542410_0 *)local_1f0;
            } else {
                v107 = (struct s_143542410_38 *)local_208;
                v7 = local_1d8;
                if ((v107->f0x80_8 & 0x10) == 0 || v17->f0x2a_16 != 0) {
                    a1 = (struct s_143542410_0 *)local_1f0;
                } else {
                    v108 = (uint32_t)v69;
                    a1 = (struct s_143542410_0 *)local_1f0;
                    v109 = v108 << 6;
                    v110 = v8 + v109;
                    v111 = (void *)v110 - 64;
                    v112 = *(uint128_t *)v111;
                    v113 = v_fsub32x4(v45, v112);
                    v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = rsqrtps(v116);
                    v118 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117);
                    v119 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v116)), 0, 32) & insert128(v118, as_u32(as_f32((uint32_t)v118) * as_f32((uint32_t)v116)), 0, 32)));
                    if (v119 > 0.45f) {
                        v120 = 1;
                        v121 = *(v256_u *)v110;
                        *(v256_u *)&local_128[32] = *(v256_u *)((void *)v110 + 32);
                        *(v256_u *)local_128 = v121;
                        v122 = f32_max_x86(0.45f, v119 * 0.01f);
                        if (__builtin_expect(!!(v119 > v122), 1)) {
                            v123 = v122 - v119;
                            if (__builtin_expect(!!(v122 > f32_max_x86(as_f32((uint32_t)(insert128(0x3ee66666, as_u32(v123), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v123)), 0)) {
                                v108 = (uint32_t)v69;
                            } else {
                                v124 = a1->f0x14_32;
                                if (__builtin_expect(!!((int32_t)v69 < v124), 0)) {
                                    v125 = v110;
                                } else {
                                    v126 = (void *)local_210;
                                    a1->f0x14_32 = v124 + 1;
                                    v125 = v126 + ((uint64_t)(uint32_t)v124 << 6);
                                    *(uint64_u *)((void *)v125 + 16) = 0;
                                    *(uint32_u *)((void *)v125 + 32) = 0xffffffff;
                                }
                                v127 = v_fmul32x4(v118, v113);
                                sub_14060a860(v125);
                                *(uint128_t *)v125 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4((uint128_t)as_u32(v122), (uint128_t)as_u32(v122), 0, 0, 0, 0), v112), *(uint128_u *)v125, 0, 1, 2, 7);
                                v128 = (void *)v110 - 15;
                                v125->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v128 << 4)), 40.743664f, 256.5f));
                                v129 = (void *)v110 - 14;
                                sub_14060a940(v125, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v129 << 4)));
                                v130 = (void *)v110 - 18;
                                sub_14060a900(v125, insert128(v76, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v130 * 0.0625f), 0, 32));
                                v131 = (void *)v110 - 17;
                                sub_14060a8c0(v125, insert128(v76, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v131 * 0.0625f), 0, 32));
                                *(uint128_t *)v125 = v_shuffle32x4(*(uint128_t *)v125, *(uint128_u *)v111, 0, 1, 2, 7);
                                v132 = (void *)v110 - 28;
                                v125->f0x24_32 = *(uint32_u *)v132;
                                v133 = (void *)v110 - 24;
                                v125->f0x28_16 = *(uint16_u *)v133 & 0xff7f;
                                v134 = a1->f0x10_32;
                                if (__builtin_expect(!!((int32_t)(v69 + 2) >= v134), 0)) {
                                    v120 = 0;
                                    v108 = local_1d8;
                                    v107 = (struct s_143542410_38 *)local_208;
                                    v99 = (uint32_t)v134;
                                } else {
                                    v135 = v122 + v122;
                                    v136 = insert128(0x3ee66666, as_u32(v135), 0, 32);
                                    v107 = (struct s_143542410_38 *)local_208;
                                    if (!(v119 > v135)) {
                                        v108 = local_1d8;
                                        v99 = (uint32_t)v134;
                                    } else {
                                        v137 = (uint32_t)v69 + 3;
                                        v138 = (struct s_143542410_40 *)(v109 + local_1a8);
                                        v99 = (uint32_t)v134;
                                        for (;;) {
                                            v139 = as_f32((uint32_t)v136) - v119;
                                            v140 = v137 - 2;
                                            if (v122 > f32_max_x86(as_f32((uint32_t)(insert128(v136, as_u32(v139), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v139)) break;
                                            v141 = a1->f0x14_32;
                                            if (__builtin_expect(!!(v141 > v140), 0)) {
                                                v142 = v138;
                                            } else {
                                                v143 = (void *)local_210;
                                                a1->f0x14_32 = v141 + 1;
                                                v142 = v143 + ((uint64_t)(uint32_t)v141 << 6);
                                                *(uint64_u *)((void *)v142 + 16) = 0;
                                                *(uint32_u *)((void *)v142 + 32) = 0xffffffff;
                                            }
                                            v144 = (uint32_t)v136;
                                            sub_14060a860(v142);
                                            *(uint128_t *)v142 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v112), *(uint128_u *)v142, 0, 1, 2, 7);
                                            v142->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v128 << 4)), 40.743664f, 256.5f));
                                            sub_14060a940(v142, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v129 << 4)));
                                            sub_14060a900(v142, insert128(v76, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v130 * 0.0625f), 0, 32));
                                            sub_14060a8c0(v142, insert128(v76, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v131 * 0.0625f), 0, 32));
                                            *(uint128_t *)v142 = v_shuffle32x4(*(uint128_t *)v142, *(uint128_u *)v111, 0, 1, 2, 7);
                                            v142->f0x24_32 = *(uint32_u *)v132;
                                            v142->f0x28_16 = *(uint16_u *)v133 & 0xff7f;
                                            v145 = a1->f0x10_32;
                                            if ((int32_t)v137 < v145) goto continue_143543197;
                                            v146 = (uint32_t)v137 - 1;
                                            v120 = 0;
                                            v107 = (struct s_143542410_38 *)local_208;
                                            v99 = (uint32_t)v145;
                                            v108 = v146;
                                            goto L_b108;
                                        continue_143543197:
                                            v147 = as_f32((uint32_t)v136) + v122;
                                            v107 = (struct s_143542410_38 *)local_208;
                                            if (!(v119 > v147)) {
                                                v108 = (uint32_t)v137 - 1;
                                                v99 = (uint32_t)v145;
                                                goto L_b100;
                                            }
                                            v136 = insert128(v136, as_u32(v147), 0, 32);
                                            v137 = (uint32_t)v137 + 1;
                                            v138 = (void *)v138 + 64;
                                            v99 = (uint32_t)v145;
                                        }
                                        v108 = (uint32_t)v140;
                                    }
                                L_b100:
                                    if ((int32_t)(v108 + 1) < (int32_t)v99) {
                                        v148 = a1->f0x14_32;
                                        if ((int32_t)v108 >= v148) {
                                            v149 = (void *)local_210;
                                            a1->f0x14_32 = v148 + 1;
                                            v150 = v149 + ((uint64_t)(uint32_t)v148 << 6);
                                            *(uint64_u *)((void *)v150 + 16) = 0;
                                            *(uint32_u *)((void *)v150 + 32) = 0xffffffff;
                                        } else {
                                            v150 = (struct s_141f8a570_0 *)(((uint64_t)(uint32_t)v108 << 6) + local_210);
                                        }
                                        ((struct s_141f8a570_0 * (*)(FD_ANYARGS))sub_141f8a570)(v150, local_128,   &v99);
                                    }
                                }
                            }
                        }
                    L_b108:
                        v151 = *(ptr_u *)&local_128[16];
                        if (v151 != NULL) {
                            VCALL(v151, 0)(v151, 1,   &v99);
                        }
                        if (v120 == 0) {
                            v7 = v108;
                            break;
                        }
                        v7 = (uint32_t)v108 + 1;
                        v8 = (void *)local_210;
                    }
                }
            }
            if (v70 != 0) break;
            v152 = v107->f0x80_8;
            local_1dc = local_1dc + 1;
            v21 = v152 & 8;
        continue_b80:
            v153 = v2 + (uint32_t)(((uint64_t)(v21 == 0) << 1) - 1);
            if ((uint8_t)(v21 != 0 ? (uint32_t)(v153 > -1) : (uint32_t)(v153 < *(int32_u *)local_180)) == 0) break;
            v9 = v7;
            v2 = v153;
        }
    }
    if ((int32_t)v7 < 2) {
        return;
    }
    if ((*(uint8_t *)local_1fc & 1) != 0) {
        v154 = local_1b8;
        a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
        v155 = (void *)a1 + 8224;
        *(uint128_t *)v155 = v154;
        a1->f0x202c_32 = 0x3e800000;
        v156 = (uint64_t)a1 + ((uint64_t)v7 << 6) - 32;
        *(uint128_t *)v156 = v_shuffle32x4(*(uint128_t *)v156, *(uint128_u *)v155, 0, 1, 2, 7);
    }
    v157 = a1->f0x14_32;
    if (__builtin_expect(!!(v157 >= v7), 0)) {
        if (v157 > v7) {
            v158 = (uint64_t)v157 << 6;
            v159 = (uint64_t)v7 << 6;
            do {
                v160 = (void *)a1 + v159;
                v161 = v160 + 57;
                *(uint8_t *)v161 = *(uint8_t *)v161 & 0xed;
                v162 = v160 + 48;
                v163 = *(ptr_u *)v162;
                if (__builtin_expect(!!(v163 != NULL), 0)) {
                    VCALL(v163, 0)(v163, 1);
                    *(uint64_u *)v162 = 0;
                }
                v159 = v159 + 64;
            } while (v158 != v159);
        }
    } else {
        v164 = (uint64_t)v7 << 6;
        v165 = (uint64_t)v157 << 6;
        do {
            v166 = (void *)a1 + v165;
            *(uint64_u *)(v166 + 48) = 0;
            *(uint32_u *)(v166 + 64) = 0xffffffff;
            v165 = v165 + 64;
        } while (v164 != v165);
    }
    v167 = (struct s_143542410_41 *)local_208;
    a1->f0x14_32 = v7;
    sub_14060ab30(a1, v167->f0x54_32);
    v168 = local_1f4;
    a1->f0x2030_32 = (((uint32_t)*(uint8_t *)local_1f8 & 1) << 11) | (a1->f0x2030_32 & 0xfffffcfd) | 0x102;
    sub_1414ce970(a1, v168); return;
}

void sub_1435434a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)(a6 != 0 ? (uint64_t)a3 : (uint64_t)a2);
    v2 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        v3 = v_shuffle32x4(v2, 0, 0, 5, 2, 3);
        *(uint128_t *)a4 = v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            v4 = 0;
        } else {
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
            v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
            v19 = (uint32_t)v2;
            v4 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v12)))), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v10, 0, v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        }
        *(uint128_t *)a1 = v_fadd32x4(v_fadd32x4(v4, *(uint128_u *)v1), *(uint128_u *)a1);
    }
    return;
}
