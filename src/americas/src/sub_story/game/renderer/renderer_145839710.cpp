#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145839710.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144937520.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_145839710(struct class_146697800 *a1, struct class_1466998a0 *a2, struct s_1415d18e0_0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v21, *v22, *v68, *v122, *v125, *v161, *v169;
    uint8_t v2, v3;
    struct s_145839710_35 *v4;
    uint64_t v5, v8, v11, v14, v62, v64, v66, v120, v123, v124, v126, v170;
    uint32_t v6, v9, v12, v15, v16;
    struct s_145839710_37 *v7;
    struct s_145839710_39 *v10;
    struct s_145839710_41 *v13;
    struct s_145839710_44 *v17, *v25, *v168;
    uint128_t v18, v19, v23, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v52, v53, v54, v61, v63, v65, v67, v70, v71, v72, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v164, v165, v166, v167, v172, v173, v174, v175, v176;
    float v20, v24, v26, v27, v28, v31, v32, v33, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v69,
        v73, v74, v75, v76, v77, v78, v162, v163;
    struct s_145839710_45 *v171;
    uint32_t local_420;
    uint32_t local_41c;
    uint8_t local_418[48];
    uint128_t local_3e8;
    uint8_t local_3d8[64];
    uint8_t local_398[12];
    uint8_t local_388[80];
    uint8_t local_338[16];
    uint8_t local_328[28];
    uint8_t local_308[64];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[28];

    v1 = (void *)a5;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_328))->ctor_2(a2, v2, 0);
    *(ptr_u *)local_328 = (void *)&g_14669b0e0;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v3, 1);
    v4 = ((struct s_145839710_35 *)(*(ptr_u *)&local_328[8]));
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_328[24] << 2) + 60);
    v7 = ((struct s_145839710_37 *)(*(ptr_u *)&local_108[8]));
    *(uint64_u *)&local_418[16] = *(uint64_u *)&local_328[8];
    local_420 = v6;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8))));
    v9 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 60);
    v10 = ((struct s_145839710_39 *)(*(ptr_u *)&local_328[8]));
    *(uint64_u *)&local_418[40] = *(uint64_u *)&local_108[8];
    local_41c = v9;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8))));
    v12 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_328[24] << 2) + 76);
    v13 = ((struct s_145839710_41 *)(*(ptr_u *)&local_108[8]));
    *(uint64_u *)local_388 = *(uint64_u *)&local_328[8];
    *(uint32_u *)&local_388[8] = v12;
    v14 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v13->f0x3b30_64 + 8))));
    v15 = *(uint32_u *)(v14 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    *(uint64_u *)local_398 = *(uint64_u *)&local_108[8];
    *(uint32_u *)&local_398[8] = v15;
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 176)), local_128, a2, 0);
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), local_148, a2, 0);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v16 = a1->f0x105c_32;
        if (v16 != -1) {
            v17 = (struct s_145839710_44 *)a1->f0xf40_64;
            if (v16 == 0) {
                v18 = u128(0xbf400000bf400000, 0xbf400000bf400000);
            } else {
                v18 = u128(0x3f4000003f400000, 0x3f4000003f400000);
            }
            v19 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v20 = v17->f0x128_f32;
            if (v20 >= 0.0f) {
                v21 = (void *)v17->f0x120_64;
                if (v21 != NULL) {
                    v20 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21));
                }
                v22 = ((char *)((void *)v17)) + 256;
                v23 = *(uint128_t *)v22;
                *(uint128_t *)v22 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v17)) + 272), v23), v23);
            } else {
                *(uint128_t *)(((char *)((void *)v17)) + 256) = v19;
            }
            *(uint128_t *)(((char *)((void *)v17)) + 272) = v19;
            v17->f0x128_32 = 0;
        }
        v24 = a1->f0x40_f32;
        v25 = (struct s_145839710_44 *)a1->f0xf40_64;
        if (!(0.0f >= v24)) {
            v26 = v25->f0x128_f32;
            if (v26 >= 0.0f) {
                v27 = v25->f0x12c_f32;
                if (0.0f >= v27) {
                    v28 = 1.0f;
                } else {
                    v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v25)) + 256), *(uint128_u *)(((char *)((void *)v25)) + 272));
                    v30 = v_fmul32x4(v29, v29);
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    v32 = as_f32(rsqrtss(as_u32(v31)));
                    v33 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32))) / v27;
                    if (!(v33 > 0.0f)) {
                        v28 = 1.0f;
                    } else {
                        v28 = f32_min_x86(v24 / v33 + v26, 1.0f);
                    }
                }
                v25->f0x128_f32 = v28;
                v25 = (struct s_145839710_44 *)a1->f0xf40_64;
            }
        }
        local_178 = *(uint128_t *)v1;
        sub_144937da0(v25, local_3d8, a2, &local_178, ((uint64_t)(local_388)), ((uint64_t)(local_398)), ((uint64_t)(local_128)), ((uint64_t)(local_148)));
        v34 = *(uint128_t *)local_3d8;
    } else {
        local_168 = *(uint128_t *)v1;
        sub_1415d0790(a1, ((struct s_140014c20_0 *)(&local_158)), ((struct class_146696f80 *)(a2)), &local_168, ((uint64_t)(((char *)((void *)a1)) + 3792)));
        a2->vt->vf17(a2, local_3d8);
        v35 = *(uint128_t *)&local_3d8[48];
        v36 = local_158;
        *(uint128_t *)&local_388[64] = v_sub16x8(v36, v35);
        v37 = v_shuffle32x4(v_fsub32x4(v36, v35), *(uint128_u *)&local_388[64], 0, 1, 2, 7);
        v38 = *(uint128_t *)&local_3d8[16];
        v39 = *(uint128_t *)&local_3d8[32];
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v37);
        v42 = *(uint128_t *)local_3d8;
        v43 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
        v44 = v_fadd32x4(v_shuffle32x4(v38, v_shuffle32x4(v39, v38, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_shuffle32x4(v42, v39, 0, 4, 1, 5);
        v46 = (uint32_t)v41;
        v47 = rcpps(v44);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v42, v39, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v45, v43, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v47, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)));
    }
    sub_1415cfea0(a1, &local_3e8);
    *(uint64_u *)local_418 = 0;
    *(uint64_u *)&local_418[8] = 0x3f80000000000000;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        if ((int8_t)a1->f0x1084_8 >= 0) {
            v48 = a1->f0x40_f32;
            if (!(0.0f >= v48)) {
                v49 = a1->f0xb78_f32;
                if (v49 >= 0.0f) {
                    v50 = a1->f0xb7c_f32;
                    if (0.0f >= v50) {
                        v51 = 1.0f;
                    } else {
                        v52 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 2912), *(uint128_u *)(((char *)((void *)a1)) + 2896));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = as_f32((uint32_t)v54 & 0x7fffffff);
                        v56 = as_f32((uint32_t)v54) * as_f32((uint32_t)v54);
                        v57 = 1.0f - v55;
                        v58 = as_f32(rsqrtss(as_u32(v57)));
                        v59 = as_f32(as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57) & (uint32_t)-(int32_t)(1.1754944e-38f <= v57));
                        v60 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v55), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(v55, f32_fma(v55, f32_fma(v55, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v56 * v56, f32_fma(v55, f32_fma(v55, f32_fma(v55, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v59 + v59)), 0, 32))) / v50;
                        if (!(v60 > 0.0f)) {
                            v51 = 1.0f;
                        } else {
                            v51 = f32_min_x86(v48 / v60 + v49, 1.0f);
                        }
                    }
                    a1->f0xb78_f32 = v51;
                }
            }
        }
        sub_141b030b0(((struct s_141b030b0_0 *)(((char *)((void *)a1)) + 2896)), &local_198);
        v61 = *(uint128_t *)a4;
        v62 = (uint64_t)local_268;
        v63 = local_3e8;
        v64 = (uint64_t)local_258;
        v65 = local_198;
        v66 = (uint64_t)local_278;
    } else {
        sub_14583abd0(a1, local_308, a3, local_338);
        if (*(uint8_t *)local_338 == 1) {
            *(uint128_t *)local_418 = *(uint128_t *)local_308;
            goto L_b10;
        }
        v67 = *(uint128_t *)local_308;
        v68 = ((char *)((void *)a1)) + 2896;
        if (a1->f0xb78_f32 >= 0.0f) {
            sub_141b030b0(((struct s_141b030b0_0 *)(v68)), local_3d8);
            *(uint128_t *)v68 = *(uint128_t *)local_3d8;
        } else {
            *(uint128_t *)v68 = v67;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2912) = v67;
        a1->f0xb78_64 = 0x40c90fdb00000000;
        v69 = a1->f0x40_f32;
        if (!(0.0f >= v69)) {
            v70 = v_fmul32x4(v67, *(uint128_u *)v68);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = as_f32((uint32_t)v72 & 0x7fffffff);
            v74 = as_f32((uint32_t)v72) * as_f32((uint32_t)v72);
            v75 = 1.0f - v73;
            v76 = as_f32(rsqrtss(as_u32(v75)));
            v77 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75));
            v78 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v73), 0, 32) & insert128(v72, as_u32(f32_fma(f32_fma(v73, f32_fma(v73, f32_fma(v73, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v74 * v74, f32_fma(v73, f32_fma(v73, f32_fma(v73, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v77 + v77)), 0, 32))) * 0.15915494f;
            a1->f0xb78_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v78), (uint128_t)as_u32(f32_min_x86(v69 / v78, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        sub_141b030b0(((struct s_141b030b0_0 *)(v68)), &local_188);
        v61 = *(uint128_t *)a4;
        v62 = (uint64_t)local_298;
        v63 = local_3e8;
        v64 = (uint64_t)local_288;
        v65 = local_188;
        v66 = (uint64_t)local_2a8;
    }
    *(uint128_t *)v62 = v61;
    *(uint128_t *)v64 = v63;
    *(uint128_t *)v66 = v65;
    sub_1415cfc30(local_418, ((struct s_14007c4d0_32 *)(v64)), ((struct s_14007c4d0_32 *)(v62)), ((void *)(v66)));
L_b10:
    v79 = *(uint128_t *)local_418;
    local_1a8 = v34;
    a2->vt->vf17(a2, local_3d8);
    v80 = *(uint128_t *)local_3d8;
    v81 = *(uint128_t *)&local_3d8[16];
    v82 = *(uint128_t *)&local_3d8[32];
    v83 = *(uint32_u *)local_3d8;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = *(uint32_u *)&local_3d8[20];
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = *(uint32_u *)&local_3d8[40];
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 6), v_shuffle32x4(v89, v89, 1, 2, 4, 5));
    v91 = v_fadd32x4(v90, v_shuffle32x4(v89, v89, 0, 1, 6, 4));
    v92 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v89, v90), v91, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v93 = rsqrtps(v92);
    v94 = v_shuffle32x4(v_shuffle32x4(v81, v82, 4, 5, 2, 3), v80, 2, 0, 5, 4);
    v95 = v_shuffle32x4(v_shuffle32x4(v80, v81, 4, 5, 2, 3), v82, 0, 5, 2, 3);
    v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 4);
    v97 = v_fadd32x4(v94, v96);
    v98 = v_fsub32x4(v94, v96);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v100 = v_shuffle32x4(v97, v98, 4, 1, 2, 3);
    v101 = v_shuffle32x4(v97, v98, 0, 5, 2, 3);
    v102 = (uint32_t)v99;
    v103 = (uint32_t)v_fcmp_olt32x4(0, v91);
    v104 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_shuffle32x4(v98, v92, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v88) & v_fcmp_olt32x4(v86, v88), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v97, v98, 1, 0, 6, 6), v92, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v86), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v101, v101, 1, 2), v92, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v92, 4, 1, 2, 3)))));
    v105 = (uint32_t)v104;
    v106 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v107 = v_shuffle32x4(v106, v79, 0, 5, 2, 7);
    v108 = v_shuffle32x4(v106, v79, 4, 1, 2, 7);
    local_1b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6)), v_shuffle32x4(v108, v108, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle64x2(v79, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v79))))));
    sub_14583a790(local_3d8, a2, ((struct s_14583a790_2 *)(local_328)), ((struct s_14583a790_3 *)(local_108)), ((uint64_t)(local_128)), ((uint64_t)(local_148)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)));
    v109 = *(uint128_t *)local_3d8;
    a2->vt->vf17(a2, local_3d8);
    v110 = *(uint128_t *)&local_3d8[16];
    v111 = v_fmul32x4(v109, v_fadd32x4(v_shuffle32x4(v110, v_shuffle32x4(v110, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_308);
    v112 = *(uint128_t *)&local_308[48];
    v113 = (uint32_t)v111;
    v114 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v115 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), *(uint128_u *)&local_308[32], v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), *(uint128_u *)&local_308[16], v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)local_308, v112)));
    v116 = v_shuffle32x4(v115, v112, 0, 1, 2, 7);
    v117 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114), v116));
    v118 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
    v119 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v112), 0, 1, 2, 7);
    sub_1415d3270(a1, ((struct class_146696f80 *)(a2)), ((struct s_140006c10_32 *)(local_418)));
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        sub_1415d4170(((struct class_146699020 *)(a2)), local_1c8);
        sub_144e48af0(((struct s_14212dc80_1 *)(local_328)), local_1d8);
        v120 = sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)&local_418[16] + 8))));
        if (local_420 == (uint32_t)v120) {
            v121 = 0;
        } else {
            v122 = *(ptr_u *)&local_418[16];
            v123 = VCALL(v122, 30)(v122, local_420);
            VCALL(v122, 34)(v122, (uint32_t)v123, local_3d8);
            v121 = *(uint128_t *)&local_3d8[16];
        }
        v124 = sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)&local_418[40] + 8))));
        *(uint128_t *)&local_418[16] = 0;
        if (local_41c != (uint32_t)v124) {
            v125 = *(ptr_u *)&local_418[40];
            v126 = VCALL(v125, 30)(v125, local_41c);
            VCALL(v125, 34)(v125, (uint32_t)v126, local_3d8);
            *(uint128_t *)&local_418[16] = *(uint128_t *)&local_3d8[16];
        }
        v127 = *(uint128_t *)local_418;
        a2->vt->vf17(a2, local_3d8);
        v128 = *(uint128_t *)local_3d8;
        v129 = *(uint128_t *)&local_3d8[16];
        v130 = *(uint128_t *)&local_3d8[32];
        v131 = *(uint32_u *)local_3d8;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = *(uint32_u *)&local_3d8[20];
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
        local_1f8 = v121;
        v135 = v_shuffle32x4(v130, v_shuffle32x4(v128, v129, 0, 5, 2, 3), 4, 5, 2, 3);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 6), v_shuffle32x4(v135, v135, 1, 2, 4, 5));
        v137 = v_fadd32x4(v136, v_shuffle32x4(v135, v135, 0, 1, 6, 4));
        v138 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v135, v136), v137, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v139 = rsqrtps(v138);
        v140 = v_shuffle32x4(v_shuffle32x4(v129, v130, 4, 5, 2, 3), v128, 2, 0, 5, 4);
        v141 = v_shuffle32x4(v_shuffle32x4(v128, v129, 4, 5, 2, 3), v130, 0, 5, 2, 3);
        v142 = v_shuffle32x4(v141, v141, 1, 2, 4, 4);
        v143 = v_fadd32x4(v140, v142);
        v144 = v_fsub32x4(v140, v142);
        v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v146 = v_shuffle32x4(v143, v144, 4, 1, 2, 3);
        v147 = v_shuffle32x4(v143, v144, 0, 5, 2, 3);
        v148 = (uint32_t)v145;
        v149 = *(uint32_u *)&local_3d8[40];
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = (uint32_t)v_fcmp_olt32x4(0, v137);
        v152 = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), v_shuffle32x4(v144, v138, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v132, v150) & v_fcmp_olt32x4(v134, v150), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v143, v144, 1, 0, 6, 6), v138, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v132, v134), v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v147, v147, 1, 2), v138, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v146, v146, 0, 2, 5, 4), v138, 4, 1, 2, 3)))));
        v153 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
        v154 = v_shuffle32x4(v153, v127, 0, 5, 2, 7);
        v155 = (uint32_t)v152;
        v156 = v_shuffle32x4(v153, v127, 4, 1, 2, 7);
        v157 = *(uint128_t *)&local_148[16];
        local_1e8 = *(uint128_t *)&local_418[16];
        v158 = *(uint128_t *)&local_128[16];
        local_208 = v157;
        local_218 = v158;
        local_2c8 = v109;
        local_2b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6)), v_shuffle32x4(v156, v156, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_shuffle64x2(v127, v153, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v154, v154, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v127, v_shuffle32x4(v152, v152, 3, 3, 7, 7)))))));
        sub_14583aa10(&local_2b8, &local_2c8, &local_218, &local_208, ((uint64_t)(local_1d8)), ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), ((uint64_t)(local_1c8)), ((uint64_t)(local_308)), ((uint64_t)(local_338)));
        v159 = *(uint128_t *)local_338;
        v160 = *(uint128_t *)local_308;
        v161 = (void *)a1->f0xfd0_64;
        if (v161 == NULL) {
            v162 = a1->f0xfd8_f32;
        } else {
            v162 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v161, 1))(v161));
        }
        v163 = a1->f0xfc8_f32;
        v164 = (uint128_t)as_u32(f32_fma(v162, a1->f0xfcc_f32 - v163, v163));
        a2->vt->vf17(a2, local_3d8);
        v165 = *(uint128_u *)&local_3d8[16];
        a2->vt->vf17(a2, local_3d8);
        v166 = *(uint32_u *)&local_3d8[56];
        *(uint128_t *)&local_388[48] = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fsub32x4(v159, v160), v160), v_fadd32x4(v_shuffle32x4(v165, v165, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v166, v166, 0, 0, 0, 0));
        v119 = v_shuffle32x4(v119, *(uint128_u *)&local_388[48], 0, 1, 6, 3);
        v167 = 0;
    } else {
        v168 = (struct s_145839710_44 *)a1->f0xf40_64;
        v169 = ((char *)((void *)v168)) + 560;
        v170 = sub_1415707e0(((struct s_140a584c0_0 *)(v169)), v168->f0x78c_32);
        v171 = (struct s_145839710_45 *)sub_1412eed00(((struct s_140a584c0_0 *)(v169)), (uint32_t)v170);
        v172 = (uint128_t)as_u32(v168->f0x418_f32 + v171->f0x13c_f32);
        v167 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
    }
    local_238 = v167;
    local_248 = v_shuffle32x4(v119, v119, 2, 2, 2, 2);
    sub_1415cfa00(a1, &local_228, ((struct class_146696f80 *)(a2)), *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56), ((uint64_t)(&local_248)), ((uint64_t)(&local_238)));
    *(uint128_t *)&local_388[32] = local_228;
    *(uint128_t *)local_3d8 = v_shuffle32x4(v119, *(uint128_u *)&local_388[32], 0, 1, 6, 3);
    sub_1415d01f0(a1, local_3d8, local_418);
    v173 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
    v174 = *(uint128_t *)local_3d8;
    *(uint128_t *)&local_388[16] = v_sub16x8(v174, v173);
    v175 = v_shuffle32x4(v_fsub32x4(v174, v173), *(uint128_u *)&local_388[16], 0, 1, 2, 7);
    v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 3312) = *(uint128_t *)local_418;
    *(uint128_t *)(((char *)((void *)a1)) + 3328) = v_fmuladd32x4(v_shuffle64x2(v176, v176, 1, 3), 0x4200000042000000, v175);
    *(uint128_t *)(((char *)((void *)a1)) + 3792) = 0;
    return;
}

