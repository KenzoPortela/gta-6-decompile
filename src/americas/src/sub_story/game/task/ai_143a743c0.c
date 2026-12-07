#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a743c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/peds/peds_142d6f1c0.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_1453b8850.h"
#include "americas/src/sub_story/game/physics/physics_1453e3560.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"
#include "americas/src/sub_story/game/task/ai_1455ae490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143a743c0(struct s_143a743c0_0 *a1, struct s_144e9fbf0_0 *a2)
{
    uint64_t r15;
    uint32_t v1, v27, v28, v31, v33, v37, v56, v70, v71, v83, v98, v105, v111, v118, v120, v135, v139,
        v140, v144, v145, v149, v155, v171;
    struct s_143a73c80_0 *v2;
    uint128_t v3, v12, v13, v14, v16, v17, v25, v26, v29, v30, v35, v41, v43, v44, v51, v52, v53, v60,
        v62, v63, v64, v65, v86, v89, v90, v91, v109, v112, v113, v114, v115, v126, v127, v128, v134,
        v141, v142, v143, v148, v150, v151, v152, v157, v163, v164, v165, v168;
    uint64_t v4, v11, v24, v32, v39, v48, v49, v50, v59, v61, v67, v72, v76, v78, v79, v81, v85, v88,
        v99, v101, v108, v119, v123, v124, v125, v146, v147, v160, v161, v162, v170;
    struct s_143a743c0_33 *v5;
    void *v6, *v8, *v9, *v34, *v45, *v82, *v106, *v131;
    struct s_143a743c0_34 *v7;
    struct s_140761840_1 *v10;
    int32_t v15, v46, v57, v75, v96, v121, v158;
    float v18, v19, v20, v21, v47, v54, v55, v68, v92, v93, v94, v95, v116, v117, v122, v129, v130, v132,
        v137, v153, v154, v159, v166, v167, v169;
    bool v22, v23, v36;
    int64_t v38, v80;
    int8_t v40, v73, v100;
    struct s_144e9fea0_0 *v42;
    struct s_143a743c0_35 *v58, *v77;
    struct s_143a743c0_37 *v66;
    struct s_143a743c0_40 *v69;
    struct s_143a743c0_39 *v74;
    struct s_143a743c0_42 *v84;
    struct s_144f0dea0_0 *v87;
    struct s_143a743c0_43 *v97;
    struct s_143a743c0_44 *v102;
    struct s_143a743c0_46 *v103;
    struct s_143a743c0_47 *v104;
    struct s_145053c40_2 *v107;
    struct s_143a743c0_48 *v110;
    uint16_t v133;
    struct s_143a743c0_49 *v136;
    struct s_143a743c0_50 *v138;
    struct s_143a743c0_56 *v156;
    uint8_t local_5d8[192];
    uint8_t local_518[16];
    uint8_t local_508[40];
    uint64_t local_4e0;
    uint128_t local_4d8;
    uint8_t local_4bc[4];
    uint8_t local_4b8[160];
    uint64_t local_410;
    uint8_t local_408[124];
    uint8_t local_388[12];
    uint64_t local_378;
    uint128_t local_338;
    uint8_t local_328[124];
    uint8_t local_120[56];

    v1 = a1->f0x28_32;
    v2 = *(ptr_u *)&g_14924f9a0;
    local_4d8 = *(uint128_t *)((void *)a1 + 0x5590);
    sub_143a73c80(v2);
    sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
    v3 = local_4d8;
    *(uint64_u *)local_508 = 0;
    local_4e0 = 0;
    *(uint32_u *)&local_388[8] = a1->f0x55ac_32;
    v4 = a1->f0x55a4_64;
    *(uint32_u *)&local_120[28] = 0x41200000;
    *(uint64_u *)&local_120[32] = 0;
    *(uint8_t *)&local_120[40] = 1;
    *(uint64_u *)&local_120[41] = 0;
    *(uint64_u *)local_388 = v4;
    local_410 = 0;
    *(uint64_u *)&local_120[8] = 0x40a0000040a00000;
    *(uint64_u *)&local_120[48] = 0xffffffff00000000;
    *(uint16_u *)&local_120[16] = 257;
    *(uint64_u *)&local_120[20] = 0x3f800000;
    *(ptr_u *)local_120 = local_388;
    local_338 = v3;
    if (__builtin_expect(!!((uint32_t)sub_14005c700(&local_410, &local_338, local_508, &local_4e0, &local_4d8, local_120) == 0), 0)) {
        v5 = (struct s_143a743c0_33 *)local_4e0;
        v6 = (void *)((uint64_t)a2 + 0x1dc808);
        *(ptr_u *)v6 = v5;
        v7 = (struct s_143a743c0_34 *)sub_144e9fbf0(a2, v5, 0);
        v8 = (void *)((uint64_t)a2 + 0x1ca070);
        *(uint16_u *)v8 = 0;
        v9 = (void *)((uint64_t)a2 + 0x1ca068);
        sub_145053c40(*(uint64_u *)((uint64_t)a2 + 0x1ca040), (void *)v5 + 12, v9, *(uint16_u *)((uint64_t)a2 + 0x1ca072), 3, a1->f0x55b0_32);
        if (__builtin_expect(!!(*(uint16_u *)v8 != 0), 1)) {
            if ((uint8_t)sub_1455ae490(v5, v7) != 0) {
                v10 = *(ptr_u *)local_508;
                *(uint128_u *)&local_5d8[64] = 0;
                if (__builtin_expect(!!((uint32_t)sub_1453b8850((uint64_t)a2 + 0x168060, v10, v5, &local_4d8, 0, a2, v9, 0x3e99999a, __unset(stack_48), __unset(stack_50)) == 1), 1)) {
                    v5 = *(ptr_u *)v6;
                    local_4e0 = (uint64_t)v5;
                    if (__builtin_expect(!!(v5 == NULL), 0)) {
                        a1->f0x18_32 = 4;
                        v11 = 0;
                        sub_1453e3560((uint64_t)a2 + 0x168060);
                        return v11;
                    }
                    *(uint64_u *)local_508 = sub_144f0eb80(v5->f0x0_32, a1->f0x28_32);
                    v7 = (struct s_143a743c0_34 *)sub_144e9fbf0(a2, v5, 0);
                }
            }
        }
        v12 = a1->f0x55a0_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = local_4d8;
        v15 = a1->f0x54d0_32;
        v11 = (r15 & 0xffffffffffffff00) | 1;
        v16 = v_fadd32x4(v13, v14);
        v17 = v_fsub32x4(v14, v13);
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v19 = f32_round_ceil(v18);
        v20 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        v21 = f32_round_ceil(v20);
        v22 = v19 > v18;
        v23 = v20 > v21;
        if (__builtin_expect(!!(v15 == 0), 1)) {
            sub_1453e3560((uint64_t)a2 + 0x168060);
            return v11;
        }
        *(ptr_u *)&local_508[32] = v9;
        *(uint32_u *)&local_5d8[172] = v1;
        v24 = ((int64_t)v15 << 5) + ((int64_t)v15 << 6);
        v25 = v_ftosi_rtz32x4(v_fround_rup32x4(v17));
        *(uint32_u *)&local_5d8[160] = f32_to_i32_trunc(v19) - v22;
        v26 = v_fcmp_olt32x4(v17, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v25))));
        v27 = movemask64x2(v_shuffle32x4(v26, v26, 0, 0, 5, 5));
        *(uint32_u *)&local_5d8[168] = (uint32_t)v25 - (v27 & 1);
        v28 = v23 + f32_to_i32_trunc(v21);
        *(ptr_u *)&local_5d8[136] = (void *)a1 + 208;
        v29 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
        *(uint32_u *)&local_5d8[164] = (uint16_t)(v25 >> 32) - (uint32_t)((uint8_t)v27 >> 1);
        v30 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v29))), v16);
        v31 = movemask64x2(v_shuffle32x4(v30, v30, 0, 0, 5, 5));
        *(uint32_u *)&local_5d8[156] = (uint32_t)v29 + (v31 & 1);
        *(uint32_u *)&local_5d8[152] = (uint16_t)(v29 >> 32) + (uint32_t)((uint8_t)v31 >> 1);
        v32 = 0;
        v33 = 0;
        do {
            v34 = (void *)a1 + v32;
            v35 = *(uint128_t *)(v34 + 240);
            v36 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v35) & v_fcmp_ole32x4(v35, v16)) & 7) == 0;
            v37 = v33 + v36;
            *(uint32_u *)(v34 + 276) = *(uint32_u *)(g_146176830 + ((uint64_t)v36 << 2));
            *(uint32_u *)(v34 + 280) = 0xbf800000;
            *(uint64_u *)(v34 + 220) = a1->f0x55a4_64;
            *(uint32_u *)(v34 + 228) = a1->f0x55ac_32;
            v32 = v32 + 96;
            v33 = v37;
        } while (v24 != v32);
        if (v37 == 0) {
            sub_1453e3560((uint64_t)a2 + 0x168060);
            return v11;
        }
        v38 = (int32_t)a1->f0x54d0_32;
        v39 = *(uint64_u *)&local_5d8[136];
        *(uint32_u *)&local_5d8[148] = v28;
        sub_142d6f1c0(v39, v38 * 96 + v39, v38);
        v40 = a1->f0x55c1_8;
        v41 = local_4d8;
        v42 = *(ptr_u *)local_508;
        v43 = insert128((uint128_t)v40, a1->f0x55b4_8, 8, 8);
        *(uint8_t *)&local_5d8[95] = a1->f0x55c0_8;
        v44 = pshufb(v43, 0x1010100) & 0x10040240;
        sub_144e9fea0(v42, v5, local_518);
        v45 = (void *)((uint64_t)a2 + 0x1ca058);
        sub_14044a690(*(uint64_u *)v45);
        v7->f0x10_32 = v7->f0x10_32 | 0xf801;
        v46 = a1->f0x5580_32;
        if (v46 < 1) {
            v47 = 1.0f;
        } else {
            v48 = (int64_t)v46 << 4;
            v49 = 0;
            v47 = 1.0f;
            do {
                v50 = v49 + 16;
                v51 = v_fsub32x4(*(uint128_t *)((void *)a1 + v49 + 0x54e0), v41);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v55 = as_f32(rsqrtss(as_u32(v54)));
                v47 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54)), 0.0f) + v47;
                v49 = v50;
            } while (v48 != v49);
        }
        *(uint64_u *)&local_508[24] = 0;
        v56 = *(uint32_u *)&local_518[8];
        *(uint64_u *)local_408 = *(uint64_u *)local_518;
        *(uint32_u *)&local_408[8] = v56;
        *(uint32_u *)&local_408[76] = 0;
        *(uint128_u *)&local_408[12] = 0;
        *(uint64_u *)&local_408[28] = 0;
        *(float_u *)&local_408[80] = v47;
        *(float_u *)&local_408[84] = v47;
        *(ptr_u *)&local_408[96] = v5;
        *(ptr_u *)&local_408[104] = v7;
        *(uint32_u *)&local_408[120] = 0xffff0000;
        *(uint32_u *)&local_408[88] = 0;
        *(uint64_u *)&local_408[112] = 0;
        sub_144f0e390(*(uint64_u *)v45, 0.0f, local_408);
        v57 = a1->f0x54d0_32;
        v58 = *(ptr_u *)&local_5d8[136];
        *(uint64_u *)&local_508[16] = (uint64_t)a2 + 0x168060;
        *(float_u *)&local_508[12] = 1.0f / v47;
        *(uint128_t *)&local_4b8[144] = v_sext8to32x4((uint32_t)v_eq8x16(v44, 0) ^ (uint32_t)v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        *(uint64_u *)&local_4b8[128] = 6;
        *(uint64_u *)&local_4b8[136] = 0;
        for (;;) {
            do {
                v59 = sub_144f0f5c0(*(uint64_u *)((uint64_t)a2 + 0x1ca058), local_4bc, local_408);
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v59 == 0), 0)) {
                    sub_1453e3560((uint64_t)a2 + 0x168060);
                    return v11;
                }
            } while ((*(uint8_t *)(*(uint64_u *)&local_408[104] + 16) & 2) != 0);
            v60 = *(uint32_u *)local_408;
            v61 = *(uint64_u *)&local_408[96];
            *(uint32_u *)&local_5d8[132] = *(uint32_u *)&local_408[80];
            v62 = *(uint128_u *)&local_408[4];
            v63 = v_shuffle32x4(v_shuffle32x4(insert128(v60, (uint64_t)v62, 64, 64), v62, 0, 2, 5, 7), v60, 0, 1, 2, 4);
            v64 = *(uint32_u *)&local_408[12];
            *(uint128_t *)((uint64_t)a2 + 0x1dc780) = v63;
            v65 = *(uint128_u *)&local_408[16];
            *(uint128_t *)((uint64_t)a2 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v64, v64, 0, 0, 0, 0), (uint64_t)v65, 64, 64), v65, 0, 2, 5, 7), v62, 0, 1, 2, 6);
            if (v61 == 0) continue;
            *(uint64_u *)&local_5d8[112] = v61;
            *(uint16_u *)&local_5d8[110] = *(uint16_u *)&local_408[120];
            if (__builtin_expect(!!((uint8_t)sub_145053980(a1) != 0), 0)) {
                v11 = 0;
                sub_1453e3560((uint64_t)a2 + 0x168060);
                return v11;
            }
            v66 = *(ptr_u *)&local_5d8[112];
            v67 = sub_144f0eb80(v66->f0x0_32, *(uint32_u *)&local_5d8[172]);
            *(uint64_u *)&local_5d8[120] = v67;
            if (v67 == 0) continue;
            v68 = *(float_u *)&local_408[76];
            if ((v66->f0x9_8 & 0x10) != 0) {
                v69 = (struct s_143a743c0_40 *)sub_1402a1900(*(uint64_u *)&local_508[16], v66);
                v70 = v69->f0x0_32;
                v71 = v69->f0x4_16;
                sub_144f0eb80(v70, 0);
                v72 = v70;
            } else {
                v73 = v66->f0x24_8;
                v74 = *(ptr_u *)(*(uint64_u *)&local_5d8[120] + 152);
                v71 = (uint32_t)(((uint64_t)v66 - *(uint64_u *)(v74->f0x10_64 + ((uint32_t)v73 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v74->f0x18_64 + ((uint64_t)v73 << 2));
                v72 = v66->f0x0_32;
            }
            *(ptr_u *)&local_5d8[96] = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v75 = a1->f0x54d0_32;
            v76 = v71;
            if (v75 < 1) {
                v77 = v58;
            } else {
                v78 = (v72 << 32) | v76;
                v79 = v75;
                v77 = v58;
                v80 = v75;
                do {
                    v81 = v79 >> 1;
                    v82 = (void *)v77 + ((v81 + (v79 & 0xfffffffffffffffe)) << 5);
                    if ((((uint64_t)*(uint32_u *)v82 << 32) | *(uint32_u *)(v82 + 4)) >= v78) {
                        v79 = v81;
                    } else {
                        v79 = ~v81 + v80;
                        v77 = v82 + 96;
                    }
                    v80 = v79;
                } while (v80 > 0);
            }
            if ((uint64_t)v77 == (int64_t)v75 * 96 + (uint64_t)v58) {
                v83 = 0;
                v84 = *(ptr_u *)&local_5d8[112];
            } else {
                v85 = (v72 << 32) | v76;
                v86 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v47), (uint128_t)as_u32(*(float_u *)&local_5d8[132] * *(float_u *)&local_508[12]), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v84 = *(ptr_u *)&local_5d8[112];
                v83 = 0;
                for (;;) {
                    if ((((uint64_t)v77->f0x0_32 << 32) | v77->f0x4_32) != v85) break;
                    if ((v84->f0x9_8 & 0x10) != 0) {
                        v87 = *(ptr_u *)&local_5d8[120];
                        *(uint128_t *)local_328 = *(uint128_t *)((void *)v77 + 32);
                        v88 = sub_144f0dea0(v87, local_328, v84->f0x4_32, 0.125f);
                        v84 = *(ptr_u *)&local_5d8[112];
                        if ((uint8_t)v88 == 0) goto continue_b43;
                    }
                    v89 = v_fsub32x4(v63, *(uint128_u *)((void *)v77 + 32));
                    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                    v93 = as_f32(rsqrtss(as_u32(v92)));
                    v94 = v77->f0x44_f32;
                    v95 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92)) + v68;
                    if (0.0f > v94 || v94 >= 100000000.0f) {
                        v77->f0x44_f32 = v95;
                        v77->f0x48_32 = v86;
                        v77->f0x50_8 = 0;
                        v83 = v83 + 1;
                    } else if (v94 > v95) {
                        v77->f0x44_f32 = v95;
                        v77->f0x50_8 = 0;
                        v77->f0x48_32 = v86;
                    }
                continue_b43:
                    v77 = (void *)v77 + 96;
                    if ((uint64_t)v77 == (int64_t)(int32_t)a1->f0x54d0_32 * 96 + (uint64_t)v58) break;
                }
            }
            v96 = (uint32_t)*(uint64_u *)&local_508[24] + v83;
            a2 = *(ptr_u *)&local_5d8[96];
            if (__builtin_expect(!!(v96 >= v57), 0)) {
                sub_1453e3560((uint64_t)a2 + 0x168060);
                return v11;
            }
            v97 = *(ptr_u *)&local_408[104];
            *(uint32_u *)&local_5d8[144] = v57;
            *(uint64_u *)&local_508[24] = (uint32_t)v96;
            v97->f0x10_32 = v97->f0x10_32 | 2;
            if ((v84->f0x4_8 & 0xf) != 0) {
                *(uint32_u *)&local_508[8] = *(uint32_u *)&local_408[76];
                v98 = 0;
                do {
                    *(uint32_u *)&local_5d8[128] = v98 << 11;
                    for (;;) {
                        v99 = sub_144f0e7b0(a2, v84, *(uint64_u *)&local_5d8[120], v98, local_328, &local_378, 0, 0);
                        v100 = *(uint8_t *)&local_5d8[95];
                        if ((int32_t)v99 < 1) break;
                        v101 = 0;
                        for (;;) {
                            v102 = *(ptr_u *)(local_5d8 + (v101 << 3) + 688);
                            if (((v40 & 1) == 0 && (v102->f0x2a_8 & 0x20) != 0) || ((v100 & 8) != 0 && (int8_t)v102->f0x2a_8 < 0)) goto continue_b80;
                            if (a1->f0x55c3_8 == 1) {
                                if ((v102->f0x19_8 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_5d8[112] + 25) & 4) == 0) goto continue_b80;
                            }
                            if ((v102->f0x28_8 & 0x3e) != 0) goto continue_b80;
                            v103 = (struct s_143a743c0_46 *)sub_144f0eb80(v102->f0x0_32, *(uint32_u *)&local_5d8[172]);
                            v100 = *(uint8_t *)&local_5d8[95];
                            if ((int16_t)*(uint32_u *)&local_5d8[168] >= (int16_t)v102->f0xe_16 || (int16_t)*(uint32_u *)&local_5d8[164] >= (int16_t)v102->f0x12_16 || (int16_t)*(uint32_u *)&local_5d8[160] >= (int16_t)v102->f0x16_16) goto continue_b80;
                            if ((int16_t)v102->f0xc_16 >= (int16_t)*(uint32_u *)&local_5d8[156] || (int16_t)v102->f0x10_16 >= (int16_t)*(uint32_u *)&local_5d8[152] || (int16_t)v102->f0x14_16 >= (int16_t)*(uint32_u *)&local_5d8[148]) goto continue_b80;
                            v104 = (struct s_143a743c0_47 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[96], v102, 0);
                            v100 = *(uint8_t *)&local_5d8[95];
                            if (v104 == NULL) goto continue_b80;
                            v105 = v103->f0xc8_32;
                            *(ptr_u *)&local_5d8[176] = v104;
                            if (v105 + 6 >= 5) {
                                v106 = *(ptr_u *)&local_5d8[96];
                                v107 = *(ptr_u *)&local_508[32];
                                *(uint16_u *)((uint64_t)v106 + 0x1ca070) = 0;
                                sub_145053c40(*(uint64_u *)((uint64_t)v106 + 0x1ca040), (void *)v102 + 12, v107, *(uint16_u *)((uint64_t)v106 + 0x1ca072), 3, a1->f0x55b0_32);
                                if (*(uint16_u *)(*(uint64_u *)&local_5d8[96] + 0x1ca070) == 0) {
                                    v104 = *(ptr_u *)&local_5d8[176];
                                    v100 = *(uint8_t *)&local_5d8[95];
                                } else if ((uint8_t)sub_1455ae490(v102, *(uint64_u *)&local_5d8[176]) == 0) {
                                    v104 = *(ptr_u *)&local_5d8[176];
                                    v100 = *(uint8_t *)&local_5d8[95];
                                } else {
                                    *(uint128_u *)&local_5d8[64] = 0;
                                    v108 = sub_1453b8850(*(uint64_u *)&local_508[16], v103, v102, 0, 0, *(uint64_u *)&local_5d8[96], *(uint64_u *)&local_508[32], 0x3e99999a, __unset(stack_48), __unset(stack_50));
                                    v104 = *(ptr_u *)&local_5d8[176];
                                    v100 = *(uint8_t *)&local_5d8[95];
                                    if ((uint32_t)v108 == 3) goto continue_b80;
                                    if ((uint32_t)v108 == 1) break;
                                }
                            }
                            if ((v104->f0x10_8 & 2) != 0) goto continue_b80;
                            sub_144e9fea0(v103, v102, local_518);
                            v109 = *(uint128_t *)local_518;
                            v110 = *(ptr_u *)&local_5d8[176];
                            v111 = v110->f0x10_32;
                            v112 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_5d8[96] + 0x1dc780), v109);
                            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            v116 = as_f32(rsqrtss((uint32_t)v115));
                            v117 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v115)), 0, 32) & insert128(v115, as_u32(f32_fma(f32_fma(-0.5f, v116 * v116 * as_f32((uint32_t)v115), 0.5f), v116, v116) * as_f32((uint32_t)v115)), 0, 32))) + *(float_u *)&local_508[8];
                            if (((uint8_t)v111 & 1) == 0) {
                                v118 = v111;
                            } else {
                                v119 = sub_144f0f940(*(uint64_u *)(*(uint64_u *)&local_5d8[96] + 0x1ca058), v102, v117);
                                v110 = *(ptr_u *)&local_5d8[176];
                                if ((uint8_t)v119 == 0) {
                                    v100 = *(uint8_t *)&local_5d8[95];
                                    goto continue_b80;
                                }
                                v118 = v110->f0x10_32;
                            }
                            v120 = (v118 & 0xffff07fe) | *(uint32_u *)&local_5d8[128];
                            v110->f0x0_64 = *(uint64_u *)&local_5d8[112];
                            v110->f0x10_32 = v120 | 1;
                            v121 = a1->f0x5580_32;
                            if (v121 < 1) {
                                v122 = 1.0f;
                            } else {
                                v123 = (int64_t)v121 << 4;
                                v124 = 0;
                                v122 = 1.0f;
                                do {
                                    v125 = v124 + 16;
                                    v126 = v_fsub32x4(*(uint128_t *)((void *)a1 + v124 + 0x54e0), v109);
                                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                    v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
                                    v130 = as_f32(rsqrtss(as_u32(v129)));
                                    v122 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v129) & as_u32(f32_fma(f32_fma(-0.5f, v130 * v130 * v129, 0.5f), v130, v130) * v129)), 0.0f) + v122;
                                    v124 = v125;
                                } while (v123 != v124);
                            }
                            v131 = *(ptr_u *)&local_5d8[96];
                            v132 = f32_max_x86(v122, *(float_u *)&local_5d8[132]);
                            v133 = *(uint16_u *)&local_5d8[110];
                            v134 = v_fsub32x4(v109, *(uint128_u *)((uint64_t)v131 + 0x1dc780));
                            *(uint64_u *)local_4b8 = v109;
                            *(uint32_u *)&local_4b8[8] = v_shuffle64x2(v109, v109, 1, 2);
                            *(uint128_u *)&local_4b8[12] = v_shuffle32x4(v134, v134, 0, 1, 6, 4);
                            *(uint64_u *)&local_4b8[28] = v_shuffle32x4(v134, v134, 1, 2, 6, 7);
                            *(float_u *)&local_4b8[76] = v117;
                            *(float_u *)&local_4b8[80] = v132;
                            *(float_u *)&local_4b8[84] = v122;
                            *(ptr_u *)&local_4b8[96] = v102;
                            *(ptr_u *)&local_4b8[104] = v110;
                            *(uint16_u *)&local_4b8[120] = v133;
                            *(uint16_u *)&local_4b8[122] = 0xffff;
                            *(float_u *)&local_4b8[88] = v117;
                            *(uint64_u *)&local_4b8[112] = 0;
                            sub_144f0e390(*(uint64_u *)((uint64_t)v131 + 0x1ca058), v117, local_4b8);
                            v100 = *(uint8_t *)&local_5d8[95];
                        continue_b80:
                            v101 = v101 + 1;
                            if (v101 == (uint32_t)v99) goto break_143a7525a;
                        }
                        a2 = *(ptr_u *)&local_5d8[96];
                        v84 = *(ptr_u *)&local_5d8[112];
                    }
                break_143a7525a:
                    v84 = *(ptr_u *)&local_5d8[112];
                    a2 = *(ptr_u *)&local_5d8[96];
                    v135 = v98 + 1;
                    v98 = v135;
                } while (v98 < (v84->f0x4_32 & 0xf));
                v11 = v135;
            }
            v58 = *(ptr_u *)&local_5d8[136];
            if ((v84->f0x20_8 & 0x3f) == 0) {
                v57 = *(uint32_u *)&local_5d8[144];
                continue;
            }
            sub_143a757b0(local_4b8, v84, a2, a1->f0x28_32);
            local_378 = 0;
            v136 = (struct s_143a743c0_49 *)sub_143a75890(local_4b8, &local_378);
            if (v136 == NULL) {
                v11 = (uint64_t)local_4b8;
            } else {
                v137 = 40.0f + *(float_u *)&local_408[76];
                do {
                    v11 = local_378;
                    if (v11 == 0) goto continue_b119;
                    if ((v136->f0x18_32 & 0x4000004) != 0) goto continue_b119;
                    if ((uint8_t)sub_143a75900(local_4b8, v136->f0x10_32, v11) == 0) goto continue_b119;
                    v138 = (struct s_143a743c0_50 *)sub_143a75960(*(uint32_u *)(*(uint64_u *)local_4b8 + 0x168060), *(uint32_u *)&local_4b8[8], v136->f0x14_32, (uint8_t)*(uint32_u *)v11);
                    if (v138 == NULL) goto continue_b119;
                    if ((uint8_t)sub_143a75970(*(uint64_u *)&local_4b8[24], v138) == 0) goto continue_b119;
                    v139 = (v136->f0x18_32 >> 20) & 0xf;
                    v140 = v139 - 1;
                    if (v140 > 5) goto continue_b119;
                    v141 = insert128(u128(0x200000002, 0x200000002), v139, 0, 32);
                    v142 = v_shuffle32x4(v141, v141, 0, 1, 0, 3);
                    v143 = insert128(insert128(insert128(*(uint128_t *)&local_4b8[128], v139 - 3, 32, 32), 5, 64, 32), v140, 96, 32);
                    if ((v_shl32x4(v_shuffle32x4(v_eq32x4(v143, v142), ~v_eq32x4(v143, v_umax32x4(v143, v142)), 0, 5, 2, 7) & *(uint128_u *)&local_4b8[144], 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b119;
                    v144 = *(uint16_u *)(v11 + 6);
                    v145 = ((v144 >> 2) * 0x5817) >> 21;
                    v11 = *(uint64_u *)(*(uint64_u *)(v138->f0x98_64 + 16) + (v145 << 4));
                    v146 = v11 + (uint64_t)(v145 * 0xfffffe8c + v144) * 44;
                    if ((int16_t)*(uint32_u *)&local_5d8[168] >= *(int16_u *)(v146 + 14)) goto continue_b119;
                    if ((int16_t)*(uint32_u *)&local_5d8[164] >= *(int16_u *)(v146 + 18) || (int16_t)*(uint32_u *)&local_5d8[160] >= *(int16_u *)(v146 + 22) || *(int16_u *)(v146 + 12) >= (int16_t)*(uint32_u *)&local_5d8[156] || *(int16_u *)(v146 + 16) >= (int16_t)*(uint32_u *)&local_5d8[152] || *(int16_u *)(v146 + 20) >= (int16_t)*(uint32_u *)&local_5d8[148] || ((v40 & 1) == 0 && (*(uint8_t *)(v146 + 42) & 0x20) != 0) || ((*(uint8_t *)&local_5d8[95] & 8) != 0 && *(int8_t *)(v146 + 42) < 0)) {
                        v11 = v146;
                        goto continue_b119;
                    }
                    if (a1->f0x55c3_8 == 1) {
                        if ((*(uint8_t *)(v146 + 25) & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_5d8[112] + 25) & 4) == 0) {
                            v11 = v146;
                            goto continue_b119;
                        }
                    }
                    v147 = sub_144e9fbf0(a2, v146, 0);
                    *(uint64_u *)&local_5d8[120] = v147;
                    if (v147 == 0 || (*(uint8_t *)(*(uint64_u *)&local_5d8[120] + 16) & 2) != 0) {
                        v11 = v146;
                        goto continue_b119;
                    }
                    sub_144e9fea0(v138, v146, local_518);
                    if (((v136->f0x18_32 & 0xf00000) == 0x500000 && *(float_u *)&local_518[8] > *(float_u *)((uint64_t)a2 + 0x1dc788)) || ((*(uint8_t *)(v146 + 40) & 0x3e) != 0 && (*(uint8_t *)(v146 + 9) & 0x10) == 0)) {
                        v11 = v146;
                        goto continue_b119;
                    }
                    v148 = *(uint128_t *)local_518;
                    v149 = *(uint32_u *)(*(uint64_u *)&local_5d8[120] + 16);
                    v150 = v_fsub32x4(*(uint128_t *)((uint64_t)a2 + 0x1dc780), v148);
                    *(uint128_t *)&local_5d8[176] = v148;
                    v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)));
                    v154 = as_f32(rsqrtss(as_u32(v153)));
                    *(float_u *)&local_5d8[128] = v137 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v153) & as_u32(f32_fma(f32_fma(-0.5f, v154 * v154 * v153, 0.5f), v154, v154) * v153));
                    if (((uint8_t)v149 & 1) == 0) {
                        v155 = v149;
                    } else {
                        a2 = *(ptr_u *)&local_5d8[96];
                        if ((uint8_t)sub_144f0f940(*(uint64_u *)((uint64_t)a2 + 0x1ca058), v146, *(uint32_u *)&local_5d8[128]) == 0) {
                            v11 = v146;
                            v58 = *(ptr_u *)&local_5d8[136];
                            goto continue_b119;
                        }
                        v155 = *(uint32_u *)(*(uint64_u *)&local_5d8[120] + 16);
                    }
                    v156 = *(ptr_u *)&local_5d8[120];
                    v157 = *(uint128_t *)&local_5d8[176];
                    v156->f0x0_64 = *(uint64_u *)&local_5d8[112];
                    v156->f0x10_32 = v155 | 0xf801;
                    v158 = a1->f0x5580_32;
                    if (v158 < 1) {
                        v159 = 1.0f;
                    } else {
                        v160 = (int64_t)v158 << 4;
                        v161 = 0;
                        v159 = 1.0f;
                        do {
                            v162 = v161 + 16;
                            v163 = v_fsub32x4(*(uint128_t *)((void *)a1 + v161 + 0x54e0), v157);
                            v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                            v166 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)));
                            v167 = as_f32(rsqrtss(as_u32(v166)));
                            v159 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v166) & as_u32(f32_fma(f32_fma(-0.5f, v167 * v167 * v166, 0.5f), v167, v167) * v166)), 0.0f) + v159;
                            v161 = v162;
                        } while (v160 != v161);
                    }
                    v168 = v_fsub32x4(v157, v63);
                    *(uint64_u *)local_328 = v157;
                    v169 = f32_max_x86(v159, *(float_u *)&local_5d8[132]);
                    v170 = *(uint64_u *)&local_5d8[120];
                    a2 = *(ptr_u *)&local_5d8[96];
                    *(uint32_u *)&local_328[8] = v_shuffle64x2(v157, v157, 1, 2);
                    *(uint128_u *)&local_328[12] = v_shuffle32x4(v168, v168, 0, 1, 6, 4);
                    *(uint64_u *)&local_328[28] = v_shuffle32x4(v168, v168, 1, 2, 6, 7);
                    v171 = *(uint32_u *)&local_5d8[128];
                    *(uint32_u *)&local_328[76] = v171;
                    *(float_u *)&local_328[80] = v169;
                    *(float_u *)&local_328[84] = v159;
                    *(uint64_u *)&local_328[96] = v146;
                    *(uint64_u *)&local_328[104] = v170;
                    *(uint16_u *)&local_328[120] = *(uint16_u *)&local_5d8[110];
                    *(uint16_u *)&local_328[122] = 0xffff;
                    *(uint32_u *)&local_328[88] = v171;
                    *(uint64_u *)&local_328[112] = 0;
                    sub_144f0e390(*(uint64_u *)((uint64_t)a2 + 0x1ca058), v171, local_328);
                    v11 = v146;
                    v58 = *(ptr_u *)&local_5d8[136];
                continue_b119:
                    v136 = (struct s_143a743c0_49 *)sub_143a75890(local_4b8, &local_378);
                } while (v136 != NULL);
            }
            v57 = *(uint32_u *)&local_5d8[144];
        }
    }
    a1->f0x18_32 = 4;
    v11 = 0;
    sub_1453e3560((uint64_t)a2 + 0x168060);
    return v11;
}

