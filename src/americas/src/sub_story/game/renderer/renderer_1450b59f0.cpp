#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/camera/camera_14388d410.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void class_1465009c0::vf2(struct class_1462e6510 *a2)
{
    uint64_t rbx;
    uint8_t v1, v7, v10, v12, v13, v18, v46, v59, v66, v111;
    uint32_t v2, v14, v17, v23, v24, v67;
    struct s_1450b59f0_35 *v3;
    void *v4, *v6, *v54, *v55;
    uint64_t v5, v8, v9, v11, v68;
    struct s_1450b59f0_32 *v15;
    struct s_1450b59f0_34 *v16;
    struct s_1450b59f0_33 *v19;
    uint128_t v20, v21, v22, v32, v33, v34, v36, v37, v42, v43, v44, v45, v53, v56, v57, v58, v83, v84,
        v91, v98, v99, v100, v101, v104, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v144;
    float v25, v26, v27, v28, v29, v30, v35, v47, v49, v50, v51, v60, v62, v63, v64, v69, v70, v72, v74,
        v75, v77, v78, v80, v81, v85, v86, v88, v89, v92, v93, v95, v96, v102, v103, v105, v106, v107,
        v108, v109, v122, v124, v125, v127, v128, v130, v131, v133, v135, v136, v138, v139, v141, v142,
        v145, v147, v148, v150, v151, v153, v154, v156, v157, v159, v161, v163, v164, v166, v168, v170,
        v172, v174, v176, v178, v180, v181;
    bool v31, v48, v52, v61, v65, v71, v73, v76, v79, v82, v87, v90, v94, v97, v110, v123, v126, v129,
        v132, v134, v137, v140, v143, v146, v149, v152, v155, v158, v160, v162, v165, v167, v169, v171,
        v173, v175, v177, v179, v182;
    int32_t v38, v39, v40, v41;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = this->f0x22b_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        if (a2->f0x30_8 != 4) {
            return;
        }
        v3 = (struct s_1450b59f0_35 *)a2->f0x28_64;
        v4 = (void *)sub_144e3bfa0(a2);
        v5 = sub_144e8f430(v4, *(uint32_u *)&g_148fe0fd4);
        v6 = (void *)a2->f0x20_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0;
        } else {
            v8 = sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_14999f0e4);
            v7 = v8 != 0;
        }
        if (__builtin_expect(!!(v7 != 0 || v5 != 0 || v3->f0x138_8 == 21), 0)) {
            if (__builtin_expect(!!(((v5 == 0) & (v7 ^ 1)) == 0), 0)) {
                sub_1401f2cf0(this, a2); return;
            }
            VCALL(v3, 35)(v3);
            sub_1401f26d0(this, a2); return;
        }
    } else {
        if ((int8_t)a2->f0xec_8 < 0) {
            v2 = (rbx & 0xffffffffffffff00) | ((v1 & 0xbe) | (uint8_t)sub_144e23920(a2->f0x9c_32));
        }
        v9 = v2;
        v10 = (uint8_t)v2 & 0xfb;
        this->f0x22b_8 = v10;
        if (((uint8_t)v2 & 1) != 0) {
            v11 = (v9 & 0xffffffffffffff00) | (uint8_t)(v10 | ((uint8_t)sub_144e23920(a2->f0x9c_32) << 2));
        } else {
            v11 = (v9 & 0xffffffffffffff00) | v10;
        }
        v12 = (uint8_t)v11 & 0xfd;
        v13 = v12;
        this->f0x22b_8 = v12;
        v14 = a2->f0x9c_32;
        v15 = (struct s_1450b59f0_32 *)sub_144dd7540(v14);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = (struct s_1450b59f0_34 *)v15->f0x898_64;
            if (((v16 != NULL) & (v15->f0x10_8 >> 5)) != 1) {
                v17 = v14;
            } else if ((uint8_t)sub_144e3fa30(v14) == 0 || (int8_t)v16->f0xec_8 > -1) {
                v17 = v14;
            } else {
                v18 = (uint8_t)v11 | 2;
                this->f0x22b_8 = v18;
                v17 = a2->f0x9c_32;
                v13 = v18;
            }
        } else {
            v17 = v14;
        }
        v19 = (struct s_1450b59f0_33 *)sub_144e726b0(v17);
        if (__builtin_expect(!!((v13 & 1) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v19->f0xb0_8) != 0), 0)) {
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_f8, local_d8);
                ((void (*)(FD_ANYARGS))sub_1401f26e0)(local_d8,   &v20);
                sub_144f4f180(((struct s_1401774e0_33 *)(v19)), ((struct s_140007210_32 *)(&local_118)));
                v21 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v19)) + 160), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v_shlv32x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v21, 0) & v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21))), 0x1800000010);
                v23 = (f32_to_i32_trunc(255.0f * v19->f0xa8_f32) & 0xff) | ((f32_to_i32_trunc(255.0f * v19->f0xac_f32) & 0xff) << 8) | ((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 1, 1) | (uint32_t)v22);
                if (__builtin_expect(!!(this->f0x30_32 != v23), 0)) {
                    this->f0x30_32 = v23;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                }
                v24 = v19->f0x29c_32;
                v25 = (float)(int32_t)((v24 >> 16) & 0xff);
                v26 = v25 * 0.003921569f;
                v27 = (float)(int32_t)((v24 >> 8) & 0xff);
                v28 = (float)(int32_t)(v24 & 0xff);
                v29 = v27 * 0.003921569f;
                v30 = v28 * 0.003921569f;
                v31 = 0.0f >= v29;
                if (v31 || 0.0f >= v30 || 0.0f >= v26) {
                    if (__builtin_expect(!!(0.0f >= v26), 1)) {
                        v32 = 0;
                    } else if (0.04045f >= v26) {
                        v32 = insert128(__clobbered_xmm3, as_u32(v25 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v26)) {
                        v32 = 0x3f800000;
                    } else {
                        v32 = powf(f32_fma(v25, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    if (__builtin_expect(!!(v31), 1)) {
                        v33 = 0;
                    } else if (0.04045f >= v29) {
                        v33 = insert128(__clobbered_xmm3, as_u32(v27 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v29)) {
                        v33 = 0x3f800000;
                    } else {
                        v33 = powf(f32_fma(v27, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v34 = v_shuffle32x4(v32, v33, 0, 4, 2, 3);
                    if (0.0f >= v30) {
                        v35 = 0.0f;
                    } else if (0.04045f >= v30) {
                        v35 = v28 * 0.000303527f;
                    } else if (1.0f >= v30) {
                        v35 = as_f32((uint32_t)as_u128(powf(f32_fma(v28, 0.003717127f, 0.052132703f), 2.4f)));
                    } else {
                        v35 = 1.0f;
                    }
                } else {
                    if (0.04045f >= v26) {
                        v36 = insert128(__clobbered_xmm3, as_u32(v25 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v26)) {
                        v36 = 0x3f800000;
                    } else {
                        v36 = powf(f32_fma(v25, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    if (__builtin_expect(!!(0.04045f >= v29), 0)) {
                        v37 = insert128(__clobbered_xmm3, as_u32(v27 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v29)) {
                        v37 = 0x3f800000;
                    } else {
                        v37 = powf(f32_fma(v27, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v34 = v_shuffle32x4(v36, v37, 0, 4, 2, 3);
                    if (0.04045f >= v30) {
                        v35 = v28 * 0.000303527f;
                    } else if (!(1.0f >= v30)) {
                        v35 = 1.0f;
                    } else {
                        v35 = as_f32((uint32_t)as_u128(powf(f32_fma(v28, 0.003717127f, 0.052132703f), 2.4f)));
                    }
                }
                v38 = f32_to_i32_trunc((float)(int32_t)(v24 >> 24) + 0.5f);
                v39 = f32_to_i32_trunc(f32_fma(v35, 255.0f, 0.5f));
                v40 = v38 > 254 ? 255 : v38;
                v41 = v39 < 255 ? v39 : 255;
                v42 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v34, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
                v43 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)(v42 >> 32) | (~(v41 >> 31) & v41) | ((uint32_t)v42 | ((~(v40 >> 31) & v40) << 24)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v44 = v_fcmp_une32x4((uint128_t)this->f0x34_64, v43);
                v45 = v_shuffle64x2(v43, v43, 1, 2);
                v46 = movemask64x2(v_shuffle32x4(v44, v44, 0, 0, 5, 5));
                if ((v46 & 1) == 0 && v46 >> 1 == 0) {
                    v47 = this->f0x3c_f32;
                    v48 = f32_unordered(v47, as_f32((uint32_t)v45));
                    if (!f32_lessgreater(v47, as_f32((uint32_t)v45)) && !v48) goto L_b129;
                }
                this->f0x34_64 = v43;
                this->f0x3c_32 = v45;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
            L_b129:
                v49 = as_f32((uint32_t)v20) * v19->f0x80_f32;
                v50 = this->f0x88_f32;
                if (v50 == v49) goto L_b9;
                this->f0x88_f32 = v49;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                goto L_b9;
            }
        }
        local_118 = 0xc0000000c0000000;
        if (this->f0x30_32 != 0) {
            this->f0x30_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v51 = this->f0x88_f32;
        v52 = f32_unordered(v51, 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v51, 1.0f)), 0)) {
            this->f0x88_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        } else if (v52) {
            this->f0x88_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    L_b9:
        sub_1450b6bc0(&local_118);
        v53 = local_118;
        v54 = ((char *)((void *)this)) + 32;
        if ((v_fcmp_une32x4(v53, *(uint128_u *)v54) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_u *)v54 = v53;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        this->f0x1d4_32 = v19->f0xe4_32;
        v55 = (void *)sub_144e63d10(a2->f0x9c_32);
        if (v55 == NULL) {
            local_108 = 0;
            v56 = 0;
        } else {
            sub_144fbe900(v55, &local_108);
            v56 = local_108;
        }
        v57 = v_shuffle64x2(v56, v56, 1, 2);
        v58 = v_fcmp_une32x4((uint128_t)this->f0xb0_64, v56);
        v59 = movemask64x2(v_shuffle32x4(v58, v58, 0, 0, 5, 5));
        if ((v59 & 1) == 0 && v59 >> 1 == 0) {
            v60 = this->f0xb8_f32;
            v61 = f32_unordered(v60, as_f32((uint32_t)v57));
            if (!f32_lessgreater(v60, as_f32((uint32_t)v57)) && !v61) goto L_b16;
        }
        this->f0xb0_64 = v56;
        this->f0xb8_32 = v57;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b16:
        v62 = this->f0x98_f32;
        if (0.0f > v62) {
            this->f0x98_32 = v19->f0xf8_32;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
            v62 = this->f0x98_f32;
        }
        v63 = v19->f0xf8_f32;
        v64 = v63 - v62;
        if (__builtin_expect(!!(!(0.01f > as_f32(as_u32(v64) & 0x7fffffff))), 0)) {
            v63 = f32_fma(1.0f - as_f32((uint32_t)as_u128(powf(0.1f, *(uint32_u *)&g_14abbef4c))), v64, v62);
        }
        v65 = f32_unordered(v62, v63);
        if (f32_lessgreater(v62, v63) || v65) {
            this->f0x98_f32 = v63;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 0)) {
            v66 = 0;
        } else {
            v67 = a2->f0xa0_32;
            v68 = sub_144d9d7a0((uint16_t)v67, v67 >> 16);
            v66 = (uint8_t)v68 << 5;
        }
        this->f0x22b_8 = (this->f0x22b_8 & 0xdf) | v66;
        v69 = this->f0x9c_f32;
        v70 = (float)(int32_t)(uint32_t)(v66 >> 5);
        v71 = f32_unordered(v69, v70);
        if (f32_lessgreater(v69, v70) || v71) {
            this->f0x9c_f32 = v70;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        sub_1450b6d20(this, ((struct s_14388d410_33 *)(v19)));
        v72 = this->f0x90_f32;
        v73 = f32_unordered(v72, 1.0f);
        if (f32_lessgreater(v72, 1.0f) || v73) {
            this->f0x90_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v74 = f32_fma(v19->f0x370_f32, v19->f0x374_f32, v19->f0x378_f32);
        if (__builtin_expect(!!(v74 > 1.0f || 0.0f > v74), 0)) {
            v74 = as_f32((uint32_t)-(int32_t)!(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74)));
        }
        v75 = this->f0x8c_f32;
        v76 = f32_unordered(v75, v74);
        if (f32_lessgreater(v75, v74) || v76) {
            this->f0x8c_f32 = v74;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v77 = v19->f0x3a0_f32;
        v78 = this->f0x1b0_f32;
        v79 = f32_unordered(v78, v77);
        if (f32_lessgreater(v78, v77) || v79) {
            this->f0x1b0_f32 = v77;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v80 = v19->f0x3a4_f32;
        v81 = this->f0x1b4_f32;
        v82 = f32_unordered(v81, v80);
        if (f32_lessgreater(v81, v80) || v82) {
            this->f0x1b4_f32 = v80;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        __unknown("unlifted vcvtps2ph",   v19->f0x3b0_32,   &v83);
        this->f0x1ba_16 = v83;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        __unknown("unlifted vcvtps2ph",   v19->f0x3b4_32,   &v84);
        this->f0x1b8_16 = v84;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        v85 = v19->f0x388_f32;
        v86 = this->f0x80_f32;
        v87 = f32_unordered(v86, v85);
        if (f32_lessgreater(v86, v85) || v87) {
            this->f0x80_f32 = v85;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v88 = v19->f0x38c_f32;
        v89 = this->f0x84_f32;
        v90 = f32_unordered(v89, v88);
        if (f32_lessgreater(v89, v88) || v90) {
            this->f0x84_f32 = v88;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v91 = sub_1450b6c40(((struct s_1450b6c40_0 *)(v19)));
        v92 = this->f0x74_f32;
        v93 = 1.0f - as_f32((uint32_t)v91);
        v94 = f32_unordered(v92, v93);
        if (f32_lessgreater(v92, v93) || v94) {
            this->f0x74_f32 = v93;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v95 = v19->f0xc4_f32;
        v96 = this->f0x1a4_f32;
        v97 = f32_unordered(v96, v95);
        if (f32_lessgreater(v96, v95) || v97) {
            this->f0x1a4_f32 = v95;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        *(uint128_u *)(((char *)((void *)this)) + 452) = *(uint128_u *)(((char *)((void *)v19)) + 232);
        v98 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
        class_1462e6510__vf39((struct class_1462e6510 *)a2, &local_e8);
        v99 = v_fsub32x4(v98, local_e8);
        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
        v103 = as_f32(rsqrtss(as_u32(v102)));
        v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v102), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102), 0, 32);
        this->f0x1c0_32 = v104;
        v105 = this->f0x94_f32;
        if ((this->f0x22b_8 & 1) != 0) {
            v106 = *(float_u *)&g_148fc01b8;
            v107 = *(float_u *)&g_148fc01bc;
        } else {
            v106 = *(float_u *)&g_148fc01b0;
            v107 = *(float_u *)&g_148fc01b4;
        }
        v108 = (as_f32((uint32_t)v104) - v106) / (v107 - v106);
        v109 = as_f32((uint32_t)v_select32x4(insert128(v104, (uint32_t)-(int32_t)(v108 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v108)), 0, 32)));
        v110 = f32_unordered(v105, v109);
        if (f32_lessgreater(v105, v109) || v110) {
            this->f0x94_f32 = v109;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if (this->f0x194_32 != 0) {
            this->f0x194_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v111 = this->f0x22b_8;
        v112 = (uint128_t)as_u32((float)(int32_t)(uint32_t)this->f0x22a_8 * 0.003921569f);
        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        if ((v111 & 4) != 0) {
            v114 = u128(0xbf800000bf800000, 0xbf800000bf4ccccd);
            v115 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v116 = v_fneg32x4(v115);
            v117 = v_fmuladd32x4(v113, v114, v116);
            v118 = v_fmuladd32x4(v113, v115, v116);
        } else if ((v111 & 2) != 0) {
            v119 = u128(0xbf800000bf800000, 0xbf800000bf733333);
            v120 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v121 = v_fneg32x4(v120);
            v117 = v_fmuladd32x4(v113, v119, v121);
            v118 = v_fmuladd32x4(v113, v120, v121);
        } else {
            v117 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v122 = this->f0x40_f32;
        v123 = f32_unordered(v122, as_f32((uint32_t)v117));
        if (f32_lessgreater(v122, as_f32((uint32_t)v117)) || v123) {
            this->f0x40_32 = v117;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v124 = this->f0x44_f32;
        v125 = as_f32((uint32_t)v_shuffle32x4(v117, v117, 1, 1, 3, 3));
        v126 = f32_unordered(v124, v125);
        if (f32_lessgreater(v124, v125) || v126) {
            this->f0x44_f32 = v125;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v127 = this->f0x48_f32;
        v128 = as_f32((uint32_t)v_shuffle64x2(v117, v117, 1, 2));
        v129 = f32_unordered(v127, v128);
        if (f32_lessgreater(v127, v128) || v129) {
            this->f0x48_f32 = v128;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v130 = this->f0x4c_f32;
        v131 = as_f32((uint32_t)v_shuffle32x4(v117, v117, 3, 3, 7, 7));
        v132 = f32_unordered(v130, v131);
        if (f32_lessgreater(v130, v131) || v132) {
            this->f0x4c_f32 = v131;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v133 = this->f0x50_f32;
        v134 = f32_unordered(v133, as_f32((uint32_t)v118));
        if (f32_lessgreater(v133, as_f32((uint32_t)v118)) || v134) {
            this->f0x50_32 = v118;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v135 = this->f0x54_f32;
        v136 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 3, 3));
        v137 = f32_unordered(v135, v136);
        if (f32_lessgreater(v135, v136) || v137) {
            this->f0x54_f32 = v136;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v138 = this->f0x58_f32;
        v139 = as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2));
        v140 = f32_unordered(v138, v139);
        if (f32_lessgreater(v138, v139) || v140) {
            this->f0x58_f32 = v139;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v141 = this->f0x5c_f32;
        v142 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 3, 3, 7, 7));
        v143 = f32_unordered(v141, v142);
        if (f32_lessgreater(v141, v142) || v143) {
            this->f0x5c_f32 = v142;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if ((uint8_t)sub_144e6bf20() != 0) {
            v144 = u128(0x3dcccccd00000000, 0x3eb33333);
        } else {
            v144 = u128(0x3dcccccd3eb33333, 0x410000003eb33333);
        }
        v145 = this->f0x60_f32;
        v146 = f32_unordered(v145, as_f32((uint32_t)v144));
        if (f32_lessgreater(v145, as_f32((uint32_t)v144)) || v146) {
            this->f0x60_32 = v144;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v147 = this->f0x64_f32;
        v148 = as_f32((uint32_t)v_shuffle32x4(v144, v144, 1, 1, 3, 3));
        v149 = f32_unordered(v147, v148);
        if (f32_lessgreater(v147, v148) || v149) {
            this->f0x64_f32 = v148;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v150 = this->f0x68_f32;
        v151 = as_f32((uint32_t)v_shuffle64x2(v144, v144, 1, 2));
        v152 = f32_unordered(v150, v151);
        if (f32_lessgreater(v150, v151) || v152) {
            this->f0x68_f32 = v151;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v153 = this->f0x6c_f32;
        v154 = as_f32((uint32_t)v_shuffle32x4(v144, v144, 3, 3, 7, 7));
        v155 = f32_unordered(v153, v154);
        if (f32_lessgreater(v153, v154) || v155) {
            this->f0x6c_f32 = v154;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v156 = this->f0x70_f32;
        v157 = *(float_u *)&g_146ba7c2c;
        v158 = f32_unordered(v156, v157);
        if (f32_lessgreater(v156, v157) || v158) {
            this->f0x70_f32 = v157;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v159 = this->f0x78_f32;
        v160 = f32_unordered(v159, 0.093f);
        if (f32_lessgreater(v159, 0.093f) || v160) {
            this->f0x78_32 = 0x3dbe76c9;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v161 = this->f0x7c_f32;
        v162 = f32_unordered(v161, 0.0f);
        if (f32_lessgreater(v161, 0.0f) || v162) {
            this->f0x7c_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v163 = *(float_u *)&g_148f02a68;
        v164 = this->f0x180_f32;
        v165 = f32_unordered(v164, v163);
        if (f32_lessgreater(v164, v163) || v165) {
            this->f0x180_f32 = v163;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v166 = this->f0x164_f32;
        v167 = f32_unordered(v166, 0.1f);
        if (!f32_lessgreater(v166, 0.1f) && !v167) {
            v168 = this->f0x168_f32;
            v169 = f32_unordered(v168, 0.0f);
            if (!f32_lessgreater(v168, 0.0f) && !v169) goto L_b89;
        }
        this->f0x164_64 = 0x3dcccccd;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b89:
        v170 = this->f0x16c_f32;
        v171 = f32_unordered(v170, 0.1f);
        if (!f32_lessgreater(v170, 0.1f) && !v171) {
            v172 = this->f0x170_f32;
            v173 = f32_unordered(v172, 0.0f);
            if (!f32_lessgreater(v172, 0.0f) && !v173) goto L_b93;
        }
        this->f0x16c_64 = 0x3dcccccd;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b93:
        v174 = this->f0x174_f32;
        v175 = f32_unordered(v174, 0.0f);
        if (!f32_lessgreater(v174, 0.0f) && !v175) {
            v176 = this->f0x178_f32;
            v177 = f32_unordered(v176, 0.0f);
            if (!f32_lessgreater(v176, 0.0f) && !v177) {
                v178 = this->f0x17c_f32;
                v179 = f32_unordered(v178, 0.0f);
                if (!f32_lessgreater(v178, 0.0f) && !v179) goto L_b99;
            }
        }
        this->f0x174_64 = 0;
        this->f0x17c_32 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b99:
        v180 = this->f0xa8_f32;
        v181 = this->f0x1d8_f32;
        v182 = f32_unordered(v180, v181);
        if (f32_lessgreater(v180, v181) || v182) {
            this->f0xa8_f32 = v181;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    return;
}

void sub_1450b6bc0(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    return;
}

int8_t sub_1450b6bd0(struct s_1450b6bd0_0 *a1)
{
    uint8_t v1, v3, v4;
    struct s_1450b6bd0_32 *v2;

    v1 = a1->f0x18_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
        return v1;
    }
    v2 = (struct s_1450b6bd0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x17_8 = v2->f0x17_8 | 0x80;
        v3 = a1->f0x18_8;
    }
    v4 = v3 | 2;
    a1->f0x18_8 = v4;
    return v4;
}

void *class_1462e6510__vf39(struct class_1462e6510 *self, void *a2)
{
    struct s_1450b6bf0_32 *v1;
    uint128_t local_18;

    v1 = (struct s_1450b6bf0_32 *)self->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0xc_32 == 0), 0)) {
        local_18 = *(uint128_t *)(((char *)((void *)self)) + 112);
        sub_144dc3790(&local_18, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return a2;
}

float sub_1450b6c40(struct s_1450b6c40_0 *a1)
{
    uint128_t v1;

    if (a1->f0xc9_8 != 1) {
        v1 = 0;
    } else {
        v1 = sub_1450b6ca0(a1->f0xe0_32, a1->f0xdc_32, a1->f0xd8_32, a1->f0xcc_32, a1->f0xd0_32, a1->f0xd4_32);
    }
    return as_f32((uint32_t)v1);
}

float sub_1450b6ca0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a2 + a1 + a3;
    if (__builtin_expect(!!(v3 > 1.0f || 0.0f > v3), 0)) {
        v3 = as_f32((uint32_t)-(int32_t)!(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    }
    v4 = 1.0f - v3;
    return f32_fma(v4, f32_fma(v4, a4, v2 * (v3 + v3)), v3 * v3 * v1);
}

void sub_1450b6d20(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1450b6e40(a1, a2, 0, 0);
    sub_1450b6e40(a1, a2, 1, 1);
    sub_1450b6d70(a1); return;
}

void sub_1450b6d70(struct class_1465009c0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0xe4_f32 > 0.0f || a1->f0xe8_f32 > 0.0f) {
        v1 = (((uint32_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0xf4_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0xf8_32)) & 1) << 4) | 0x23;
    } else {
        if (a1->f0xec_f32 > 0.0f) {
            v2 = 2;
        } else {
            v2 = 0;
        }
        v3 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0xf4_32) | (uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0xf8_32)) & 1) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 16);
        v1 = !(a1->f0xfc_f32 > 0.0f) ? v3 : v3 + 32;
    }
    if (a1->f0x18c_32 != v1) {
        a1->f0x18c_32 = v1;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

void sub_1450b6e40(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v8, *v9, *v11, *v15, *v18, *v37, *v41, *v48, *v52, *v56, *v60, *v64, *v71, *v75,
        *v79;
    uint64_t v2;
    float v5, v6, v10, v12, v14, v16, v19, v26, v29, v30, v32, v34, v36, v38, v40, v42, v44, v45, v46,
        v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v68, v69, v70, v72, v74, v76, v78, v80,
        v82, v83, v84;
    bool v7, v13, v17, v27, v31, v33, v35, v39, v43, v50, v54, v58, v62, v66, v73, v77, v81;
    uint32_t v20, v21, v22, v23;
    uint128_t v24, v25, v28;

    v1 = ((char *)((void *)a2)) + 296;
    v2 = (uint64_t)a3 * 184;
    v3 = ((char *)((void *)a1)) + ((uint64_t)a4 << 4);
    v4 = ((char *)(v3)) + 228;
    v5 = *(float_u *)v4;
    v6 = *(float_u *)(((char *)((void *)a2)) + v2 + 340);
    v7 = f32_unordered(v5, v6);
    if (__builtin_expect(!!(f32_lessgreater(v5, v6) || v7), 0)) {
        *(float_u *)v4 = v6;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v8 = ((char *)(v1)) + v2;
    v9 = ((char *)(v8)) + 48;
    v10 = *(float_u *)v9;
    v11 = ((char *)(v3)) + 232;
    v12 = *(float_u *)v11;
    v13 = f32_unordered(v12, v10);
    if (f32_lessgreater(v12, v10) || v13) {
        *(float_u *)v11 = v10;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v14 = *(float_u *)(((char *)(v8)) + 52);
    v15 = ((char *)(v3)) + 236;
    v16 = *(float_u *)v15;
    v17 = f32_unordered(v16, v14);
    if (f32_lessgreater(v16, v14) || v17) {
        *(float_u *)v15 = v14;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v18 = ((char *)(v3)) + 196;
    v19 = *(float_u *)v18;
    v20 = f32_to_i32_trunc(f32_fma(*(float_u *)(((char *)(v8)) + 40), 255.0f, 0.5f));
    v21 = v20 > 254 ? 255 : v20;
    v22 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)(((char *)(v8)) + 28), 0.5f));
    v23 = v22 < 255 ? v22 : 255;
    v24 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)*(uint64_u *)(((char *)(v8)) + 32), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    v25 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v24 | ((uint32_t)(v24 >> 32) | (((~(v21 >> 31) & v21) << 24) | (~(v23 >> 31) & v23))))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v26 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + 104);
    v27 = f32_unordered(v19, as_f32((uint32_t)v25));
    v28 = v_shuffle64x2(v25, v25, 1, 2);
    if (__builtin_expect(!!(!f32_lessgreater(v19, as_f32((uint32_t)v25)) && !v27), 1)) {
        v29 = *(float_u *)(((char *)(v3)) + 200);
        v30 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
        v31 = f32_unordered(v29, v30);
        if (!f32_lessgreater(v29, v30) && !v31) {
            v32 = *(float_u *)(((char *)(v3)) + 204);
            v33 = f32_unordered(v32, as_f32((uint32_t)v28));
            if (__builtin_expect(!!(!f32_lessgreater(v32, as_f32((uint32_t)v28)) && !v33), 1)) {
                v34 = *(float_u *)(((char *)(v3)) + 208);
                v35 = f32_unordered(v34, v26);
                if (!f32_lessgreater(v34, v26) && !v35) goto L_b14;
            }
        }
    }
    *(uint64_u *)v18 = v25;
    *(uint32_u *)(((char *)(v3)) + 204) = v28;
    *(float_u *)(((char *)(v3)) + 208) = v26;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
L_b14:
    v36 = *(float_u *)(((char *)(v8)) + 108);
    v37 = ((char *)(v3)) + 324;
    v38 = *(float_u *)v37;
    v39 = f32_unordered(v38, v36);
    if (f32_lessgreater(v38, v36) || v39) {
        *(float_u *)v37 = v36;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v40 = *(float_u *)(((char *)(v8)) + 112);
    v41 = ((char *)(v3)) + 328;
    v42 = *(float_u *)v41;
    v43 = f32_unordered(v42, v40);
    if (f32_lessgreater(v42, v40) || v43) {
        *(float_u *)v41 = v40;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v44 = (*(float_u *)v9 - *(float_u *)(((char *)(v8)) + 120)) * *(float_u *)(((char *)(v8)) + 124);
    if (v44 > 1.0f) {
        v45 = 1.0f;
    } else {
        v45 = v44;
    }
    if (0.0f > v44) {
        v45 = 0.0f;
    }
    v46 = *(float_u *)(((char *)(v8)) + 128);
    v47 = f32_fma(v45, *(float_u *)(((char *)(v8)) + 132) - v46, v46);
    v48 = ((char *)(v3)) + 332;
    v49 = *(float_u *)v48;
    v50 = f32_unordered(v49, v47);
    if (f32_lessgreater(v49, v47) || v50) {
        *(float_u *)v48 = v47;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v51 = *(float_u *)(((char *)(v8)) + 116);
    v52 = ((char *)(v3)) + 336;
    v53 = *(float_u *)v52;
    v54 = f32_unordered(v53, v51);
    if (f32_lessgreater(v53, v51) || v54) {
        *(float_u *)v52 = v51;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v55 = *(float_u *)(((char *)(v8)) + 160);
    v56 = ((char *)(v3)) + 260;
    v57 = *(float_u *)v56;
    v58 = f32_unordered(v57, v55);
    if (f32_lessgreater(v57, v55) || v58) {
        *(float_u *)v56 = v55;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v59 = *(float_u *)(((char *)(v8)) + 164);
    v60 = ((char *)(v3)) + 264;
    v61 = *(float_u *)v60;
    v62 = f32_unordered(v61, v59);
    if (f32_lessgreater(v61, v59) || v62) {
        *(float_u *)v60 = v59;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v63 = *(float_u *)(((char *)(v8)) + 168);
    v64 = ((char *)(v3)) + 268;
    v65 = *(float_u *)v64;
    v66 = f32_unordered(v65, v63);
    if (f32_lessgreater(v65, v63) || v66) {
        *(float_u *)v64 = v63;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v67 = (*(float_u *)v9 - *(float_u *)(((char *)(v8)) + 136)) * *(float_u *)(((char *)(v8)) + 140);
    if (v67 > 1.0f) {
        v68 = 1.0f;
    } else {
        v68 = v67;
    }
    if (0.0f > v67) {
        v68 = 0.0f;
    }
    v69 = *(float_u *)(((char *)(v8)) + 144);
    v70 = f32_fma(v68, *(float_u *)(((char *)(v8)) + 148) - v69, v69);
    v71 = ((char *)(v3)) + 272;
    v72 = *(float_u *)v71;
    v73 = f32_unordered(v72, v70);
    if (f32_lessgreater(v72, v70) || v73) {
        *(float_u *)v71 = v70;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v74 = *(float_u *)(((char *)(v8)) + 156);
    v75 = ((char *)(v3)) + 292;
    v76 = *(float_u *)v75;
    v77 = f32_unordered(v76, v74);
    if (f32_lessgreater(v76, v74) || v77) {
        *(float_u *)v75 = v74;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v78 = *(float_u *)(((char *)(v8)) + 152);
    v79 = ((char *)(v3)) + 296;
    v80 = *(float_u *)v79;
    v81 = f32_unordered(v80, v78);
    if (f32_lessgreater(v80, v78) || v81) {
        *(float_u *)v79 = v78;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if (a2->f0x123_8 != 1) {
        return;
    }
    v82 = *(float_u *)v4;
    if (v82 != 0.0f) {
        *(uint32_u *)v4 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v83 = *(float_u *)v11;
    if (v83 != 0.0f) {
        *(uint32_u *)v11 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v84 = *(float_u *)v15;
    if (v84 != 0.0f) {
        *(uint32_u *)v15 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}
