#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443aba50.h"
#include "americas/src/sub_story/game/audio/audio_14000f7b0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f29f0.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1443aba50(struct s_1443aba50_0 *a1, uint64_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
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
    uint128_t xmm4;
    uint64_t v1, v9, v10, v11, v12, v13, v14, v15, v17, v18, v28, v30, v31, v34, v54, v55, v56, v57, v59,
        v62, v64, v65, v67, v70, v79, v80, v81, v82, v94, v96, v101, v102, v103, v104, v107, v108, v111,
        v132, v133, v135, v136, v143, v145, v147, v152, v166;
    float v2, v4, v5, v8, v19, v20, v29, v32, v33, v36, v39, v42, v43, v46, v47, v48, v49, v53, v66, v71,
        v72, v73, v74, v75, v86, v87, v88, v90, v100, v191, v193, v194, v195, v196, v197;
    uint32_t v3, v16, v22, v23, v24, v25, v26, v27, v41, v50, v52, v58, v63, v77, v78, v91, v93, v95,
        v192;
    uint128_t v6, v7, v51, v76, v84, v89, v92, v112, v113, v118, v124, v125, v126, v127, v137, v138, v139,
        v140, v141, v142, v151, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v182, v183, v184, v185, v269, v270,
        v271, v272;
    bool v21;
    void *v35, *v40, *v44, *v60, *v61, *v68, *v83, *v85, *v98, *v99, *v202, *v205, *v206, *v208, *v210,
        *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225,
        *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239,
        *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253,
        *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v266, *v267,
        *v280, *v282, *v284, *v286, *v288, *v290, *v292, *v294, *v296, *v298, *v300, *v302, *v304, *v306,
        *v308, *v310, *v312, *v314, *v316, *v318, *v320, *v322, *v324, *v326, *v327, *v328, *v330, *v331,
        *v332, *v334;
    uint8_t v37, v38;
    int32_t v45, v69;
    struct s_1443aba50_0 *v97;
    v256_t v105, v106, v109, v110, v114, v115, v116, v117, v119, v120, v121, v122, v123, v128, v129, v130,
        v131, v134, v144, v146, v148, v149, v150, v153, v154, v167, v179, v180, v181, v186, v187, v188,
        v189, v190, v198, v199, v200, v201, v203, v204, v207, v209, v211, v268, v273, v274, v275, v276,
        v277, v278, v279, v281, v283, v285, v287, v289, v291, v293, v295, v297, v299, v301, v303, v305,
        v307, v309, v311, v313, v315, v317, v319, v321, v323, v325, v329, v333;
    uint8_t local_278[400];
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
    v1 = (uint64_t)local_278 & 0xffffffffffffff80;
    v2 = as_f32(a5);
    if (a1->f0xc9_8 == 0) {
        v3 = a1->f0xb0_32;
        v4 = a1->f0xac_f32;
    } else {
        a1->f0xb0_32 = a4;
        a1->f0xac_f32 = v2;
        v3 = a4;
        v4 = v2;
    }
    if (a7 == 0) {
        v5 = (float)(int64_t)(uint64_t)a4 + v2 - (v4 + (float)(int64_t)(uint64_t)v3);
        v6 = v_select32x4(insert128(xmm4, (uint32_t)-(int32_t)(v5 < -0.05f), 0, 32), u128(0xb94ccccdb94ccccd, 0xb94ccccdb94ccccd), insert128(0x3d4ccccd, as_u32(f32_min_x86(0.05f, v5) * 0.00390625f), 0, 32));
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32(a6)), 0, 32);
    } else {
        v8 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
        v7 = insert128(0x3f800000, as_u32(v8), 0, 32);
    }
    __chkstk();
    v9 = v1 - 1536;
    sub_14512e470(v9, 1536);
    if (!(as_f32((uint32_t)v7) > 0.0f)) {
        return;
    }
    v10 = v1 + 120;
    *(uint64_u *)v10 = a2;
    v11 = v1 + 116;
    *(float_u *)v11 = a3;
    v12 = v1 + 16;
    *(ptr_u *)v12 = a1;
    v13 = v1 + 96;
    *(uint64_u *)v13 = v9;
    v14 = v1 + 88;
    *(ptr_u *)v14 = (void *)a1 + 180;
    v15 = v1 + 80;
    *(ptr_u *)v15 = (void *)a1 + 240;
    v16 = 0;
    v17 = 0;
    v18 = v9;
    for (;;) {
        if (__builtin_expect(!!(v16 == 10), 1)) {
            if ((uint32_t)v17 != 0) break;
            return;
        }
        v19 = a1->f0xac_f32;
        v20 = 1.0f / as_f32((uint32_t)v7);
        v21 = !(0.05f > v19);
        v22 = v21 ? 256 : (uint32_t)f32_to_i64_trunc(f32_round_ceil((0.05f - v19) * v20));
        v23 = 256 - (uint32_t)v17;
        v24 = f32_to_i64_trunc(f32_round_ceil((a1->f0xf4_f32 - v19) * v20));
        v25 = v23 >= v24 ? v24 : v23;
        v26 = v22 < v25 ? v22 : v25;
        v27 = v26 < 246 ? v26 : 246;
        sub_1450f29f0(a1, 0.05f > v19);
        if (__builtin_expect(!!(v26 == 0), 1)) {
            return;
        }
        v28 = v1 + 28;
        *(uint32_u *)v28 = v16;
        if (__builtin_expect(!!(v21), 0)) {
            v29 = a1->f0xac_f32;
            v30 = v18 + ((uint64_t)(uint32_t)v17 << 2);
            v31 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            if (((uint8_t)v30 & 0x1c) == 0) {
                v32 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + v31 + 38);
                v33 = v29;
                v34 = v27;
            } else {
                v35 = (void *)a1 + v31;
                v32 = (float)(int32_t)(uint32_t)*(uint16_u *)(v35 + 38);
                v36 = (float)(int64_t)(uint64_t)*(uint32_u *)(v35 + 24);
                v37 = (*(uint8_t *)(v35 + 40) & 0x10) >> 4;
                v38 = a1->f0x116_8 | v37;
                v39 = *(float_u *)(v37 != 0 ? (uint64_t)a1 + 180 : (uint64_t)a1 + 240);
                v40 = *(ptr_u *)(a1->f0xd0_64 + 56);
                v41 = v27;
                for (;;) {
                    v42 = f32_fma(v29, v32, v36);
                    v43 = f32_round_floor(v42);
                    v44 = v40 + ((int64_t)(int32_t)f32_to_i32_trunc(v43) << 1);
                    v45 = *(int16_u *)v44;
                    v46 = 3.051851e-5f * f32_fma((float)(*(int16_u *)(v44 + 2) - v45), v42 - v43, (float)v45);
                    if ((v38 & 1) != 0) {
                        v46 = v39 * v46;
                    }
                    v29 = as_f32((uint32_t)v7) + v29;
                    v33 = v29;
                    v17 = (uint32_t)v17 + 1;
                    *(float_u *)v30 = v46;
                    v34 = v41 - 1;
                    v30 = v18 + (v17 << 2);
                    if (__builtin_expect(!!(((uint8_t)v30 & 0x1c) == 0 || v41 == 1), 1)) {
                        break;
                    } else {
                        v41 = v34;
                    }
                }
                a1->f0xac_f32 = v29;
                if (v41 == 1) goto L_b43;
            }
            v47 = as_f32((uint32_t)v7) * v32;
            v48 = v33 * v32;
            v49 = f32_round_floor(v48);
            v50 = f32_to_i64_trunc(v49);
            v51 = ~insert128(v7, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v47)), 0, 32);
            if (!(2.0f > as_f32((uint32_t)v51))) {
                v52 = f32_to_i64_trunc(f32_round_ceil(f32_round_ceil(as_f32((uint32_t)v51)) * 256.0f));
                a1 = *(ptr_u *)v12;
            } else {
                a1 = *(ptr_u *)v12;
                v52 = *(uint32_u *)(a1->f0xd0_64 + 88) - v50;
            }
            v53 = v48 - v49;
            __chkstk();
            v9 = (v9 - 2304) & 0xffffffffffffff80;
            v54 = v1 + 32;
            *(uint64_u *)v54 = v9;
            sub_14512e470(v9, 2304);
            v55 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            v56 = v50 + *(uint32_u *)((void *)a1 + v55 + 24);
            v57 = v1 + 128;
            *(uint64_u *)v57 = v55;
            memcpy(*(uint64_u *)v54, (v56 << 1) + *(uint64_u *)(a1->f0xd0_64 + 56), (v52 < 1152 ? v52 : 1152) << 1);
            v59 = *(uint64_u *)v54;
            v58 = v52 > 1023 ? 1024 : v52;
            *(float_u *)(v9 - 8) = v53;
            *(uint32_u *)(v9 - 16) = v34 + 10;
            sub_144fc76c0(v51, v30, v59, v58, __unset(stack_28), __unset(stack_30));
            if ((*(uint8_t *)((void *)a1 + *(uint64_u *)v57 + 40) & 0x10) != 0) {
                v60 = *(ptr_u *)v14;
                sub_1443ad240(v30, (uint32_t)v34, *(uint32_u *)v60);
                v33 = f32_fma(as_f32((uint32_t)v7), (float)(int64_t)(uint64_t)(uint32_t)v34, a1->f0xac_f32);
                v17 = (uint32_t)v17 + (uint32_t)v34;
                v18 = *(uint64_u *)v13;
                a1->f0xac_f32 = v33;
            } else {
                if (a1->f0x116_8 == 1) {
                    v61 = *(ptr_u *)v15;
                    sub_1443ad240(v30, (uint32_t)v34, *(uint32_u *)v61);
                }
                v33 = f32_fma(as_f32((uint32_t)v7), (float)(int64_t)(uint64_t)(uint32_t)v34, a1->f0xac_f32);
                v17 = (uint32_t)v17 + (uint32_t)v34;
                v18 = *(uint64_u *)v13;
                a1->f0xac_f32 = v33;
            }
        } else {
            __chkstk();
            v62 = (v9 - 2304) & 0xffffffffffffff80;
            v63 = (uint32_t)(((uint64_t)v27 << 2) + 508) & 0x600;
            __chkstk();
            v64 = v62 - v63;
            __chkstk();
            v9 = v64 - v63;
            v65 = v1 + 32;
            *(uint64_u *)v65 = v62;
            sub_14512e470(v62, 2304);
            if (v63 != 0) {
                sub_14512e470(v64, v63);
                sub_14512e470(v9, v63);
            }
            v66 = a1->f0xac_f32;
            v67 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            v68 = (void *)a1 + v67;
            v69 = *(uint16_u *)(v68 + 38);
            v70 = v1 + 128;
            *(uint64_u *)v70 = v67;
            v71 = (float)v69;
            v72 = as_f32((uint32_t)v7) * v71;
            v73 = (float)(int32_t)(v27 + 10);
            v74 = v66 * v71;
            v75 = f32_round_floor(v74);
            v76 = ~insert128(v7, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v72)), 0, 32);
            v77 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v76) * v73)) + 2;
            memcpy(*(uint64_u *)v65, ((uint64_t)((uint32_t)f32_to_i64_trunc(v75) + *(uint32_u *)(v68 + 24)) << 1) + *(uint64_u *)(a1->f0xd0_64 + 56), (v77 < 1152 ? v77 : 1152) << 1);
            v78 = v77 > 1023 ? 1024 : v77;
            v79 = *(uint64_u *)v65;
            v80 = v9 - 8;
            *(float_u *)v80 = v74 - v75;
            v81 = v9 - 16;
            *(uint32_u *)v81 = v27;
            v82 = v1 + 104;
            *(uint64_u *)v82 = v64;
            sub_144fc76c0(v76, v64, v79, v78, __unset(stack_28), __unset(stack_30));
            if ((*(uint8_t *)((void *)a1 + *(uint64_u *)v70 + 40) & 0x10) != 0) {
                v83 = *(ptr_u *)v14;
                sub_1443ad240(*(uint64_u *)v82, v27, *(uint32_u *)v83);
                v84 = a1->f0xac_32;
            } else if (a1->f0x116_8 != 1) {
                v84 = (uint128_t)as_u32(v66);
            } else {
                v85 = *(ptr_u *)v15;
                sub_1443ad240(*(uint64_u *)v82, v27, *(uint32_u *)v85);
                v84 = a1->f0xac_32;
            }
            v86 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 38);
            v87 = (as_f32((uint32_t)v84) + a1->f0xf4_f32) * v86;
            v88 = f32_round_floor(v87);
            v89 = insert128(v84, as_u32(v88), 0, 32);
            v90 = as_f32((uint32_t)v7) * v86;
            v91 = f32_to_i64_trunc(v88);
            v92 = ~insert128(v7, (uint32_t)-(int32_t)(v90 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v90)), 0, 32);
            v93 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v92) * v73)) + 2;
            sub_14512e470(*(uint64_u *)v65, 2304);
            v94 = (uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4;
            memcpy(*(uint64_u *)v65, ((uint64_t)(v91 + *(uint32_u *)(*(uint64_u *)v12 + v94 + 24)) << 1) + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v12 + 208) + 56), (v93 < 1152 ? v93 : 1152) << 1);
            v95 = v93 > 1023 ? 1024 : v93;
            v96 = *(uint64_u *)v65;
            *(float_u *)v80 = v87 - v88;
            *(uint32_u *)v81 = v27;
            sub_144fc76c0(v92, v9, v96, v95, __unset(stack_28), __unset(stack_30));
            v97 = *(ptr_u *)v12;
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)v12 + v94 + 40) & 0x10) != 0), 0)) {
                v98 = *(ptr_u *)v14;
                sub_1443ad240(v9, v27, *(uint32_u *)v98);
            } else if (v97->f0x116_8 == 1) {
                v99 = *(ptr_u *)v15;
                sub_1443ad240(v9, v27, *(uint32_u *)v99);
            }
            v100 = v97->f0xac_f32;
            v101 = v27 + (v27 == 0);
            v102 = v101 + 7;
            v103 = v101 - 1;
            v104 = *(uint64_u *)v13 + ((uint64_t)(uint32_t)v17 << 2);
            if (v97->f0x90_32 != 1) {
                v105 = zext256_32((uint32_t)v7);
                v106 = v_fmul32x8(v_shuffle32x8(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617cc60);
                v107 = *(uint64_u *)v82;
                v108 = (uint32_t)v102 & 0x1f8;
                v109 = concat256_128(__clobbered_ymm15h, v89);
                v110 = zext256_32(as_u32(as_f32((uint32_t)v7) * 8.0f));
                v111 = 0;
                v112 = trunc128_256(v106);
                v113 = extract128_256(v106, 128);
                do {
                    v114 = v_shuffle64x4(zext256_64(v111), zext256_64(v111), 0, 0, 0, 0);
                    v115 = xor256(v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v116 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v115)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v115)));
                    v117 = xor256(v_eq32x8(v109, v109), v_shuffle64x4(v116, v116, 0, 2, 1, 3));
                    v118 = ((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117));
                    v119 = concat256_128(v113, v112);
                    v120 = v_fadd32x8(v119, v_shuffle32x8(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0));
                    v121 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), v_fadd32x8(v_shuffle32x8(zext256_32(as_u32(v100)), zext256_32(as_u32(v100)), 0, 0, 0, 0, 0, 0, 0, 0), v119));
                    v122 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v118, v118, 0, 2, 1, 3)), 31);
                    v123 = and256(v_fcmp_uge32x8(v121, v256(0, 0, 0, 0)), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v121));
                    __unknown("unlifted vmaskmovps mem=read",   v111,   v9,   trunc128_256(v122),   extract128_256(v122, 128),   &v124,   &v125);
                    __unknown("unlifted vmaskmovps mem=read",   v111,   v107,   trunc128_256(v122),   extract128_256(v122, 128),   &v126,   &v127);
                    v128 = concat256_128(v124, v125);
                    v129 = v_fmuladd32x8(v123, v_fsub32x8(concat256_128(v126, v127), v128), v128);
                    __unknown("unlifted vmaskmovps mem=rw",   v111,   v104,   trunc128_256(v122),   trunc128_256(v129),   extract128_256(v122, 128),   extract128_256(v129, 128));
                    v111 = v111 + 8;
                    v112 = trunc128_256(v120);
                    v113 = extract128_256(v120, 128);
                } while (v108 != v111);
            } else {
                v130 = *(v256_t *)&g_145f43780;
                v131 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v132 = v102 >> 3 << 5;
                v133 = v1 + 224;
                *(v256_t *)v133 = v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0);
                v134 = zext256_32((uint32_t)v7);
                v135 = v1 + 192;
                *(v256_t *)v135 = v_shuffle32x8(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0);
                v136 = v1 + 160;
                *(v256_t *)v136 = v_shuffle32x8(zext256_32(as_u32(v100)), zext256_32(as_u32(v100)), 0, 0, 0, 0, 0, 0, 0, 0);
                v137 = trunc128_256(v130);
                v138 = extract128_256(v130, 128);
                v139 = u128(0x300000002, 0x100000000);
                v140 = u128(0x700000006, 0x500000004);
                v141 = u128(0x5, 0x4);
                v142 = u128(0x7, 0x6);
                v143 = 0;
                do {
                    *(v256_t *)v70 = concat256_128(v138, v137);
                    v144 = concat256_128(v140, v139);
                    v145 = v1 + 320;
                    *(v256_t *)v145 = v144;
                    v146 = concat256_128(v142, v141);
                    v147 = v1 + 352;
                    *(v256_t *)v147 = v146;
                    v148 = xor256(*(v256_u *)v133, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v149 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v146, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)), v_truncsats32to16x8(v_sgt64x4(xor256(*(v256_u *)v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)));
                    v150 = xor256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), v_eq32x8(v131, v131));
                    v151 = ((uint128_t)v_truncsats32to16x4(extract128_256(v150, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v150));
                    v152 = v1 + 288;
                    *(v256_t *)v152 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v151, v151, 0, 2, 1, 3)), 31);
                    v153 = v_fmul32x8(v_fmuladd32x8(v_fadd32x8(v_shuffle16x16(v144, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v144, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), *(v256_u *)v135, *(v256_t *)v136), v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000));
                    v154 = and256(v_fcmp_uge32x8(v153, *(v256_u *)&g_145f437e0), v_fmul32x8(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v153), v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                    *(v256_t *)v65 = v154;
                    v155 = sinf(extract128_256(v154, 128));
                    v156 = v_shuffle32x4(v155, as_u128(sinf(v_shuffle32x4(extract128_256(v154, 128), extract128_256(v154, 128), 1, 1, 7, 7))), 0, 4, 2, 3);
                    v157 = v_shuffle32x4(v156, as_u128(sinf(v_shuffle32x4(extract128_256(v154, 128), extract128_256(v154, 128), 2, 3, 4, 5))), 0, 1, 4, 3);
                    v158 = v_shuffle32x4(v157, as_u128(sinf(v_shuffle32x4(extract128_256(v154, 128), extract128_256(v154, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                    v159 = sinf(trunc128_256(*(v256_t *)v65));
                    v160 = *(uint128_u *)v65;
                    v161 = v_shuffle32x4(v159, as_u128(sinf(v_shuffle32x4(v160, v160, 1, 1, 3, 3))), 0, 4, 2, 3);
                    v162 = *(uint128_u *)v65;
                    v163 = v_shuffle32x4(v161, as_u128(sinf(v_shuffle32x4(v162, v162, 2, 3, 0, 1))), 0, 1, 4, 3);
                    v164 = *(uint128_u *)v65;
                    v165 = sinf(v_shuffle32x4(v164, v164, 3, 3, 3, 3));
                    v166 = v1 + 256;
                    *(v256_t *)v166 = concat256_128(v158, v_shuffle32x4(v163, v165, 0, 1, 2, 4));
                    v167 = v_fsub32x8(v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(v256_u *)v65);
                    *(v256_t *)v65 = v167;
                    v168 = sinf(extract128_256(v167, 128));
                    v169 = v_shuffle32x4(v168, as_u128(sinf(v_shuffle32x4(extract128_256(v167, 128), extract128_256(v167, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
                    v170 = v_shuffle32x4(v169, as_u128(sinf(v_shuffle64x2(extract128_256(v167, 128), extract128_256(v167, 128), 1, 2))), 0, 1, 4, 3);
                    v171 = v_shuffle32x4(v170, as_u128(sinf(v_shuffle32x4(extract128_256(v167, 128), extract128_256(v167, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                    v172 = sinf(trunc128_256(*(v256_t *)v65));
                    v173 = *(uint128_u *)v65;
                    v174 = v_shuffle32x4(v172, as_u128(sinf(v_shuffle32x4(v173, v173, 1, 1, 3, 3))), 0, 4, 2, 3);
                    v175 = *(uint128_u *)v65;
                    v176 = v_shuffle32x4(v174, as_u128(sinf(v_shuffle64x2(v175, v175, 1, 0))), 0, 1, 4, 3);
                    v177 = *(uint128_u *)v65;
                    v178 = sinf(v_shuffle32x4(v177, v177, 3, 3, 3, 3));
                    v179 = *(v256_t *)v145;
                    v180 = *(v256_t *)v147;
                    v181 = *(v256_t *)v152;
                    __unknown("unlifted vmaskmovps mem=read",   *(uint64_u *)v82,   v143,   trunc128_256(v181),   extract128_256(v181, 128),   &v182,   &v183);
                    __unknown("unlifted vmaskmovps mem=read",   v9,   v143,   trunc128_256(v181),   extract128_256(v181, 128),   &v184,   &v185);
                    v186 = v_fmuladd32x8(concat256_128(v171, v_shuffle32x4(v176, v178, 0, 1, 2, 4)), concat256_128(v184, v185), v_fmul32x8(concat256_128(v182, v183), *(v256_u *)v166));
                    v187 = *(v256_t *)v70;
                    __unknown("unlifted vmaskmovps mem=rw",   v143,   v104,   trunc128_256(v186),   trunc128_256(v181),   extract128_256(v186, 128),   extract128_256(v181, 128));
                    v143 = v143 + 32;
                    v188 = v_add64x4(v187, v256(0x8, 0x8, 0x8, 0x8));
                    v189 = v_add64x4(v180, v256(0x8, 0x8, 0x8, 0x8));
                    v190 = v_add32x8(v179, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v137 = trunc128_256(v188);
                    v138 = extract128_256(v188, 128);
                    v139 = trunc128_256(v190);
                    v140 = extract128_256(v190, 128);
                    v141 = trunc128_256(v189);
                    v142 = extract128_256(v189, 128);
                } while (v132 != v143);
            }
            v33 = f32_fma(as_f32((uint32_t)v7), (float)(int32_t)v27, v100);
            a1 = *(ptr_u *)v12;
            v17 = (uint32_t)v17 + v27;
            v18 = *(uint64_u *)v13;
            a1->f0xac_f32 = v33;
        }
    L_b43:
        v191 = a1->f0xf4_f32;
        if (__builtin_expect(!!(v33 >= v191), 1)) {
            a1->f0xb0_32 = a1->f0xb0_32 + 1;
            a1->f0xac_f32 = v33 - v191;
            sub_140078fe0(a1);
            v192 = *(uint32_u *)v28;
            if (a7 != 0) {
                v193 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
                v7 = insert128(0x3f800000, as_u32(v193), 0, 32);
            }
        } else {
            v192 = *(uint32_u *)v28;
        }
        if ((uint32_t)v17 >= 256) break;
        v16 = v192 + 1;
    }
    v194 = *(float_u *)v11;
    v195 = a1->f0xa8_f32;
    if (__builtin_expect(!!(!(v194 > 0.0f) && !(v195 > 0.0f)), 0)) {
        a1->f0xa8_f32 = v194;
        return;
    }
    v196 = v195 * 0.707946f;
    v197 = v194 * 0.707946f;
    v198 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v196 < 0.0f) & as_u32(f32_min_x86(1.0f, v196)));
    v199 = v_shuffle32x8(v198, v198, 0, 0, 0, 0, 0, 0, 0, 0);
    v200 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v197 < 0.0f) & as_u32(f32_min_x86(1.0f, v197)));
    v201 = v_shuffle32x8(v200, v200, 0, 0, 0, 0, 0, 0, 0, 0);
    if (__builtin_expect(!!(eq1_256(and256(v_fcmp_une32x8(v199, v201), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))), 1)) {
        v202 = *(ptr_u *)v10;
        v204 = *(v256_t *)v202;
        v203 = *(v256_t *)v18;
        if (eq1_256(and256(v_fcmp_une32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v201), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            *(v256_t *)v202 = v_fadd32x8(v204, v203);
            v205 = v202 + 32;
            v206 = v202 + 64;
            v207 = *(v256_t *)v206;
            v208 = v202 + 96;
            v209 = *(v256_t *)v208;
            v210 = v202 + 128;
            v211 = *(v256_t *)v210;
            *(v256_t *)v205 = v_fadd32x8(*(v256_t *)v205, *(v256_u *)(v18 + 32));
            *(v256_t *)v206 = v_fadd32x8(v207, *(v256_u *)(v18 + 64));
            *(v256_t *)v208 = v_fadd32x8(v209, *(v256_u *)(v18 + 96));
            *(v256_t *)v210 = v_fadd32x8(v211, *(v256_u *)(v18 + 128));
            v212 = v202 + 160;
            *(v256_t *)v212 = v_fadd32x8(*(v256_t *)v212, *(v256_u *)(v18 + 160));
            v213 = v202 + 192;
            *(v256_t *)v213 = v_fadd32x8(*(v256_t *)v213, *(v256_u *)(v18 + 192));
            v214 = v202 + 224;
            *(v256_t *)v214 = v_fadd32x8(*(v256_t *)v214, *(v256_u *)(v18 + 224));
            v215 = v202 + 256;
            *(v256_t *)v215 = v_fadd32x8(*(v256_t *)v215, *(v256_u *)(v18 + 256));
            v216 = v202 + 288;
            *(v256_t *)v216 = v_fadd32x8(*(v256_t *)v216, *(v256_u *)(v18 + 288));
            v217 = v202 + 320;
            *(v256_t *)v217 = v_fadd32x8(*(v256_t *)v217, *(v256_u *)(v18 + 320));
            v218 = v202 + 352;
            *(v256_t *)v218 = v_fadd32x8(*(v256_t *)v218, *(v256_u *)(v18 + 352));
            v219 = v202 + 384;
            *(v256_t *)v219 = v_fadd32x8(*(v256_t *)v219, *(v256_u *)(v18 + 384));
            v220 = v202 + 416;
            *(v256_t *)v220 = v_fadd32x8(*(v256_t *)v220, *(v256_u *)(v18 + 416));
            v221 = v202 + 448;
            *(v256_t *)v221 = v_fadd32x8(*(v256_t *)v221, *(v256_u *)(v18 + 448));
            v222 = v202 + 480;
            *(v256_t *)v222 = v_fadd32x8(*(v256_t *)v222, *(v256_u *)(v18 + 480));
            v223 = v202 + 512;
            *(v256_t *)v223 = v_fadd32x8(*(v256_t *)v223, *(v256_u *)(v18 + 512));
            v224 = v202 + 544;
            *(v256_t *)v224 = v_fadd32x8(*(v256_t *)v224, *(v256_u *)(v18 + 544));
            v225 = v202 + 576;
            *(v256_t *)v225 = v_fadd32x8(*(v256_t *)v225, *(v256_u *)(v18 + 576));
            v226 = v202 + 608;
            *(v256_t *)v226 = v_fadd32x8(*(v256_t *)v226, *(v256_u *)(v18 + 608));
            v227 = v202 + 640;
            *(v256_t *)v227 = v_fadd32x8(*(v256_t *)v227, *(v256_u *)(v18 + 640));
            v228 = v202 + 672;
            *(v256_t *)v228 = v_fadd32x8(*(v256_t *)v228, *(v256_u *)(v18 + 672));
            v229 = v202 + 704;
            *(v256_t *)v229 = v_fadd32x8(*(v256_t *)v229, *(v256_u *)(v18 + 704));
            v230 = v202 + 736;
            *(v256_t *)v230 = v_fadd32x8(*(v256_t *)v230, *(v256_u *)(v18 + 736));
            v231 = v202 + 768;
            *(v256_t *)v231 = v_fadd32x8(*(v256_t *)v231, *(v256_u *)(v18 + 768));
            v232 = v202 + 800;
            *(v256_t *)v232 = v_fadd32x8(*(v256_t *)v232, *(v256_u *)(v18 + 800));
            v233 = v202 + 832;
            *(v256_t *)v233 = v_fadd32x8(*(v256_t *)v233, *(v256_u *)(v18 + 832));
            v234 = v202 + 864;
            *(v256_t *)v234 = v_fadd32x8(*(v256_t *)v234, *(v256_u *)(v18 + 864));
            v235 = v202 + 896;
            *(v256_t *)v235 = v_fadd32x8(*(v256_t *)v235, *(v256_u *)(v18 + 896));
            v236 = v202 + 928;
            *(v256_t *)v236 = v_fadd32x8(*(v256_t *)v236, *(v256_u *)(v18 + 928));
            v237 = v202 + 960;
            *(v256_t *)v237 = v_fadd32x8(*(v256_t *)v237, *(v256_u *)(v18 + 960));
            v238 = v202 + 992;
            *(v256_t *)v238 = v_fadd32x8(*(v256_t *)v238, *(v256_u *)(v18 + 992));
            a1->f0xa8_f32 = v194;
            return;
        }
        *(v256_t *)v202 = v_fmuladd32x8(v201, v203, v204);
        v239 = v202 + 32;
        *(v256_t *)v239 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 32), *(v256_u *)v239);
        v240 = v202 + 64;
        *(v256_t *)v240 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 64), *(v256_u *)v240);
        v241 = v202 + 96;
        *(v256_t *)v241 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 96), *(v256_u *)v241);
        v242 = v202 + 128;
        *(v256_t *)v242 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 128), *(v256_u *)v242);
        v243 = v202 + 160;
        *(v256_t *)v243 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 160), *(v256_u *)v243);
        v244 = v202 + 192;
        *(v256_t *)v244 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 192), *(v256_u *)v244);
        v245 = v202 + 224;
        *(v256_t *)v245 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 224), *(v256_u *)v245);
        v246 = v202 + 256;
        *(v256_t *)v246 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 256), *(v256_u *)v246);
        v247 = v202 + 288;
        *(v256_t *)v247 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 288), *(v256_u *)v247);
        v248 = v202 + 320;
        *(v256_t *)v248 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 320), *(v256_u *)v248);
        v249 = v202 + 352;
        *(v256_t *)v249 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 352), *(v256_u *)v249);
        v250 = v202 + 384;
        *(v256_t *)v250 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 384), *(v256_u *)v250);
        v251 = v202 + 416;
        *(v256_t *)v251 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 416), *(v256_u *)v251);
        v252 = v202 + 448;
        *(v256_t *)v252 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 448), *(v256_u *)v252);
        v253 = v202 + 480;
        *(v256_t *)v253 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 480), *(v256_u *)v253);
        v254 = v202 + 512;
        *(v256_t *)v254 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 512), *(v256_u *)v254);
        v255 = v202 + 544;
        *(v256_t *)v255 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 544), *(v256_u *)v255);
        v256 = v202 + 576;
        *(v256_t *)v256 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 576), *(v256_u *)v256);
        v257 = v202 + 608;
        *(v256_t *)v257 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 608), *(v256_u *)v257);
        v258 = v202 + 640;
        *(v256_t *)v258 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 640), *(v256_u *)v258);
        v259 = v202 + 672;
        *(v256_t *)v259 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 672), *(v256_u *)v259);
        v260 = v202 + 704;
        *(v256_t *)v260 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 704), *(v256_u *)v260);
        v261 = v202 + 736;
        *(v256_t *)v261 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 736), *(v256_u *)v261);
        v262 = v202 + 768;
        *(v256_t *)v262 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 768), *(v256_u *)v262);
        v263 = v202 + 800;
        *(v256_t *)v263 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 800), *(v256_u *)v263);
        v264 = v202 + 832;
        *(v256_t *)v264 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 832), *(v256_u *)v264);
        v265 = v202 + 864;
        *(v256_t *)v265 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 864), *(v256_u *)v265);
        v266 = v202 + 896;
        *(v256_t *)v266 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 896), *(v256_u *)v266);
        v267 = v202 + 928;
        *(v256_t *)v267 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 928), *(v256_u *)v267);
        v268 = v_fmuladd32x8(v201, *(v256_t *)(v18 + 960), *(v256_u *)(v202 + 960));
        v269 = trunc128_256(v268);
        v270 = extract128_256(v268, 128);
        v271 = trunc128_256(v201);
        v272 = extract128_256(v201, 128);
    } else {
        v273 = v_fsub32x8(v201, v199);
        v202 = *(ptr_u *)v10;
        v274 = v_fmuladd32x8(v273, *(v256_t *)&g_14615f3e0, v199);
        v275 = v_fmuladd32x8(v273, *(v256_t *)&g_14615f400, v199);
        v276 = v_fmuladd32x8(v273, *(v256_t *)&g_14615f420, v199);
        v277 = v_fmuladd32x8(v273, *(v256_u *)&g_14615f440, v199);
        v278 = v_fmul32x8(v273, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
        v279 = v_fadd32x8(v274, v278);
        *(v256_t *)v202 = v_fmuladd32x8(v274, *(v256_t *)v18, *(v256_u *)v202);
        v280 = v202 + 32;
        v281 = v_fadd32x8(v275, v278);
        *(v256_t *)v280 = v_fmuladd32x8(v275, *(v256_t *)(v18 + 32), *(v256_u *)v280);
        v282 = v202 + 64;
        v283 = v_fadd32x8(v276, v278);
        *(v256_t *)v282 = v_fmuladd32x8(v276, *(v256_t *)(v18 + 64), *(v256_u *)v282);
        v284 = v202 + 96;
        v285 = v_fadd32x8(v277, v278);
        *(v256_t *)v284 = v_fmuladd32x8(v277, *(v256_t *)(v18 + 96), *(v256_u *)v284);
        v286 = v202 + 128;
        v287 = v_fadd32x8(v279, v278);
        *(v256_t *)v286 = v_fmuladd32x8(v279, *(v256_t *)(v18 + 128), *(v256_u *)v286);
        v288 = v202 + 160;
        v289 = v_fadd32x8(v281, v278);
        *(v256_t *)v288 = v_fmuladd32x8(v281, *(v256_t *)(v18 + 160), *(v256_u *)v288);
        v290 = v202 + 192;
        v291 = v_fadd32x8(v283, v278);
        *(v256_t *)v290 = v_fmuladd32x8(v283, *(v256_t *)(v18 + 192), *(v256_u *)v290);
        v292 = v202 + 224;
        v293 = v_fadd32x8(v285, v278);
        *(v256_t *)v292 = v_fmuladd32x8(v285, *(v256_t *)(v18 + 224), *(v256_u *)v292);
        v294 = v202 + 256;
        v295 = v_fadd32x8(v287, v278);
        *(v256_t *)v294 = v_fmuladd32x8(v287, *(v256_t *)(v18 + 256), *(v256_u *)v294);
        v296 = v202 + 288;
        v297 = v_fadd32x8(v289, v278);
        *(v256_t *)v296 = v_fmuladd32x8(v289, *(v256_t *)(v18 + 288), *(v256_u *)v296);
        v298 = v202 + 320;
        v299 = v_fadd32x8(v291, v278);
        *(v256_t *)v298 = v_fmuladd32x8(v291, *(v256_t *)(v18 + 320), *(v256_u *)v298);
        v300 = v202 + 352;
        v301 = v_fadd32x8(v293, v278);
        *(v256_t *)v300 = v_fmuladd32x8(v293, *(v256_t *)(v18 + 352), *(v256_u *)v300);
        v302 = v202 + 384;
        v303 = v_fadd32x8(v295, v278);
        *(v256_t *)v302 = v_fmuladd32x8(v295, *(v256_t *)(v18 + 384), *(v256_u *)v302);
        v304 = v202 + 416;
        v305 = v_fadd32x8(v297, v278);
        *(v256_t *)v304 = v_fmuladd32x8(v297, *(v256_t *)(v18 + 416), *(v256_u *)v304);
        v306 = v202 + 448;
        v307 = v_fadd32x8(v299, v278);
        *(v256_t *)v306 = v_fmuladd32x8(v299, *(v256_t *)(v18 + 448), *(v256_u *)v306);
        v308 = v202 + 480;
        v309 = v_fadd32x8(v301, v278);
        *(v256_t *)v308 = v_fmuladd32x8(v301, *(v256_t *)(v18 + 480), *(v256_u *)v308);
        v310 = v202 + 512;
        v311 = v_fadd32x8(v303, v278);
        *(v256_t *)v310 = v_fmuladd32x8(v303, *(v256_t *)(v18 + 512), *(v256_u *)v310);
        v312 = v202 + 544;
        v313 = v_fadd32x8(v305, v278);
        *(v256_t *)v312 = v_fmuladd32x8(v305, *(v256_t *)(v18 + 544), *(v256_u *)v312);
        v314 = v202 + 576;
        v315 = v_fadd32x8(v307, v278);
        *(v256_t *)v314 = v_fmuladd32x8(v307, *(v256_t *)(v18 + 576), *(v256_u *)v314);
        v316 = v202 + 608;
        v317 = v_fadd32x8(v309, v278);
        *(v256_t *)v316 = v_fmuladd32x8(v309, *(v256_t *)(v18 + 608), *(v256_u *)v316);
        v318 = v202 + 640;
        v319 = v_fadd32x8(v311, v278);
        *(v256_t *)v318 = v_fmuladd32x8(v311, *(v256_t *)(v18 + 640), *(v256_u *)v318);
        v320 = v202 + 672;
        v321 = v_fadd32x8(v313, v278);
        *(v256_t *)v320 = v_fmuladd32x8(v313, *(v256_t *)(v18 + 672), *(v256_u *)v320);
        v322 = v202 + 704;
        v323 = v_fadd32x8(v315, v278);
        *(v256_t *)v322 = v_fmuladd32x8(v315, *(v256_t *)(v18 + 704), *(v256_u *)v322);
        v324 = v202 + 736;
        v325 = v_fadd32x8(v317, v278);
        *(v256_t *)v324 = v_fmuladd32x8(v317, *(v256_t *)(v18 + 736), *(v256_u *)v324);
        v326 = v202 + 768;
        *(v256_t *)v326 = v_fmuladd32x8(v319, *(v256_t *)(v18 + 768), *(v256_u *)v326);
        v327 = v202 + 800;
        *(v256_t *)v327 = v_fmuladd32x8(v321, *(v256_t *)(v18 + 800), *(v256_u *)v327);
        v328 = v202 + 832;
        v329 = v_fadd32x8(v325, v278);
        *(v256_t *)v328 = v_fmuladd32x8(v323, *(v256_t *)(v18 + 832), *(v256_u *)v328);
        v330 = v202 + 864;
        *(v256_t *)v330 = v_fmuladd32x8(v325, *(v256_t *)(v18 + 864), *(v256_u *)v330);
        v331 = v202 + 896;
        *(v256_t *)v331 = v_fmuladd32x8(v_fadd32x8(v319, v278), *(v256_t *)(v18 + 896), *(v256_u *)v331);
        v332 = v202 + 928;
        *(v256_t *)v332 = v_fmuladd32x8(v_fadd32x8(v321, v278), *(v256_t *)(v18 + 928), *(v256_u *)v332);
        v333 = v_fmuladd32x8(v_fadd32x8(v323, v278), *(v256_t *)(v18 + 960), *(v256_u *)(v202 + 960));
        v269 = trunc128_256(v333);
        v270 = extract128_256(v333, 128);
        v271 = trunc128_256(v329);
        v272 = extract128_256(v329, 128);
    }
    *(v256_t *)(v202 + 960) = concat256_128(v270, v269);
    v334 = v202 + 992;
    *(v256_t *)v334 = v_fmuladd32x8(concat256_128(v272, v271), *(v256_t *)(v18 + 992), *(v256_u *)v334);
    a1->f0xa8_f32 = v194;
    return;
}