void sub_14583a790(void *a1, struct class_1466998a0 *a2, struct s_14583a790_2 *a3, struct s_14583a790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v10, *v11;
    uint128_t v3, v4, v8, v15, v17, v18, v19, v20, v21, v22;
    uint64_t v5, v9, v12, v16;
    struct s_14583a790_32 *v6;
    uint32_t v7, v14;
    struct s_14583a790_34 *v13;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (void *)a7;
    v2 = (void *)a8;
    sub_1415d4170(((struct class_146699020 *)(a2)), local_88);
    VCALL(a3, 11)(a3, &local_158);
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)v1;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 0x3b30) + 8))));
    v6 = (struct s_14583a790_32 *)a4->f0x8_64;
    v7 = *(uint32_u *)(v5 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 60);
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 34)(v6, (uint32_t)v9, local_148);
        v8 = *(uint128_t *)&local_148[16];
    }
    local_168 = v8;
    v10 = (void *)a6;
    v11 = (void *)a5;
    v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v13 = (struct s_14583a790_34 *)a3->f0x8_64;
    v14 = *(uint32_u *)(v12 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))) {
        v15 = 0;
    } else {
        v16 = VCALL(v13, 30)(v13, v14);
        VCALL(v13, 34)(v13, (uint32_t)v16, local_148);
        v15 = *(uint128_t *)&local_148[16];
    }
    v17 = local_158;
    local_a8 = v15;
    local_b8 = v17;
    local_c8 = *(uint128_t *)(((char *)(v10)) + 16);
    local_d8 = *(uint128_t *)(((char *)(v11)) + 16);
    local_118 = v3;
    local_108 = v4;
    sub_14583aa10(&local_108, &local_118, &local_d8, &local_c8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_168)), ((uint64_t)(local_88)), ((uint64_t)(local_148)), ((uint64_t)(&local_98)));
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_e8);
    v18 = v_fmul32x4(v3, local_e8);
    v19 = local_98;
    local_f8 = v3;
    v20 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    local_128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v22, *(uint128_u *)local_148), v_fmax_x86_32x4(v19, v_fadd32x4(v22, u128(0xbe800000be800000, 0xbe800000be800000))));
    sub_141574210(a1, &local_f8, &local_128, local_88);
    return;
}

