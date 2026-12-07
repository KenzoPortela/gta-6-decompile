#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/stats/stats_140d29b80.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/scene/scene_141580f60.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/stats/stats_1417adcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b70.h"
#include "americas/src/sub_story/game/script/script_1429e2d60.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141aa4eb0(void *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141aa4eb0_32 *v1;
    uint32_t v2, v4, v19, v20, v25, v35, v36, v44, v50, v55, v83, v89, v105, v112, v155, v205, v206, v226;
    uint8_t v3, v48, v115, v204, v225;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v16, v18, v32, v56, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v107, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v167, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v215;
    struct s_1417adcd0_1 *v7;
    v256_t v8, v93, v94, v95, v98, v99, v100, v101, v103, v114, v116, v158, v159, v160, v162, v163, v164,
        v208, v209, v210, v211, v212, v213;
    float v15, v33, v42;
    struct s_141aa4eb0_33 *v17;
    int32_t v21;
    uint64_t v22, v23, v26, v27, v28, v29, v30, v37, v38, v39, v40, v46, v49, v52, v53, v54, v82, v84,
        v87, v97, v153, v169, v170, v207, v218, v222, v223, v227;
    struct s_1400f70b0_0 *v24;
    void *v31, *v41, *v45, *v57, *v60, *v86, *v90, *v92, *v96, *v102, *v106, *v108, *v152, *v154, *v156,
        *v157, *v161, *v165, *v166, *v214, *v220, *v228;
    struct s_1400f70b0_0 *v34;
    struct s_141aa4eb0_35 *v43;
    struct s_141aa4eb0_36 *v47;
    struct s_141aa4eb0_37 *v51;
    struct s_141aa4eb0_39 *v85;
    struct s_141aa4eb0_43 *v88;
    struct s_141aa4eb0_42 *v91;
    struct s_141aa4eb0_44 *v104;
    struct s_14017dc60_0 *v109;
    struct s_141aa4eb0_46 *v110;
    struct s_141aa4eb0_47 *v111, *v113;
    struct s_141aa4eb0_49 *v168;
    struct s_141aa4eb0_50 *v216;
    uint16_t v217;
    struct s_141aa4eb0_51 *v219, *v221;
    struct s_141aa4eb0_53 *v224;
    uint8_t local_1198[48];
    uint8_t local_d70[109];
    uint8_t local_cf8[96];
    uint8_t local_c48[152];
    uint8_t local_bb0[40];
    uint8_t local_b88[64];
    uint8_t local_760[109];
    uint8_t local_6e8[96];
    uint8_t local_638[152];
    uint8_t local_5a0[44];
    uint8_t local_570[24];
    uint8_t local_558[572];
    uint128_t local_318;
    uint8_t local_308[96];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[272];
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_141aa4eb0_32 *)a7;
    *(uint64_u *)&local_158[80] = a4;
    *(uint64_u *)&local_158[40] = a3;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x30_8 == 3);
    }
    *(uint32_u *)&local_158[88] = v2;
    v3 = (uint8_t)v2 & a6;
    *(uint128_u *)&local_308[10] = 0;
    *(uint128_t *)local_308 = 0;
    *(v256_u *)&local_308[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[64] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_308[30] = 4;
    if (v3 != 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_1417adcd0_1 *)a7;
        *(v256_u *)&local_1198[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1198 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1198[32] = 0x3f800000;
        v8 = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(v256_u *)&local_b88[16] = *(v256_u *)(((char *)((void *)v7)) + 80);
        *(v256_u *)local_b88 = v8;
        v9 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b88[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_1417adcd0(local_308, v7, local_b88, ((struct s_1417adcd0_3 *)(local_1198)));
        v5 = *(uint128_t *)&local_308[48];
        v6 = *(uint128_t *)&local_308[64];
        v4 = *(uint128_t *)&local_308[80];
        v11 = v_fsub32x4(v5, v6);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15 * v15 * as_f32((uint32_t)v14), -0.5f, 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
        a2 = insert128(v16, as_u32(f32_fma(0.5f, as_f32((uint32_t)v16), as_f32(v4))), 0, 32);
    }
    v17 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe8c8));
    v18 = *(uint128_t *)(((char *)(a1)) + 48);
    *(ptr_u *)&local_158[72] = a1;
    v19 = v17->f0xc_32;
    v20 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v21 = v20 > v19 ? v20 : v19;
    *(uint32_u *)&local_158[104] = v21;
    v22 = (int64_t)v21 << 4;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v21);
    v23 = (uint64_t)local_1198 - v22;
    v24 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_2a8 = v18;
    *(uint32_u *)(v23 - 16) = v21;
    *(uint8_t *)(v23 - 8) = 1;
    v25 = (uint32_t)sub_144f8d270(v24, &local_2a8, insert128(a2, as_u32(as_f32((uint32_t)a2) + 3.0f), 0, 32), ((void *)(v23)), __unset(stack_28), __unset(stack_30));
    v26 = (uint64_t)(((int64_t)(int32_t)v25 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v23 - v26;
    if ((int32_t)v25 < 1) {
        v28 = 0;
    } else {
        v29 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
        v28 = 0;
        for (;;) {
            rdi = (uint32_t)(uint16_t)(v29 - 1) << 4;
            v30 = v23 + rdi;
            v31 = (void *)(*(uint64_u *)(*(uint64_u *)v30 - 32) & 0xfffffffffffffff0);
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v31,   &v32);
            v33 = as_f32((uint32_t)v32) + as_f32((uint32_t)a2);
            if (!(*(float_u *)(v30 + 8) > v33 * v33)) {
                *(ptr_u *)(v27 + ((int64_t)(int32_t)v28 << 3)) = v31;
                v28 = (uint32_t)v28 + 1;
            }
            if (v25 > (uint16_t)v29) {
                v29 = (uint32_t)v29 + 1;
            } else {
                break;
            }
        }
    }
    v34 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_298 = v18;
    v35 = *(uint32_u *)&local_158[104];
    *(uint8_t *)(v27 - 8) = 0;
    *(uint32_u *)(v27 - 16) = v35;
    v36 = (uint32_t)sub_144f8d270(v34, &local_298, insert128(a2, as_u32(as_f32((uint32_t)a2) + 20.0f), 0, 32), ((void *)(v23)), __unset(stack_28), __unset(stack_30));
    v37 = (uint64_t)(((int64_t)(int32_t)(v36 + v28) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v38 = v27 - v37;
    sub_140963260(((void *)(v27)), ((void *)(v27 + ((int64_t)(int32_t)v28 << 3))), ((void *)(v38)));
    if ((int32_t)v36 >= 1) {
        v39 = (rdi & 0xffffffffffff0000) | 1;
        for (;;) {
            v40 = v23 + ((uint32_t)(uint16_t)(v39 - 1) << 4);
            v41 = (void *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)v40 - 1780));
            v42 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v41, 66))(v41)) + as_f32((uint32_t)a2);
            if (!(*(float_u *)(v40 + 8) > v42 * v42)) {
                *(ptr_u *)(v38 + ((int64_t)(int32_t)v28 << 3)) = v41;
                v28 = (uint32_t)v28 + 1;
            }
            if (v36 > (uint16_t)v39) {
                v39 = (uint32_t)v39 + 1;
            } else {
                break;
            }
        }
    }
    if ((int32_t)v28 < 1) {
        v43 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
    } else {
        v44 = 0;
        v45 = (void *)a7;
        do {
            v46 = v38 + ((uint64_t)(uint16_t)v44 << 3);
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)v46));
            if (((v47 == NULL) | (v47 == v45)) == 0) {
                v48 = v47->f0x30_8;
                if (v48 == 2) {
                    *(uint32_u *)&local_b88[5] = 0;
                    *(uint32_u *)local_b88 = 0x1010101;
                    *(uint8_t *)&local_b88[4] = 0;
                    *(uint8_t *)&local_b88[9] = 1;
                    v49 = sub_1404d4da0(v47, local_b88, 1);
                } else {
                    if (v48 != 3) goto L_b28;
                    v50 = v47->f0x9c_32;
                    v51 = (struct s_141aa4eb0_37 *)sub_144dd7540(v50);
                    v45 = (void *)a7;
                    if (v51 != NULL && (v51->f0x10_8 & 0x20) != 0) goto L_b28;
                    v52 = sub_144e238f0(v50);
                    v45 = (void *)a7;
                    if ((uint8_t)v52 != 0) goto L_b28;
                    if (v45 != NULL) {
                        v53 = sub_1411c4f30(v47);
                        v45 = (void *)a7;
                        if (v53 == (uint64_t)v45) goto L_b28;
                    }
                    v49 = ((struct class_1462f7170 *)((struct class_1462f7170 *)v47))->vf62();
                }
                v45 = (void *)a7;
                if ((uint8_t)v49 != 0) goto continue_b29;
            }
        L_b28:
            v54 = v38 + ((uint64_t)(uint32_t)v28 << 3) - 8;
            *(uint64_u *)v46 = *(uint64_u *)v54;
            *(uint64_u *)v54 = 0;
            v44 = v44 - 1;
            v28 = (uint32_t)v28 - 1;
        continue_b29:
            v55 = v44 + 1;
            v44 = v55;
        } while ((uint32_t)v28 > (uint16_t)v44);
        if (((uint8_t)*(uint32_u *)&local_158[88] & (((uint32_t)v28 != 0) & a6)) != 1) {
            v43 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
            if ((uint32_t)v28 != 0) {
                v56 = *(uint128_t *)v43;
                v57 = ((char *)((void *)v43)) + 32;
                v58 = *(uint128_t *)v57;
                v59 = *(uint128_t *)(((char *)((void *)v43)) + 16);
                v60 = *(ptr_u *)&local_158[40];
                v61 = v_shuffle32x4(v56, v58, 0, 4, 1, 5);
                v62 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
                v63 = v43->f0x30_32;
                v64 = v43->f0x34_32;
                v65 = v43->f0x38_32;
                v66 = *(uint128_t *)v60;
                v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v56, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v62, 0, 4, 1, 5), v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
                v68 = *(uint128_t *)(((char *)(v60)) + 16);
                v69 = (uint32_t)v59;
                *(uint128_t *)&local_268[64] = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                *(ptr_u *)&local_158[88] = local_570;
                *(ptr_u *)&local_158[104] = local_558;
                *(ptr_u *)&local_158[48] = local_760;
                v70 = v_fsub32x4(v66, v67);
                *(ptr_u *)&local_158[56] = local_d70;
                *(ptr_u *)&local_158[96] = local_6e8;
                *(ptr_u *)&local_158[64] = local_cf8;
                v71 = v_fsub32x4(v68, v67);
                v72 = (uint32_t)v56;
                *(ptr_u *)&local_268[224] = &local_6e8[48];
                *(uint128_t *)&local_268[192] = v70;
                *(uint128_t *)&local_268[16] = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                *(ptr_u *)&local_268[232] = &local_cf8[48];
                *(uint128_t *)&local_268[32] = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
                *(ptr_u *)&local_268[240] = local_638;
                *(ptr_u *)&local_268[256] = local_5a0;
                *(uint128_t *)&local_268[48] = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                *(uint128_t *)&local_268[96] = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
                v73 = (uint32_t)v58;
                *(uint128_t *)&local_268[80] = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
                *(uint128_t *)&local_268[208] = v71;
                *(ptr_u *)&local_268[248] = local_c48;
                *(ptr_u *)&local_268[264] = local_bb0;
                *(uint128_t *)&local_268[112] = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                *(uint128_t *)&local_268[128] = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
                *(uint128_t *)&local_268[144] = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                v74 = v_fmul32x4(v_fadd32x4(v71, v70), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v75 = (uint32_t)v74;
                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                v77 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
                v78 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
                v79 = v_fmul32x4(v_fsub32x4(v71, v70), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v80 = (uint32_t)v79;
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                *(uint128_t *)&local_268[160] = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
                *(uint128_t *)&local_268[176] = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
                v82 = v38 + 8;
                v83 = (uint32_t)v28 - 1;
                v84 = (uint16_t)v28;
                do {
                    v85 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v82 - 8)));
                    if (v85 == NULL) goto continue_b83;
                    if (v85->f0x38_64 != 0) {
                        if (a6 == 0) {
                            v86 = *(ptr_u *)&local_158[88];
                            v87 = *(uint64_u *)&local_158[104];
                            *(uint32_u *)&local_5a0[40] = 0;
                            *(uint128_u *)v86 = 0;
                            *(uint64_u *)&local_570[16] = v87;
                            *(uint32_u *)&local_570[8] = 6;
                            *(uint64_u *)&local_558[48] = 128;
                            *(uint32_u *)&local_558[568] = 0;
                            sub_14544efc0(((struct s_14544efc0_0 *)(local_1198)));
                            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                                memcpy(local_b88, local_1198, 1552);
                                v88 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[96]));
                            } else {
                                v89 = *(uint32_u *)&local_1198[36];
                                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                                *(uint64_u *)&local_b88[32] = 256;
                                if (v89 != 0) {
                                    if (v89 >= 257) {
                                        *(uint32_u *)&local_b88[32] = v89;
                                    }
                                    memcpy(&local_b88[40], &local_1198[40], (uint64_t)v89 << 2);
                                    *(uint32_u *)&local_b88[36] = v89;
                                }
                                v90 = *(ptr_u *)&local_158[56];
                                v91 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[64]));
                                v88 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[96]));
                                v92 = *(ptr_u *)&local_268[232];
                                v93 = *(v256_u *)(((char *)(v90)) + 32);
                                v94 = *(v256_u *)(((char *)(v90)) + 64);
                                v95 = *(v256_u *)(((char *)(v90)) + 77);
                                v96 = *(ptr_u *)&local_158[48];
                                v97 = v91->f0x20_64;
                                *(v256_u *)v96 = *(v256_u *)v90;
                                v98 = *(v256_u *)v91;
                                *(v256_u *)(((char *)(v96)) + 77) = v95;
                                *(v256_u *)(((char *)(v96)) + 64) = v94;
                                *(v256_u *)(((char *)(v96)) + 32) = v93;
                                v99 = *(v256_u *)(((char *)(v92)) + 32);
                                v100 = *(v256_u *)(((char *)(v92)) + 64);
                                v101 = *(v256_u *)(((char *)(v92)) + 96);
                                v102 = *(ptr_u *)&local_268[224];
                                v88->f0x20_64 = v97;
                                *(v256_u *)v88 = v98;
                                v103 = *(v256_u *)v92;
                                *(v256_u *)(((char *)(v102)) + 96) = v101;
                                *(v256_u *)(((char *)(v102)) + 64) = v100;
                                *(v256_u *)(((char *)(v102)) + 32) = v99;
                                *(v256_u *)v102 = v103;
                                memcpy(((void *)(*(uint64_u *)&local_268[240])), ((void *)(*(uint64_u *)&local_268[248])), 144);
                                v104 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_c48[144]));
                                *(ptr_u *)&local_638[144] = v104;
                                if (v104 != NULL) {
                                    v105 = atomic_add32((uint64_t)&v104->f0x3c_32, 1);
                                }
                                v106 = *(ptr_u *)&local_268[264];
                                v107 = *(uint128_u *)v106;
                                v108 = *(ptr_u *)&local_268[256];
                                *(uint128_u *)(((char *)(v108)) + 15) = *(uint128_u *)(((char *)(v106)) + 15);
                                *(uint128_u *)v108 = v107;
                            }
                            v109 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_c48[144]));
                            *(ptr_u *)local_b88 = v88;
                            if (v109 != NULL) {
                                sub_14017dc60(v109, 1);
                            }
                            *(uint32_u *)&local_5a0[40] = 1;
                            v110 = (struct s_141aa4eb0_46 *)sub_144febb80(local_b88);
                            v111 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_158[80]));
                            if (v110->f0x140_64 != (uint64_t)v111) {
                                v112 = atomic_add32((uint64_t)&v111->f0x3c_32, 1);
                                v113 = (struct s_141aa4eb0_47 *)v110->f0x140_64;
                                if (v113 != NULL) {
                                    sub_14017dc60(v113, 1);
                                    v111 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_158[80]));
                                }
                                v110->f0x140_64 = (uint64_t)v111;
                            }
                            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_b88)), v85, 0);
                            v114 = *(v256_u *)v43;
                            v115 = a5;
                            *(v256_u *)(((char *)((void *)v110)) + 144) = *(v256_u *)v57;
                            *(v256_u *)(((char *)((void *)v110)) + 112) = v114;
                            v116 = *(v256_u *)v57;
                            *(v256_u *)(((char *)((void *)v110)) + 48) = *(v256_u *)v43;
                            *(v256_u *)(((char *)((void *)v110)) + 80) = v116;
                            v110->f0x15c_32 = 0;
                            if (v115 != 0 && *(uint8_t *)(*(uint64_u *)&local_158[80] + 16) == 6) {
                                *(uint64_u *)local_1198 = 0;
                                *(ptr_u *)&local_1198[8] = (void *)sub_1429e2d60;
                                sub_1444567f0(((struct s_140a58ba0_33 *)(v110)), local_1198);
                            }
                        } else {
                            if (v85->f0x30_8 == 2) {
                                if ((uint8_t)sub_1424e2b70(*(uint32_u *)(v85->f0x20_64 + 92)) != 0) {
                                    v117 = *(uint128_t *)(((char *)((void *)v85)) + 64);
                                    v118 = *(uint128_t *)(((char *)((void *)v85)) + 112);
                                    v119 = *(uint128_t *)(((char *)((void *)v85)) + 80);
                                    v120 = *(uint128_t *)(((char *)((void *)v85)) + 96);
                                    v121 = v_shuffle32x4(v119, 0, 0, 4, 1, 5);
                                    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v118);
                                    v124 = v_shuffle32x4(v117, v120, 0, 4, 1, 5);
                                    v125 = v_shuffle32x4(v_shuffle32x4(v117, v120, 2, 6, 3, 7), v_shuffle32x4(v119, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v126 = v_shuffle32x4(v124, v121, 0, 4, 1, 5);
                                    v127 = v_shuffle32x4(v124, v121, 2, 6, 3, 7);
                                    v128 = v_fmuladd32x4(v125, *(uint128_u *)&local_268[144], v_fmuladd32x4(v127, *(uint128_u *)&local_268[128], v_fmul32x4(v126, *(uint128_u *)&local_268[112])));
                                    v129 = (uint32_t)v123;
                                    v130 = v_fmuladd32x4(v125, *(uint128_u *)&local_268[48], v_fmuladd32x4(v127, *(uint128_u *)&local_268[32], v_fmul32x4(v126, *(uint128_u *)&local_268[16])));
                                    v131 = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v127, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v126))));
                                    v132 = v_fmuladd32x4(v125, *(uint128_u *)&local_268[96], v_fmuladd32x4(v127, *(uint128_u *)&local_268[80], v_fmul32x4(v126, *(uint128_u *)&local_268[64])));
                                    v133 = v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v134 = v132 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v135 = v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v136 = v_fmuladd32x4(v78, v128, v_fmuladd32x4(v77, v132, v_fmul32x4(v76, v130)));
                                    v137 = v_fmuladd32x4(v133, *(uint128_u *)&local_268[176], v_fmuladd32x4(v134, *(uint128_u *)&local_268[160], v_fmul32x4(v81, v135)));
                                    v138 = v_fsub32x4(u128(0xc059374cbfb33333, 0xc0624dd3c059374c), v131);
                                    v139 = v_fsub32x4(u128(0x4059374c40a33333, 0x4059374c4059374c), v131);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v138, v_fadd32x4(v137, v136)) & v_fcmp_ole32x4(v_fsub32x4(v136, v137), v139)) & 7) != 0) goto continue_b83;
                                    v140 = v_shuffle32x4(v132, 0, 0, 4, 1, 5);
                                    v141 = v_fmul32x4(v_fadd32x4(v139, v138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v142 = v_shuffle32x4(v130, v128, 0, 4, 1, 5);
                                    v143 = (uint32_t)v141;
                                    v144 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v130, v128, 2, 6, 3, 7), v_shuffle32x4(v132, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v142, v140, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v140, 0, 4, 1, 5))));
                                    v145 = v_shuffle32x4(v134, 0, 0, 4, 1, 5);
                                    v146 = v_fmul32x4(v_fsub32x4(v139, v138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v147 = v_shuffle32x4(v135, v133, 0, 4, 1, 5);
                                    v148 = (uint32_t)v146;
                                    v149 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v135, v133, 2, 6, 3, 7), v_shuffle32x4(v134, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v147, v145, 2, 6, 3, 7), v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle32x4(v147, v145, 0, 4, 1, 5))));
                                    v150 = v_fcmp_ole32x4(*(uint128_t *)&local_268[192], v_fadd32x4(v144, v149));
                                    v151 = v_fcmp_ole32x4(v_fsub32x4(v144, v149), *(uint128_u *)&local_268[208]);
                                    goto L_b48;
                                }
                            }
                            v152 = *(ptr_u *)&local_158[88];
                            v153 = *(uint64_u *)&local_158[104];
                            *(uint32_u *)&local_5a0[40] = 0;
                            *(uint128_u *)v152 = 0;
                            *(uint64_u *)&local_570[16] = v153;
                            *(uint32_u *)&local_570[8] = 6;
                            *(uint64_u *)&local_558[48] = 128;
                            *(uint32_u *)&local_558[568] = 0;
                            sub_14010a590(((struct s_14010a590_0 *)(local_1198)));
                            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                                memcpy(local_b88, local_1198, 1312);
                                v154 = *(ptr_u *)&local_158[96];
                            } else {
                                v155 = *(uint32_u *)&local_1198[36];
                                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                                *(uint64_u *)&local_b88[32] = 256;
                                if (v155 != 0) {
                                    if (v155 >= 257) {
                                        *(uint32_u *)&local_b88[32] = v155;
                                    }
                                    memcpy(&local_b88[40], &local_1198[40], (uint64_t)v155 << 2);
                                    *(uint32_u *)&local_b88[36] = v155;
                                }
                                v156 = *(ptr_u *)&local_158[56];
                                v157 = *(ptr_u *)&local_158[64];
                                v158 = *(v256_u *)v156;
                                v159 = *(v256_u *)(((char *)(v156)) + 32);
                                v160 = *(v256_u *)(((char *)(v156)) + 64);
                                v161 = *(ptr_u *)&local_158[48];
                                *(v256_u *)(((char *)(v161)) + 77) = *(v256_u *)(((char *)(v156)) + 77);
                                *(v256_u *)(((char *)(v161)) + 64) = v160;
                                *(v256_u *)(((char *)(v161)) + 32) = v159;
                                *(v256_u *)v161 = v158;
                                v162 = *(v256_u *)v157;
                                v163 = *(v256_u *)(((char *)(v157)) + 32);
                                v164 = *(v256_u *)(((char *)(v157)) + 64);
                                v154 = *(ptr_u *)&local_158[96];
                                *(v256_u *)(((char *)(v154)) + 96) = *(v256_u *)(((char *)(v157)) + 96);
                                *(v256_u *)(((char *)(v154)) + 64) = v164;
                                *(v256_u *)(((char *)(v154)) + 32) = v163;
                                *(v256_u *)v154 = v162;
                            }
                            *(ptr_u *)local_b88 = v154;
                            v165 = (void *)sub_144febb80(local_b88);
                            v166 = *(ptr_u *)&local_158[80];
                            v167 = *(uint128_t *)(((char *)(v166)) + 48);
                            *(uint128_t *)local_268 = *(uint128_t *)(((char *)(v166)) + 32);
                            local_278 = v167;
                            sub_14010a690(v165, v43, &local_278, local_268);
                            v168 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_b88));
                            v168->f0x1f_8 = (v168->f0x1f_8 & 0xe7) | 8;
                            *(uint64_u *)&local_760[72] = 2624;
                            *(uint32_u *)&local_558[568] = 128;
                            v168->f0x1f_8 = (v168->f0x1f_8 & 0xf8) | 4;
                            v168->f0x8_64 = sub_1452b3730(128);
                            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_b88)), v85, 0);
                        }
                        v169 = sub_1400d0610(((struct s_140095710_0 *)(local_b88)), 0);
                        *(uint64_u *)&local_558[48] = 128;
                        *(uint32_u *)&local_570[12] = 0;
                        v170 = *(uint64_u *)&local_570[16];
                        if (*(uint64_u *)&local_158[104] != v170 && v170 != 0) {
                            sub_144d9c130(v170);
                        }
                        *(uint32_u *)&local_570[8] = 6;
                        *(uint64_u *)&local_570[16] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_b88)));
                        if ((uint8_t)v169 == 0) goto continue_b83;
                        goto L_b77;
                    }
                    VCALL(v85, 70)(v85, local_b88);
                    v171 = *(uint128_t *)(((char *)((void *)v85)) + 64);
                    v172 = *(uint128_t *)(((char *)((void *)v85)) + 112);
                    v173 = *(uint128_t *)(((char *)((void *)v85)) + 80);
                    v174 = *(uint128_t *)(((char *)((void *)v85)) + 96);
                    v175 = v_shuffle32x4(v173, 0, 0, 4, 1, 5);
                    v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v172, v172, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v177 = v_fmuladd32x4(v_shuffle64x2(v176, v176, 1, 3), 0x4200000042000000, v172);
                    v178 = v_shuffle32x4(v171, v174, 0, 4, 1, 5);
                    v179 = v_shuffle32x4(v_shuffle32x4(v171, v174, 2, 6, 3, 7), v_shuffle32x4(v173, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v180 = v_shuffle32x4(v178, v175, 0, 4, 1, 5);
                    v181 = v_shuffle32x4(v178, v175, 2, 6, 3, 7);
                    v182 = (uint32_t)v177;
                    v183 = v_fmuladd32x4(v_fneg32x4(v179), v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v181, v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v180))));
                    v184 = v_fsub32x4(*(uint128_t *)local_b88, v183);
                    v185 = v_fsub32x4(*(uint128_t *)&local_b88[16], v183);
                    v186 = v_fmuladd32x4(v179, *(uint128_u *)&local_268[48], v_fmuladd32x4(v181, *(uint128_u *)&local_268[32], v_fmul32x4(v180, *(uint128_u *)&local_268[16])));
                    v187 = v_fmuladd32x4(v179, *(uint128_u *)&local_268[96], v_fmuladd32x4(v181, *(uint128_u *)&local_268[80], v_fmul32x4(v180, *(uint128_u *)&local_268[64])));
                    v188 = v_fmuladd32x4(v179, *(uint128_u *)&local_268[144], v_fmuladd32x4(v181, *(uint128_u *)&local_268[128], v_fmul32x4(v180, *(uint128_u *)&local_268[112])));
                    v189 = v186 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v190 = v188 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v191 = v187 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v192 = v_fmuladd32x4(v190, *(uint128_u *)&local_268[176], v_fmuladd32x4(v191, *(uint128_u *)&local_268[160], v_fmul32x4(v189, v81)));
                    v193 = v_fmuladd32x4(v78, v188, v_fmuladd32x4(v77, v187, v_fmul32x4(v76, v186)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v184, v_fadd32x4(v192, v193)) & v_fcmp_ole32x4(v_fsub32x4(v193, v192), v185)) & 7) != 0) goto continue_b83;
                    v194 = v_shuffle32x4(v187, 0, 0, 4, 1, 5);
                    v195 = v_fmul32x4(v_fadd32x4(v185, v184), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v196 = v_shuffle32x4(v186, v188, 0, 4, 1, 5);
                    v197 = v_fmul32x4(v_fsub32x4(v185, v184), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v198 = v_shuffle32x4(v189, v190, 0, 4, 1, 5);
                    v199 = (uint32_t)v195;
                    v200 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v186, v188, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v196, v194, 2, 6, 3, 7), v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v196, v194, 0, 4, 1, 5))));
                    v201 = v_shuffle32x4(v191, 0, 0, 4, 1, 5);
                    v202 = (uint32_t)v197;
                    v203 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v189, v190, 2, 6, 3, 7), v_shuffle32x4(v191, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v198, v201, 2, 6, 3, 7), v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v198, v201, 0, 4, 1, 5))));
                    v150 = v_fcmp_ole32x4(*(uint128_t *)&local_268[192], v_fadd32x4(v200, v203));
                    v151 = v_fcmp_ole32x4(v_fsub32x4(v200, v203), *(uint128_u *)&local_268[208]);
                L_b48:
                    if ((~(uint8_t)movemask32x4(v150 & v151) & 7) != 0) goto continue_b83;
                L_b77:
                    v204 = v85->f0x30_8;
                    if (v204 == 3) {
                        sub_141dcd6e0(v85->f0x9c_32, v82, v83);
                        sub_14124d700(v85, 0);
                    } else {
                        if (v204 != 2) goto continue_b83;
                        v205 = v85->f0x9c_32;
                        if ((uint8_t)sub_144dc3fc0(v205) != 0) goto continue_b83;
                        sub_141dcd6e0(v205, v82, v83);
                        sub_1409ea7e0(v85, 0);
                    }
                continue_b83:
                    v82 = v82 + 8;
                    v83 = v83 - 1;
                    v84 = v84 - 1;
                } while (v84 != 0);
            }
        } else {
            *(uint64_u *)&local_158[16] = 0;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[24] = 0x20ffffffff;
            *(uint32_u *)&local_158[32] = 0;
            *(uint32_u *)&local_5a0[40] = 0;
            *(uint128_u *)local_570 = 0;
            *(ptr_u *)&local_570[16] = local_558;
            *(uint32_u *)&local_570[8] = 6;
            *(uint64_u *)&local_558[48] = 128;
            *(uint8_t *)&local_158[36] = 0;
            *(uint32_u *)&local_558[568] = 0;
            sub_1405ca410(((struct s_14010a590_0 *)(local_1198)));
            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                memcpy(local_b88, local_1198, 1280);
            } else {
                v206 = *(uint32_u *)&local_1198[36];
                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                *(uint64_u *)&local_b88[32] = 256;
                if (v206 != 0) {
                    v207 = (uint64_t)v206 << 2;
                    if (v206 >= 257) {
                        *(uint32_u *)&local_b88[32] = v206;
                    }
                    memcpy(&local_b88[40], &local_1198[40], v207);
                    *(uint32_u *)&local_b88[36] = v206;
                }
                v208 = *(v256_u *)local_d70;
                v209 = *(v256_u *)&local_d70[77];
                v210 = *(v256_u *)&local_d70[64];
                *(v256_u *)&local_760[32] = *(v256_u *)&local_d70[32];
                v211 = *(v256_u *)local_cf8;
                *(v256_u *)&local_760[77] = v209;
                *(v256_u *)&local_760[64] = v210;
                *(v256_u *)local_760 = v208;
                v212 = *(v256_u *)&local_cf8[32];
                *(v256_u *)local_6e8 = v211;
                v213 = *(v256_u *)&local_cf8[64];
                *(v256_u *)&local_6e8[32] = v212;
                *(v256_u *)&local_6e8[64] = v213;
            }
            *(ptr_u *)local_b88 = local_6e8;
            v214 = (void *)sub_144febb80(local_b88);
            v215 = v4;
            *(uint128_t *)local_1198 = v5;
            local_318 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
            *(uint128_t *)&local_1198[16] = v6;
            sub_1453159b0(v214, local_1198, &local_318);
            v216 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_b88));
            v216->f0x1f_8 = (v216->f0x1f_8 & 0xe7) | 8;
            *(uint32_u *)&local_5a0[40] = 1;
            *(uint32_u *)&local_558[568] = 384;
            v216->f0x1f_8 = (v216->f0x1f_8 & 0xf8) | 6;
            v216->f0x8_64 = sub_1452b3730(384);
            sub_140d29b80(local_b88, ((void *)(v38)), (uint32_t)v28, 249);
            sub_144f64030(((struct s_140095710_0 *)(local_b88)), ((struct s_1400016d0_33 *)(a7)), 0);
            *(ptr_u *)local_570 = local_158;
            sub_144ec6720();
            v217 = *(uint16_u *)&local_158[28];
            v218 = (uint32_t)v217 << 6;
            v219 = (struct s_141aa4eb0_51 *)sub_144f97130(v218);
            if (v217 != 0 && v219 != NULL) {
                v220 = ((char *)((void *)v219)) + v218;
                v221 = v219;
                do {
                    *(v256_u *)(((char *)((void *)v221)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v221 = v256(0, 0, 0, 0);
                    v221->f0x20_64 = 0xffffffff00000000;
                    v221->f0x28_16 = 0xffff;
                    v221 = ((struct s_1400dd220_37 *)(((char *)((void *)v221)) + 64));
                } while (v221 != v220);
            }
            *(ptr_u *)local_158 = v219;
            sub_144ec6670();
            *(uint8_t *)&local_158[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_b88)), ((void *)(*(uint64_u *)local_158)), *(uint16_u *)&local_158[28], 0);
            *(ptr_u *)(*(uint64_u *)local_b88 + 16) = local_158;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_b88)), 0) != 0) {
                if (*(uint16_u *)&local_158[30] != 0) {
                    v222 = 32;
                    v223 = 0;
                    do {
                        v224 = (struct s_141aa4eb0_53 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_158 + v222));
                        v225 = v224->f0x30_8;
                        v226 = v224->f0x9c_32;
                        if ((uint8_t)sub_145044930(v225, v226) != 0) goto continue_b104;
                        if (v225 == 3) {
                            sub_141dcd6e0(v226, v38, (uint32_t)v28);
                            sub_14124d700(v224, 0);
                        } else {
                            if (v225 != 2) goto continue_b104;
                            if ((uint8_t)sub_144dc3fc0(v226) != 0) goto continue_b104;
                            sub_141dcd6e0(v226, v38, (uint32_t)v28);
                            sub_1409ea7e0(v224, 0);
                        }
                    continue_b104:
                        v223 = v223 + 1;
                        v222 = v222 + 64;
                    } while (v223 < *(uint16_u *)&local_158[30]);
                }
            }
            *(uint64_u *)&local_558[48] = 128;
            *(uint32_u *)&local_570[12] = 0;
            v227 = *(uint64_u *)&local_570[16];
            if ((uint64_t)local_558 != v227 && v227 != 0) {
                sub_144d9c130(v227);
            }
            *(uint32_u *)&local_570[8] = 6;
            *(uint64_u *)&local_570[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_b88)));
            sub_144e510e0(((struct class_1463708a0 *)(local_158)));
            v43 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
        }
    }
    v228 = *(ptr_u *)&local_158[40];
    local_288 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v228)) + 16), *(uint128_u *)v228), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1415845d0(((struct s_14057d3a0_41 *)(local_b88)), v43, &local_288);
    sub_141580f60(((struct s_14011d5f0_32 *)(local_b88)));
    sub_143104070(v43, v228);
    return;
}