void sub_1443ad240(void *a1, uint32_t a2, float a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    bool v1;
    uint128_t v2, v19, v21, v22;
    void *v3, *v9;
    uint32_t v4;
    uint64_t v5, v7, v8, v10, v11, v15;
    v256_t v6, v12, v13, v14, v16, v17, v18, v20, v23;

    v1 = f32_unordered(a3, 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a3, 1.0f) && !v1), 1)) {
        return;
    }
    if (a2 >= 4) {
        v2 = (uint128_t)as_u32(a3);
        v3 = a1;
        v4 = a2 >> 2;
        do {
            *(uint128_t *)v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (((uint8_t)a2 & 3) != 0) {
        v5 = a2;
        v6 = concat256_128(ymm5h, xmm5);
        v7 = a2 & 0xfffffffc;
        v8 = v7 + 1;
        v9 = a1 + (v7 << 2);
        v10 = (v8 > v5 ? v8 : v5) - v7;
        v11 = (v10 + 7) & 0xfffffffffffffff8;
        v12 = zext256_64(v10 - 1);
        v13 = zext256_32(as_u32(a3));
        v14 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        do {
            v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v9,   v15,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            v23 = v_fmul32x8(concat256_128(v21, v22), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v9,   v15,   trunc128_256(v20),   trunc128_256(v23),   extract128_256(v20, 128),   extract128_256(v23, 128));
            v15 = v15 + 8;
        } while (v11 != v15);
    }
    return;
}