void sub_14583aa10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v3, *v4, *v6, *v7, *v8;
    uint128_t v2, v5, v9, v10, v11, v12, v13;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a8;
    v2 = *(uint128_t *)a1;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = *(uint128_t *)a2;
    v6 = (void *)a10;
    v7 = (void *)a9;
    v8 = (void *)a7;
    local_a8 = *(uint128_t *)v1;
    v9 = *(uint128_t *)v4;
    v10 = *(uint128_t *)v3;
    v11 = *(uint128_t *)a3;
    local_e8 = v5;
    local_d8 = v2;
    local_f8 = v11;
    local_108 = v10;
    local_118 = v9;
    sub_1415d52d0(&local_98, ((struct s_140006c10_32 *)(&local_d8)), &local_e8, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_78)));
    local_c8 = *(uint128_t *)v1;
    v12 = *(uint128_t *)v8;
    v13 = *(uint128_t *)a4;
    local_138 = v5;
    local_128 = v2;
    local_148 = v13;
    local_158 = v12;
    local_168 = v9;
    sub_1415d52d0(&local_b8, ((struct s_140006c10_32 *)(&local_128)), &local_138, &local_148, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_88)));
    *(uint128_t *)v7 = v_fmax_x86_32x4(local_78, local_88);
    *(uint128_t *)v6 = v_fmin_x86_32x4(local_98, local_b8);
    return;
}