struct s_143a757b0_0 *sub_143a757b0(struct s_143a757b0_0 *a1, struct s_143a757b0_1 *a2, void *a3, uint32_t a4)
{
    struct s_143a757b0_32 *v1;
    struct s_143a757b0_1 *v2;
    struct s_143a757b0_34 *v3;
    uint8_t v4;
    struct s_143a757b0_35 *v5;
    uint32_t v6, v7;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = (struct s_143a757b0_32 *)sub_144f0eb80(a2->f0x0_32, a4);
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_32 = a4;
    v2 = (struct s_143a757b0_1 *)a1->f0x10_64;
    if ((v2->f0x9_8 & 0x10) != 0) {
        v3 = *(ptr_u *)(sub_145120140(*(uint32_u *)((uint64_t)a3 + 0x168060)) + 152);
        v4 = a2->f0x24_8;
        v5 = (struct s_143a757b0_35 *)sub_1453e3640(*(uint64_u *)((uint64_t)a3 + 0x168068), (uint32_t)(((uint64_t)a2 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2)));
        v1 = (struct s_143a757b0_32 *)sub_144f0eb80(v5->f0x0_32, a4);
        v6 = v5->f0x4_16;
        v7 = ((v6 >> 2) * 0x5817) >> 21;
        v2 = (struct s_143a757b0_1 *)((uint64_t)(v7 * 0xfffffe8c + v6) * 44 + *(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + (v7 << 4)));
    }
    a1->f0x20_64 = (uint64_t)v2;
    a1->f0x28_64 = (uint64_t)v1;
    a1->f0x30_32 = 0;
    return a1;
}

