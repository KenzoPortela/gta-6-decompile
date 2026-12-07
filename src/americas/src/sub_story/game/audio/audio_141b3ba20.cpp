#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b3ba20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/animation/animation_141196b90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/network/network_141b3cc20.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1466988f0::vf9(struct s_141b3ba20_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v12, v15, v18, v19, v21, v27, v28, v29, v31, v35, v45, v49, v52, v58, v62, v82, v96,
        v98, v149, v153, v156, v160, v163, v164, v166, v173, v174;
    void *v2, *v4, *v32, *v33, *v34, *v36, *v44, *v47, *v48, *v51, *v101, *v140, *v147, *v151, *v152,
        *v155, *v157, *v159, *v168;
    struct s_144f62a80_2 *v3;
    uint128_t v5, v8, v10, v42, v55, v56, v57, v59, v60, v61, v63, v64, v65, v66, v67, v70, v74, v75,
        v76, v77, v78, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v141, v142, v143, v144, v145;
    struct s_141b3ba20_37 *v6, *v37, *v84, *v161, *v170, *v175, *v177;
    float v7, v9, v13, v14, v16, v68, v69, v71, v79, v94, v100, v106;
    struct s_141b3ba20_42 *v11;
    int32_t v17, v23, v54, v80, v81, v162, v169;
    struct s_141b3ba20_43 *v20;
    uint32_t v22, v25, v26, v46, v50, v73, v86, v91, v92, v93, v95, v97, v146, v148, v150, v154, v167,
        v179, v180;
    struct s_141b3ba20_44 *v24;
    struct class_1463ce850 *v30;
    struct s_141b3ba20_46 *v38;
    struct s_141b3ba20_47 *v39;
    uint8_t v40, v41, v43, v85, v87, v178;
    struct s_141b3ba20_38 *v53, *v72, *v172;
    struct s_141b3ba20_48 *v83;
    struct s_141b3ba20_67 *v88;
    struct s_141b3ba20_45 *v89;
    struct s_141b3ba20_49 *v90;
    struct s_141b3ba20_54 *v99;
    struct s_141b3ba20_60 *v118;
    bool v129;
    struct s_141b3ba20_64 *v139;
    struct s_144f62a80_2 *v158;
    struct s_141b3ba20_39 *v165;
    struct s_141b3ba20_65 *v171;
    struct s_141b3ba20_66 *v176;
    struct s_141b3ba20_68 *v181;
    struct s_141b3ba20_40 *v182;
    uint64_t local_3d30;
    uint64_t local_3d28;
    uint64_t local_3d20;
    uint8_t local_3d18[16];
    uint8_t local_3d08[16];
    uint128_t local_3cf8;
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        if ((uint32_t)v1 != 11) {
            return v1;
        }
        v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v1 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return v1;
        }
        if (this->f0x60_8 != 0) {
            return v1;
        }
        v1 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v1;
        }
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
        v5 = *(uint128_t *)&local_3ce8[48];
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v6 = (struct s_141b3ba20_37 *)a2->f0x38_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            *(uint64_u *)local_3d18 = 0;
            local_3d30 = 0;
            local_3d28 = 0;
            v7 = 0.0f;
            v8 = 0;
            v9 = 0.0f;
            v10 = 0;
        } else {
            local_3d28 = 0;
            v11 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
            v12 = 0;
            v8 = 0;
            v10 = 0;
            v13 = -1.0f;
            v14 = 0.0f;
            v15 = 0;
            v16 = 0.0f;
            for (;;) {
                v17 = v11->f0x0_32;
                if (lshr32(v6->f0x8c_32, (uint32_t)(v17 != 0)) & 1) {
                    v18 = 0xffff000000000000;
                } else {
                    v18 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v17 << 1) + 240) << 48;
                }
                v19 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v17 << 3) + 40))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v17 << 1) + 40));
                v20 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = v20->f0x10_32;
                    v21 = v22 + (v22 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3ce8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v19 << 32) | (v21 | v18));
                v23 = a2->f0xc_32;
                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v23 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v23 << 1) + 40));
                v24 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v26 = v24->f0x10_32;
                    v25 = v26 + (v26 == 0);
                }
                v27 = v25 >> 16;
                v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(v25 >> 16)) {
                    v29 = 0;
                } else {
                    v29 = *(uint64_u *)v28;
                }
                v30 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v31 = v30->vt->vf32(v30, v29, v27);
                if ((uint32_t)v31 == 3) {
                    v32 = *(ptr_u *)local_3ce8;
                    v31 = (uint32_t)v31;
                    if (((uint64_t)0x4400 >> ((uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v32, 52))(v32, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1) {
                        rbp = v31;
                        goto L_b38;
                    }
                    rbp = v31;
                }
                if (__builtin_expect(!!((this->f0x1ec_8 & 2) != 0), 0)) {
                    if ((uint32_t)v31 - 1 >= 2) {
                        rbp = 0;
                        goto L_b36;
                    }
                } else {
                    if (__builtin_expect(!!((uint32_t)v31 - 1 > 1 || (this->f0x1f0_32 & 0x20) != 0), 0)) {
                        rbp = 0;
                        goto L_b36;
                    }
                    rbp = 0;
                }
                v33 = *(ptr_u *)local_3ce8;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(((uint64_t)0x4f9981 >> (VCALL(v33, 52)(v33, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1);
            L_b36:
                v34 = *(ptr_u *)local_3ce8;
                v35 = VCALL(v34, 52)(v34, *(uint32_u *)&local_3ce8[8]);
                v36 = *(ptr_u *)local_3ce8;
                v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | !(((uint64_t)72 >> (VCALL(v36, 52)(v36, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1));
                if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
                    if ((uint32_t)v35 != 22) goto L_b38;
                    if ((this->f0x1e9_8 & 0x10) != 0) goto L_b38;
                }
                a2->f0x10_32 = 0;
                local_3d20 = (uint64_t)v11;
                if (__builtin_expect(!!((int32_t)a2->f0x14_32 >= 1), 0)) {
                    v37 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                    v38 = (struct s_141b3ba20_46 *)((void * (*)(FD_ANYARGS))sub_145165400)(72);
                    a2->f0x40_64 = v37->f0x70_16 * v38->f0x14_32 + v38->f0x8_64;
                    for (;;) {
                        if ((uint8_t)rbp != 0) {
                            v39 = ((struct s_141b3ba20_47 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                            if (v39->f0x156_8 == 1) {
                                v40 = v39->f0x1a_8;
                                v41 = (v40 & 0x20) == 0;
                                if ((v40 & 0x10) == 0) {
                                    if ((v41 | ((v39->f0x1c_8 & 8) >> 3)) != 0 && v39->f0x28_64 == 0) goto L_b49;
                                }
                            }
                            v42 = *(uint128_t *)(a2->f0x40_64 + 64);
                            if (a2->f0x8_32 != 0) {
                                v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v43 = this->f0x1ec_8 & 1;
                                *(uint64_u *)local_3d18 = 0x8000000080000000;
                                *(uint64_u *)&local_3d18[8] = 0x8000000080000000;
                                if (v43 != 0) {
                                    v44 = *(ptr_u *)local_3ce8;
                                    v45 = VCALL(v44, 52)(v44, *(uint32_u *)&local_3ce8[8], u128(0x8000000080000000, 0x8000000080000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (v29 != 0 && ((uint32_t)((uint64_t)1 << ((uint8_t)v45 & 0x3f)) & 0x8001) != 0) {
                                        v46 = this->f0x94_32;
                                        if (v46 != 0) {
                                            v47 = (void *)this->f0x98_64;
                                            v48 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            v49 = 0;
                                            do {
                                                v50 = *(uint32_u *)(((char *)(v47)) + (v49 << 2));
                                                v51 = ((char *)(v48)) + ((uint32_t)(uint16_t)v50 << 4);
                                                if (*(uint16_u *)(((char *)(v51)) + 8) != (uint16_t)(v50 >> 16)) {
                                                    v52 = 0;
                                                } else {
                                                    v52 = *(uint64_u *)v51;
                                                }
                                                if (v52 == v29) goto L_b49;
                                                v49 = v49 + 1;
                                            } while (v46 != v49);
                                        }
                                    }
                                }
                                v53 = (struct s_141b3ba20_38 *)a2->f0x40_64;
                                v54 = a2->f0x8_32;
                                v55 = *(uint128_t *)(((char *)((void *)v53)) + 64);
                                v56 = *(uint128_t *)(((char *)((void *)v53)) + 96);
                                local_3d30 = v54;
                                local_3c68 = v56;
                                local_3c58 = v55;
                                sub_141b3cc20(&local_3c58, ((struct s_140005a50_0 *)(&local_3c68)), local_3d08, (uint32_t)v54);
                                v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v58 = local_3d30;
                                v59 = *(uint128_t *)local_3d08;
                                v60 = *(uint128_t *)(((char *)((void *)v53)) + (v58 << 4));
                                v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v60));
                                v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                                v63 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
                                *(uint128_t *)&local_3ca8[48] = v_sub16x8(v63, v5);
                                v64 = v_shuffle32x4(v_fsub32x4(v63, v5), *(uint128_u *)&local_3ca8[48], 0, 1, 2, 7);
                                v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v68 = as_f32(rsqrtss((uint32_t)v67));
                                v69 = f32_fma(v68 * v68 * as_f32((uint32_t)v67), -0.5f, 0.5f);
                                v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                if (__builtin_expect(!!(v58 != 0), 0)) {
                                    v55 = v55 ^ *(uint128_u *)local_3d18;
                                }
                                local_3d28 = (uint32_t)local_3d28 + 1;
                                v71 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v67)), 0, 32) & insert128(v67, as_u32(f32_fma(v69, v68, v68) * as_f32((uint32_t)v67)), 0, 32)));
                                v15 = v71 > v13 ? v29 : v15;
                                v8 = v_fadd32x4(v55, v8);
                                v10 = v_fadd32x4(v10, v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v64));
                                v13 = f32_max_x86(v71, v13);
                                v14 = v14 + v71;
                            }
                        }
                    L_b49:
                        if ((uint32_t)v35 == 22 && (this->f0x1e9_8 & 0x10) == 0) {
                            v72 = (struct s_141b3ba20_38 *)a2->f0x40_64;
                            v73 = a2->f0x8_32;
                            v74 = *(uint128_t *)(((char *)((void *)v72)) + 64);
                            *(uint128_t *)local_3ca8 = *(uint128_t *)(((char *)((void *)v72)) + 96);
                            local_3cf8 = v74;
                            sub_141b3cc20(&local_3cf8, ((struct s_140005a50_0 *)(local_3ca8)), local_3d08, v73);
                            v75 = *(uint128_t *)local_3d08;
                            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                            v79 = as_f32(rsqrtss((uint32_t)v78));
                            v16 = v16 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v78, as_u32(f32_fma(f32_fma(v79 * v79 * as_f32((uint32_t)v78), -0.5f, 0.5f), v79, v79) * as_f32((uint32_t)v78)), 0, 32)));
                        }
                        v80 = a2->f0x10_32;
                        v81 = v80 + 1;
                        a2->f0x10_32 = v81;
                        if (v81 >= (int32_t)a2->f0x14_32) break;
                        v82 = a2->f0x38_64;
                        local_3d30 = v15;
                        *(uint64_u *)local_3d18 = v12;
                        *(uint64_u *)&local_3ca8[24] = v82;
                        v83 = (struct s_141b3ba20_48 *)sub_145165400();
                        v12 = *(uint64_u *)local_3d18;
                        v15 = local_3d30;
                        a2->f0x40_64 = *(uint16_u *)(*(uint64_u *)&local_3ca8[24] + ((int64_t)v80 << 1) + 114) * v83->f0x14_32 + v83->f0x8_64;
                    }
                }
                v11 = (struct s_141b3ba20_42 *)local_3d20;
            L_b38:
                v84 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                if (v84 == NULL) break;
                v6 = (struct s_141b3ba20_37 *)v84->f0x20_64;
                a2->f0x38_64 = (uint64_t)v6;
                if (v6 == NULL) break;
                a2->f0x10_32 = 0;
                v85 = v6->f0x8b_8;
                a2->f0x14_32 = v85;
                if (v85 == 0) {
                    local_3d30 = v15;
                    *(uint64_u *)local_3d18 = v12;
                    v86 = 1;
                    for (;;) {
                        v87 = v6->f0x8b_8;
                        if (v86 < v87) break;
                        v6 = (struct s_141b3ba20_37 *)v6->f0x20_64;
                        if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b114;
                        while (v6->f0x8b_8 == 0 || v6->f0x4c_8 == 1) {
                            v6 = (struct s_141b3ba20_37 *)v6->f0x20_64;
                            if (v6 == NULL) break;
                        }
                    continue_b114:
                        if (v6 == NULL) {
                            a2->f0x10_32 = v85;
                            a2->f0x38_64 = 0;
                            v7 = v16;
                            v9 = v14;
                            goto L_b55;
                        }
                        v86 = 0;
                    }
                    a2->f0x10_32 = v86;
                    v88 = (struct s_141b3ba20_67 *)sub_145165400();
                    v12 = *(uint64_u *)local_3d18;
                    v15 = local_3d30;
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)v86 << 1) + 112) * v88->f0x14_32 + v88->f0x8_64;
                    a2->f0x14_32 = v87;
                    a2->f0x38_64 = (uint64_t)v6;
                    rbp = v87;
                } else {
                    v89 = (struct s_141b3ba20_45 *)sub_145165400();
                    a2->f0x40_64 = v6->f0x70_16 * v89->f0x14_32 + v89->f0x8_64;
                }
            }
            local_3d30 = v15;
            *(uint64_u *)local_3d18 = v12;
            v7 = v16;
            v9 = v14;
        }
    L_b55:
        v90 = ((struct s_140cf3050_37 *)(*(ptr_u *)&local_3c28[15136]));
        local_3d20 = this->f0x20_64;
        sub_144f62e80(((struct class_146696f80 *)(v90->f0x8_64)));
        v91 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 136);
        v92 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(&local_3c38)), v91);
        v93 = 0;
        v94 = 0.0f;
        while (v92 != v93) {
            sub_1451e9330(((struct class_146696f80 *)(&local_3c38)), v91, ((struct s_14031f560_33 *)(local_3ce8)), v93);
            sub_14536b780(*(uint64_u *)&local_3ce8[8], local_3d08);
            v94 = v94 + *(float_u *)local_3d08;
            v95 = v93 + 1;
            v93 = v95;
        }
        if ((this->f0x1e9_8 & 0x10) == 0) {
            if ((uint8_t)sub_1415a4070(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0) {
                if (v7 > v94 * *(float_u *)(local_3d20 + 108)) {
                    this->f0x1ed_8 = this->f0x1ed_8 | 3;
                }
            }
        }
        v96 = sub_141b3cbd0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v97 = local_3d28;
        if (((v97 == 0) | (uint8_t)v96) == 0) {
            v98 = sub_1415a4000(this);
            v99 = (struct s_141b3ba20_54 *)sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 16))));
            if (v99 == NULL) {
                v100 = 0.0f;
            } else {
                v101 = *(ptr_u *)(v99->f0x1a8_64 + 16);
                v102 = VCALL(v101, 6)(v101);
                v103 = *(uint128_t *)(((char *)((void *)v99)) + 96);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v_shuffle32x4(v103, *(uint128_u *)(((char *)((void *)v99)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v105 = (uint128_t)as_u32(as_f32((uint32_t)v104) * as_f32((uint32_t)v102));
                v100 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle32x4(v104, v104, 2, 2, 6, 6))));
            }
            sub_140047fb0(&local_3c38, local_3ce8);
            v106 = v100 + *(float_u *)local_3ce8;
            v107 = *(uint32_u *)(local_3d20 + 104);
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
            v109 = *(uint128_t *)&local_3ce8[16];
            v110 = *(uint128_t *)local_3ce8;
            v111 = *(uint128_t *)&local_3ce8[32];
            v112 = v_shuffle32x4(v110, v111, 0, 4, 1, 5);
            v113 = v_shuffle32x4(v109, 0, 0, 4, 1, 5);
            v114 = v_shuffle32x4(v112, v113, 2, 6, 3, 7);
            v115 = (uint32_t)v8;
            v116 = v_fmuladd32x4(v114, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v113, 0, 4, 1, 5), v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
            VCALL(&local_3c38, 22)(&local_3c38, local_3d08, v114, v116);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) != 1) {
                v117 = *(uint128_t *)local_3d08;
            } else {
                v118 = (struct s_141b3ba20_60 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                v119 = v118->f0x40_32;
                v120 = v118->f0x44_32;
                v121 = v118->f0x48_32;
                VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
                v122 = *(uint128_t *)local_3ce8;
                v123 = *(uint128_t *)&local_3ce8[32];
                v124 = *(uint128_t *)&local_3ce8[16];
                v125 = v_shuffle32x4(v122, v123, 0, 4, 1, 5);
                v126 = v_shuffle32x4(v124, 0, 0, 4, 1, 5);
                v117 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v122, v123, 2, 6, 3, 7), v_shuffle32x4(v124, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v125, v126, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v125, v126, 0, 4, 1, 5))))), *(uint128_u *)local_3d08);
            }
            v127 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v110, v111, 2, 6, 3, 7), v_shuffle32x4(v109, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v116), v117), 0, 0, 1, 2, 7);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v108) == 0;
            if ((uint8_t)v98 == 0) {
                if (v9 > v106 * *(float_u *)(local_3d20 + 100)) goto L_141b3c61c;
            }
            if (v129) goto L_b60;
            if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) == 0) {
                if ((uint8_t)sub_141196b90(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) == 0 && (this->f0x1ed_8 & 1) == 0) goto L_b60;
            }
        L_141b3c61c:
            *(uint128_t *)&local_3ca8[32] = v5;
            v130 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v131 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v97);
            v132 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v10, v5), *(uint128_u *)&local_3ca8[32], 0, 1, 2, 7);
            v133 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130), v132));
            v134 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v133));
            *(uint128_t *)(((char *)((void *)this)) + 320) = v_shuffle32x4(v_shuffle32x4(v132, v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v132), 0, 1, 2, 7);
            v135 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            *(uint64_u *)local_3d08 = 0;
            *(uint64_u *)&local_3d08[8] = 0x3f800000;
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = rsqrtps(v137);
            local_3c48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v137), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v8), 0x3f800000);
            sub_1416700e0(local_3ce8, &local_3c48, local_3d08);
            v139 = (struct s_141b3ba20_64 *)local_3d30;
            v140 = ((char *)((void *)this)) + 336;
            *(uint128_t *)v140 = *(uint128_t *)local_3ce8;
            v141 = *(uint128_t *)v140;
            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = rsqrtps(v144);
            *(uint128_t *)v140 = v_fcmp_olt32x4(0, v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141);
            this->f0x160_64 = 0x7f7fffff7f7fffff;
            this->f0x104_32 = 0;
            if (v139 != NULL) {
                v146 = v139->f0x10_32;
                v147 = (void *)this->f0x108_64;
                this->f0x104_32 = 1;
                *(uint32_u *)v147 = v146;
            }
            this->f0x1f0_8 = this->f0x1f0_8 | 4;
        }
    L_b60:
        v148 = this->f0x1f0_32;
        if (((uint8_t)v148 & 0x20) == 0) {
            if ((this->f0x1ec_8 & 1) != 0 && (*(uint8_t *)local_3d18 & 1) != 0) {
                v149 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
                if (v149 != 0) {
                    v150 = this->f0x94_32;
                    if (v150 != 0) {
                        v151 = (void *)this->f0x98_64;
                        v152 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v153 = 0;
                        do {
                            v154 = *(uint32_u *)(((char *)(v151)) + (v153 << 2));
                            v155 = ((char *)(v152)) + ((uint32_t)(uint16_t)v154 << 4);
                            if (*(uint16_u *)(((char *)(v155)) + 8) != (uint16_t)(v154 >> 16)) {
                                v156 = 0;
                            } else {
                                v156 = *(uint64_u *)v155;
                            }
                            if (v156 == v149) {
                                this->f0x1f0_32 = v148 | 0x20;
                                goto L_b62;
                            }
                            v153 = v153 + 1;
                        } while (v150 != v153);
                    }
                }
            }
        }
    } else {
        v157 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v1 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v157)) + ((uint64_t)*(uint8_t *)(((char *)(v157)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v1 == 0) {
            return v1;
        }
        if (__builtin_expect(!!(this->f0x60_8 != 0), 1)) {
            return v1;
        }
        v158 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v159 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v159)) + ((uint64_t)*(uint8_t *)(((char *)(v159)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v158);
        v160 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v160 == 0 || v160 != *(uint64_u *)(a2->f0x30_64 + 32)) {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v161 = (struct s_141b3ba20_37 *)a2->f0x38_64;
            if (v161 != NULL) {
                for (;;) {
                    v162 = a2->f0x8_32;
                    if (__builtin_expect(!!(lshr32(v161->f0x8c_32, (uint32_t)(v162 != 0)) & 1), 0)) {
                        v163 = 0xffff000000000000;
                    } else {
                        v163 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v162 << 1) + 240) << 48;
                    }
                    v164 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v162 << 3) + 40))), *(uint16_u *)(((char *)((void *)v161)) + ((uint64_t)(uint32_t)v162 << 1) + 40));
                    v165 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v165 == NULL) {
                        v166 = 0;
                    } else {
                        v167 = v165->f0x10_32;
                        v166 = v167 + (v167 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3ce8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v164 << 32) | (v166 | v163));
                    if ((this->f0x1ed_8 & 2) != 0) {
                        v168 = *(ptr_u *)local_3ce8;
                        if (((uint64_t)72 >> (VCALL(v168, 52)(v168, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1) {
                            a2->f0x10_32 = 0;
                            v169 = a2->f0x14_32;
                            local_3d28 = v169;
                            if (v169 >= 1) {
                                v170 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                                v171 = (struct s_141b3ba20_65 *)((void * (*)(FD_ANYARGS))sub_145165400)(72);
                                v172 = (struct s_141b3ba20_38 *)(v170->f0x70_16 * v171->f0x14_32 + v171->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v172;
                                v173 = 0;
                                do {
                                    v174 = v173 + 1;
                                    v172->f0x2c_32 = 0x3e4ccccd;
                                    a2->f0x10_32 = v174;
                                    if (v174 < local_3d28) {
                                        v175 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                                        v176 = (struct s_141b3ba20_66 *)sub_145165400();
                                        v172 = (struct s_141b3ba20_38 *)(*(uint16_u *)(((char *)((void *)v175)) + (v173 << 1) + 114) * v176->f0x14_32 + v176->f0x8_64);
                                        a2->f0x40_64 = (uint64_t)v172;
                                    }
                                    v173 = v174;
                                } while (v173 < local_3d28);
                            }
                        }
                    }
                    v177 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                    if (v177 == NULL) break;
                    v161 = (struct s_141b3ba20_37 *)v177->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v161;
                    if (v161 == NULL) break;
                    v178 = v161->f0x8b_8;
                    a2->f0x10_32 = 0;
                    a2->f0x14_32 = v178;
                    if (v178 == 0) {
                        v179 = 1;
                        for (;;) {
                            v180 = v161->f0x8b_8;
                            if (v179 < v180) break;
                            v161 = (struct s_141b3ba20_37 *)v161->f0x20_64;
                            if (v161 == NULL || a2->f0x18_8 == 0) goto continue_b123;
                            do {
                                if (v161->f0x8b_8 != 0 && v161->f0x4c_8 != 1) goto continue_b123;
                                v161 = (struct s_141b3ba20_37 *)v161->f0x20_64;
                            } while (v161 != NULL);
                        L_141b3ca15:
                            a2->f0x10_32 = v178;
                            a2->f0x38_64 = 0;
                            goto L_b62;
                        continue_b123:
                            if (v161 == NULL) goto L_141b3ca15;
                            v179 = 0;
                        }
                        a2->f0x10_32 = v179;
                        v181 = (struct s_141b3ba20_68 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v161)) + ((uint64_t)v179 << 1) + 112) * v181->f0x14_32 + v181->f0x8_64;
                        a2->f0x14_32 = v180;
                        a2->f0x38_64 = (uint64_t)v161;
                    } else {
                        v182 = (struct s_141b3ba20_40 *)sub_145165400();
                        a2->f0x40_64 = v161->f0x70_16 * v182->f0x14_32 + v182->f0x8_64;
                    }
                }
            }
        }
    }
L_b62:
    local_3c38 = (uint64_t)&g_146696f80;
    v1 = sub_144e2aa90(local_3c28);
    return v1;
}

int8_t sub_141b3cbd0(void *a1)
{
    struct s_141b3cbd0_33 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_141b3cbd0_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v2 = (void *)v1->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 1772) != 255), 0)) {
        v3 = 1;
        if ((uint8_t)(*(uint8_t *)(((char *)(v2)) + 1773) - 3) >= 2) {
            return v3;
        }
    }
    return 0;
}