void sub_14583abd0(struct class_146697800 *a1, void *a2, struct s_1415d18e0_0 *a3, void *a4)
{
    struct s_14583abd0_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v5;

    if ((uint8_t)sub_1415d18e0(a3, a2) != 0) {
        *(uint8_t *)a4 = 0;
        return;
    }
    v1 = (struct s_14583abd0_32 *)a1->f0xf40_64;
    v2 = v1->f0x78c_32;
    v3 = ((char *)((void *)v1)) + 560;
    if (a1->f0x60_8 < 2) {
        v4 = *(uint128_t *)(sub_1415707a0(((struct s_140a584c0_0 *)(v3)), v2) + 16);
        v5 = sub_1415707a0(((struct s_140a584c0_0 *)(v3)), v2 + 1);
        if (v5 != 0) {
            v6 = *(uint128_t *)(v5 + 16);
            v7 = v_fmul32x4(v6, v4);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
            v10 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
            v11 = v_fmul32x4(v9, v4);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rcpps(v13);
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v18);
            v20 = rcpps(v19);
            v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v10;
            v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
            v28 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v10));
            v29 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v15), v_select32x4(v_fcmp_olt32x4(v21, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0, 4, 1, 5));
            v30 = v_fround_rne32x4(v_fmul32x4(v29, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v31 = v_fmuladd32x4(v30, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v29);
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = rcpps(v18);
            v35 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v30) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v33, v31), v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
            v36 = (uint32_t)v35;
            v37 = v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v4));
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v4 = v_select32x4(v_fcmp_oeq32x4(v21, v18), v4, v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)));
        }
    } else {
        v4 = *(uint128_t *)(sub_1415707a0(((struct s_140a584c0_0 *)(v3)), v2 + 1) + 16);
    }
    *(uint128_t *)a2 = v4;
    *(uint8_t *)a4 = 0;
    return;
}