void *sub_143a75890(struct s_143a75890_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    struct s_143a75890_33 *v4;

    v1 = a1->f0x30_32;
    v2 = *(uint32_u *)(a1->f0x20_64 + 32);
    if (v1 >= (int32_t)(v2 & 0x3f)) {
        v3 = NULL;
    } else {
        v4 = (struct s_143a75890_33 *)a1->f0x28_64;
        v3 = (void *)(((uint32_t)*(uint16_u *)(v4->f0xb0_64 + ((uint64_t)(((v2 >> 6) & 0x1ffff) + v1) << 1)) << 5) + v4->f0xa8_64);
        *(uint64_u *)a2 = sub_144f0f480(a1->f0x0_64, v3);
        a1->f0x30_32 = a1->f0x30_32 + 1;
    }
    return v3;
}

int8_t sub_143a75900(struct s_143a75900_0 *a1, uint64_t a2, struct s_143a75900_2 *a3)
{
    struct s_143a75900_32 *v1;
    struct s_143a75900_33 *v2;
    struct s_143a75900_34 *v3;
    uint8_t v4;

    v1 = (struct s_143a75900_32 *)a1->f0x18_64;
    if ((a3->f0x0_8 & 1) != 0) {
        a2 = *(uint32_u *)(a1->f0x0_64 + 0x168060);
    }
    if ((uint32_t)a2 != v1->f0xc8_32) {
        return 0;
    }
    v2 = (struct s_143a75900_33 *)a1->f0x10_64;
    v4 = v2->f0x24_8;
    v3 = (struct s_143a75900_34 *)v1->f0x98_64;
    return (uint32_t)(((uint64_t)v2 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2)) == a3->f0x4_16;
}

uint64_t sub_143a75960(uint32_t a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    return sub_144f0eb80((a4 & 2) == 0 ? a3 : a1, (uint32_t)a2);
}

int8_t sub_143a75970(struct s_143a75970_0 *a1, struct s_143a75970_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc8_32 + 6;
    if (v1 > 4) {
        if (*(uint32_u *)(a1->f0xe0_64 + 20) == *(uint32_u *)(a2->f0xe0_64 + 20)) {
            v2 = sub_144f0edb0(a1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        return 0;
    }
    v2 = v1;
    return 1;
}
