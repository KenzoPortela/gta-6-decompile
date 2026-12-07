#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87230.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144db6460.h"
#include "americas/src/sub_story/game/system/system_144dee550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e50cb0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144e9df40.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb12a0.h"
#include "americas/src/sub_story/game/system/system_144ecc350.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f88700.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5eb0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/task/ai_14500d730.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/scene/scene_14509f530.h"
#include "americas/src/sub_story/game/peds/peds_1450eae60.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"
#include "americas/src/sub_story/game/system/system_1454f5170.h"
#include "americas/src/sub_story/game/renderer/renderer_145523e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145551f40.h"
#include "americas/src/sub_story/game/network/network_145579fe0.h"
#include "americas/src/sub_story/game/physics/physics_14557a120.h"
#include "americas/src/sub_story/game/audio/audio_14558dbb0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf320.h"
#include "americas/src/sub_story/game/physics/physics_1455bf330.h"
#include "americas/src/sub_story/game/physics/physics_1455bf340.h"
#include "americas/src/sub_story/game/physics/physics_1455bf380.h"
#include "americas/src/sub_story/game/physics/physics_1455bf3b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf410.h"
#include "americas/src/sub_story/game/physics/physics_1455bf420.h"
#include "americas/src/sub_story/game/physics/physics_1455bf430.h"
#include "americas/src/sub_story/game/animation/animation_1455c0150.h"
#include "americas/src/sub_story/game/network/network_1455c60a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401f01a0(struct s_1401f01a0_0 *a1, struct s_1401f01a0_1 *a2, struct s_1401f01a0_2 *a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401f01a0_33 *v1, *v4;
    bool v2, v66, v73, v111, v113, v171, v173, v175, v177;
    struct s_1401f01a0_34 *v3;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v30, v31, v35, v36, v43, v44, v56, v64, v67, v93, v94, v96, v98, v107, v108,
        v109, v110, v114, v115, v116, v117, v125, v126, v127, v130, v131, v132, v133, v135, v136, v137,
        v138, v139, v140, v141, v142, v150, v154, v163, v170, v180, v181, v182;
    uint32_t v6, v34, v37, v48, v50, v54, v55, v57, v58, v60, v78, v79, v80, v81, v83, v84, v86, v90,
        v100, v101, v102, v123, v124, v143, v145, v149, v151, v152, v155, v157, v158, v159, v162, v164,
        v166;
    float v28, v32, v33, v39, v40, v87, v91, v92, v95, v128, v129, v172, v174, v176, v178, v179;
    uint64_t v38, v41, v45, v46, v47, v49, v51, v69, v97, v103, v106, v118, v122, v146, v148, v160, v165,
        v167, v169;
    v256_t v42;
    uint8_t v52, v59, v65, v70, v76, v88, v89, v112, v119, v120, v121, v144, v168;
    uint16_t v53;
    struct s_1401f01a0_36 *v61;
    struct s_1401f01a0_37 *v62, *v63;
    struct s_1401f01a0_38 *v68;
    struct s_1401f01a0_40 *v71;
    struct s_141f87230_0 *v72;
    void *v74, *v85, *v134, *v147, *v153, *v156, *v161;
    struct s_1401f01a0_41 *v75;
    struct s_1401f01a0_42 *v77;
    struct s_1401f01a0_44 *v82;
    struct s_1401f01a0_45 *v99;
    struct s_1401f01a0_46 *v104;
    struct s_144dee550_1 *v105;
    uint8_t local_1d8[8];
    uint8_t local_1b8[4];
    uint8_t local_1b4[12];
    uint8_t local_1a8[4];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[64];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1401f01a0_33 *)a1->f0xe8_64;
    sub_140225a70(a2, v1);
    v2 = v1 == NULL;
    if (!v2) {
        a2->f0x370_f32 = (float)(int32_t)(uint32_t)a1->f0x90_8 * 0.003921569f;
    }
    v3 = (struct s_1401f01a0_34 *)a1->f0xe0_64;
    a2->f0x3c8_32 = v3->f0xa0_32;
    sub_14509f530(v3->f0x3c_32, &local_19c);
    v4 = (struct s_1401f01a0_33 *)a1->f0xe8_64;
    v5 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)local_19c, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (v4 == NULL || v4->f0x30_8 != 2) {
        v6 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v6 != 15 && v6 != 12) goto L_b9;
        v7 = *(uint128_t *)&g_14ab491c0;
        v8 = *(uint32_u *)&g_14ab491bc;
        v9 = *(uint32_u *)&g_14ab491c8;
        v10 = *(uint128_u *)&g_14ab491cc;
        v11 = *(uint32_u *)&g_14ab491d4;
        v12 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint64_t)v10, 64, 64), v10, 0, 2, 5, 7), v7, 0, 1, 2, 6);
        v13 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v14 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(insert128(v8, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), v8, 0, 1, 2, 4));
    } else {
        v15 = *(uint128_t *)&g_14ab49320;
        v16 = *(uint32_u *)&g_14ab4931c;
        v17 = *(uint32_u *)&g_14ab49328;
        v18 = *(uint128_u *)&g_14ab4932c;
        v19 = *(uint32_u *)&g_14ab49334;
        v12 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v17, v17, 0, 0, 0, 0), (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v15, 0, 1, 2, 6);
        v13 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v14 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(insert128(v16, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v16, 0, 1, 2, 4));
    }
    v20 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v13));
    v5 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v12, v13));
L_b9:
    if ((v3->f0xf0_8 & 4) != 0) {
        v21 = *(uint128_t *)&g_14ab49220;
        v22 = *(uint32_u *)&g_14ab4921c;
        v23 = *(uint32_u *)&g_14ab49228;
        v24 = *(uint128_u *)&g_14ab4922c;
        v25 = *(uint32_u *)&g_14ab49234;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v26));
        v5 = v_fmuladd32x4(v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(insert128(v22, (uint64_t)v21, 64, 64), v21, 0, 2, 5, 7), v22, 0, 1, 2, 4)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v23, v23, 0, 0, 0, 0), (uint64_t)v24, 64, 64), v24, 0, 2, 5, 7), v21, 0, 1, 2, 6), v26));
    }
    v28 = v3->f0x94_f32;
    v29 = *(uint32_u *)&g_14ab491a4;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint128_t *)&g_1488cd8e0;
    v32 = f32_fma(as_f32((uint32_t)v30), *(float_u *)&g_146b52074 - v28, v28);
    v33 = f32_fma(*(float_u *)&g_14ab491a8 - v32, *(float_u *)&g_14ab491ac, v32);
    sub_14004be40(&local_1a0, a1->f0xbc_32);
    v34 = local_1a0;
    if (v34 == 0) {
        v35 = v_fmuladd32x4(v_fsub32x4(v31, v5), v30, v5);
    } else {
        v35 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v34, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    }
    if (v2 || (int32_t)v3->f0xf0_32 > -1 || (v3->f0x98_8 & 8) != 0) {
        v36 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_145579fe0(&local_c8, sub_145162130(v1->f0x9c_32));
        v36 = v_shuffle32x4(local_c8, 0x3f800000, 0, 1, 2, 4);
    }
    v37 = a1->f0xa0_32;
    v38 = (uint64_t)a4 << 2;
    v39 = a3->f0x0_f32 * *(float_u *)(*(uint64_u *)&g_14765a738 + v38);
    v40 = *(float_u *)(*(uint64_u *)&g_14765a728 + v38);
    if ((v37 >> 17) & 1) {
        v41 = sub_14074f6d0(a1->f0xa4_32);
    } else {
        v41 = 0;
    }
    *(uint32_u *)local_1b4 = 0x80000000;
    *(uint32_u *)local_1b8 = v41;
    *(ptr_u *)&local_1b4[4] = v1;
    v42 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_188[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_188 = v42;
    v43 = *(uint128_t *)((void *)a1 + 112);
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
    v45 = sub_14500d730(a1, v3);
    v46 = v3->f0x58_64;
    v47 = v3->f0x60_64;
    v48 = (((uint32_t)a3->f0x8_8 & 1) << 26) | (uint32_t)v45;
    if ((v46 | v47) != 0) {
        v49 = ((uint8_t)v45 & 0x20) == 0 ? 0 : ((a1->f0xf8_32 >> 11) & 1 ? v46 : 0);
        if ((uint8_t)sub_144e9df40(a1, local_1b4, v46, v47) == 0) {
            v50 = v48;
            v51 = 0;
        } else {
            v50 = v48 | 0x20;
            v49 = v3->f0x58_64;
            v51 = v3->f0x60_64;
        }
    } else {
        v50 = v48;
        v49 = 0;
        v51 = 0;
    }
    v52 = v3->f0x11d_8;
    if (((*(uint8_t *)&g_1488cd918 != 0 ? (uint32_t)0 : 39) & v52) != 0) {
        v53 = 896;
    } else {
        v53 = a1->f0xb0_32;
    }
    v54 = (v53 >> 8) & 1 ? v50 : v50 & 0xffffff7f;
    v55 = (v53 >> 9) & 1 ? v54 : v54 & 0xfffffeff;
    a2->f0x80_32 = a2->f0x80_32 | v3->f0xf0_32;
    v56 = *(uint128_t *)&local_188[48];
    v57 = ((a1->f0xf8_32 << 3) & 0x80000) | ((v55 & 0x180) == 0 ? v55 : v55 | 0x40);
    local_d8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v36, v36)), v_shuffle32x4(v36, v36, 3, 3, 7, 7), v36);
    local_e8 = v56;
    sub_14548a390(a2, v52, v57, &local_e8, &local_d8, v40);
    sub_144ff5d30(&local_1a4, v37);
    sub_144ff5cf0(a2, local_1a4);
    a2->f0x34c_32 = *(uint32_u *)local_1b8;
    v58 = a2->f0x7c_32;
    sub_144e9e0a0((void *)a2 + 704, local_1b4);
    a2->f0x308_32 = v3->f0xbc_32;
    a2->f0x328_64 = v3->f0xd8_64;
    a2->f0x330_32 = v3->f0xe0_32;
    sub_144ecc350(a2, v49, v51);
    sub_144db6270(a2, *(uint32_u *)(*(uint64_u *)&g_14765a718 + v38));
    v59 = *(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 397);
    if (v59 == 1) {
        sub_14557a120(a2);
    }
    v60 = a2->f0x84_32;
    v61 = *(ptr_u *)&local_1b4[4];
    *(uint8_t *)local_1b8 = v59;
    if (v60 == 32) {
        v62 = (struct s_1401f01a0_37 *)v3->f0x50_64;
        sub_1435a5cc0(a2, v62->f0x0_32, v62->f0x8_32, v62->f0x4_32, v62->f0xc_32);
    } else if (v60 == 4) {
        sub_1455c0150(a2, *(uint32_u *)(v3->f0x50_64 + 4));
    } else if (v60 == 2) {
        v63 = (struct s_1401f01a0_37 *)v3->f0x50_64;
        sub_145523e70(a2, v63->f0x4_32, v63->f0x0_32, v63->f0x8_32, v63->f0xc_32, v63->f0x10_32, v63->f0x14_32);
    }
    v64 = *(uint128_t *)((void *)v3 + 32);
    v65 = ((uint8_t)v58 & 8) == 0;
    v66 = v61 == NULL;
    local_138 = *(uint128_t *)((void *)v3 + 48);
    local_128 = v64;
    sub_144ea5ba0(a2, &local_128, &local_138, local_188);
    if ((v66 | v65) != 0) {
        v67 = 0x3f800000;
    } else {
        v68 = (struct s_1401f01a0_38 *)sub_144e9dbe0(v61->f0x9c_32);
        if (v68 == NULL) {
            v67 = 0x3f800000;
        } else {
            v67 = sub_1455c60a0(v68->f0x8_64, v3->f0xa0_32);
            sub_144db5e10(v68, a2, v3, as_f32((uint32_t)v67) == 0.0f);
            v69 = v68->f0x8_64;
            v70 = v68->f0x62_8;
            local_148 = *(uint128_t *)a2;
            v40 = v40 * as_f32((uint32_t)sub_14558dbb0(v69, v70, &local_148));
        }
    }
    if ((v66 | !((v58 >> 10) & 1)) == 0) {
        v71 = (struct s_1401f01a0_40 *)sub_144eaa5a0(*(uint32_u *)(*(uint64_u *)&local_1b4[4] + 156));
        if (v71 != NULL) {
            v72 = (struct s_141f87230_0 *)sub_145050850(v71->f0x754_32, v71->f0x758_64, 0xa370096);
            v73 = v72 == NULL;
            if (!v73) {
                sub_141f87230(v72, a2);
            }
            v74 = (void *)v71->f0x348_64;
            if (v74 != NULL) {
                v75 = (struct s_1401f01a0_41 *)VCALL(v74, 11)(v74);
                if (v75 != NULL) {
                    v76 = (uint8_t)sub_144e238f0(v75->f0x9c_32);
                    a2->f0x368_8 = (a2->f0x368_8 & 0xfe) | (v76 ^ 1);
                    if (!v73 && v76 != 0) {
                        if ((uint8_t)sub_145073a20() != 0) {
                            sub_144db6460(a2, v71->f0x340_64);
                            sub_144db6460(a2, v75);
                            a2->f0x3c3_8 = a2->f0x3c3_8 | 4;
                            v77 = (struct s_1401f01a0_42 *)sub_144f3f020(v75->f0x9c_32);
                            if (v77 != NULL) {
                                v78 = (uint32_t)sub_1437e8a20(v77->f0x30_64);
                                v79 = 0;
                                while (v78 != v79) {
                                    v80 = *(uint32_u *)(sub_144eb12a0(v77, v79) + 8);
                                    if (v80 == 0x1ffff) goto continue_b52;
                                    v81 = v80 & 0x1ffff;
                                    if (v81 == 0x1ffff) goto continue_b52;
                                    v82 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3));
                                    if (v82 == NULL) goto continue_b52;
                                    v83 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v81 << 2));
                                    if (((v83 >> 17) & 0x3ff) != v80 >> 22) goto continue_b52;
                                    v84 = v82->f0x30_32;
                                    if ((v83 & v84) != v84) goto continue_b52;
                                    v85 = (void *)v82->f0x0_64;
                                    if (v85 != NULL) {
                                        sub_144db6460(a2, v85 + v81 * v82->f0x8_32);
                                    }
                                continue_b52:
                                    v86 = v79 + 1;
                                    v79 = v86;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a2->f0x3c2_8 = (a2->f0x3c2_8 & 0x7f) | ((a2->f0x7c_8 << 1) & 0x80);
    sub_1455bf320(a2, (void *)v3 + 112);
    a2->f0x304_32 = v3->f0x90_32;
    a2->f0x74_f32 = v33;
    a2->f0x3a0_32 = v3->f0xe8_32;
    a2->f0x384_32 = v3->f0xec_32;
    if ((a2->f0x7d_8 & 0x10) != 0) {
        v87 = v3->f0xac_f32;
        v88 = (v58 >> 10) & 1;
        v89 = (uint8_t)v58 & 1;
        v90 = (v58 & 8) >> 3;
        v91 = v87 * as_f32((uint32_t)sub_1455bf330(*(uint32_u *)&g_14ab4926c, *(uint32_u *)&g_14ab49274, v89));
        local_f8 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v3->f0xd0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081)), (uint128_t)v3->f0xd4_32, 0, 1, 2, 4);
        v92 = v3->f0xcc_f32;
        ((void (*)(FD_ANYARGS))sub_1455bf340)(v89, (uint8_t)v90, v88,   &v93);
        v94 = insert128(v93, as_u32(as_f32((uint32_t)v93) * v92), 0, 32);
        v95 = v3->f0xc8_f32;
        v96 = (uint128_t)as_u32(v95 * as_f32((uint32_t)sub_1455bf380(*(uint32_u *)&g_14ab4918c, *(uint32_u *)&g_14ab49310, v90, v88)));
        *(float_u *)local_1d8 = v91;
        v97 = (uint64_t)&local_f8;
    } else {
        *(uint32_u *)local_1d8 = 0x3f800000;
        local_108 = 0;
        v97 = (uint64_t)&local_108;
        v96 = 0;
        v94 = 0;
    }
    v98 = sub_1454f5170(a2, v96, v94, v97, *(uint64_u *)local_1d8);
    v99 = *(ptr_u *)&local_1b4[4];
    if ((a2->f0x7c_8 & 0x40) != 0) {
        sub_1451d1eb0(a2, sub_1455bf3b0(v3->f0xa0_32, a1));
        a2->f0x374_f32 = f32_max_x86(0.01f, v3->f0xb0_f32);
        sub_1455bf410(a2, (float)(int32_t)(uint32_t)v3->f0x11f_8 * 0.003921569f * *(float_u *)&g_146b524f0);
        a2->f0x380_32 = *(uint32_u *)&g_14ab4912c;
        v98 = sub_144e552d0(v3->f0x120_8);
        a2->f0x37c_32 = v98;
    }
    v100 = a1->f0xa4_32;
    if ((~v100 & 0x7ffe) != 0) {
        if ((a1->f0xf8_8 & 1) == 0) {
            *(uint128_t *)&a2->f0x310_32 = v_eq32x4(v98, v98);
        } else {
            v101 = (v100 >> 1) & 0x3fff;
            v102 = (uint32_t)1 << ((uint8_t)(v100 >> 1) & 7);
            v103 = v101 >> 3;
            if (((uint8_t)v100 & 1) != 0) {
                v104 = *(ptr_u *)&g_1498e6408;
            } else {
                v104 = *(ptr_u *)&g_1498e6400;
            }
            if ((v102 & *(uint8_t *)(v104->f0x28_64 + v103)) == 0) {
                v105 = NULL;
            } else {
                v106 = v101 * v104->f0x8_32 + v104->f0x0_64;
                if (v106 == 0) {
                    v105 = NULL;
                } else {
                    v105 = *(ptr_u *)(v106 + 32);
                }
            }
            sub_144dee550(local_198, v105);
            __unknown("unlifted vcvtph2ps mem=read",   local_198,   &v107,   &v108);
            v109 = v_fcmp_uge32x4(v_shuffle32x4(v108, v108, 0, 0, 5, 5), v_shuffle32x4(v108, v108, 2, 2, 7, 7));
            v110 = v_fcmp_uge32x4(v_shuffle32x4(v107, v107, 0, 0, 5, 5), v_shuffle32x4(v107, v107, 2, 2, 7, 7));
            if (((v110 | v109) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v108 = v_fmax_x86_32x4(v_fmin_x86_32x4(v108, insert128(v107, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v107, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            } else {
                v111 = (uint8_t)movemask32x4(v110) != 0;
                v112 = movemask32x4(v109);
                v113 = v112 != 0;
                if (v112 != 0) {
                    v108 = v107;
                }
                if ((v113 & v111) != 0) {
                    *(uint128_t *)&a2->f0x310_32 = v_eq32x4(v108, v108);
                    goto L_b78;
                }
            }
            v114 = v_fmuladd32x4(v108, u128(0xbf0000003f000000, 0xbf0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v115 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
            a2->f0x310_32 = f32_to_i32_trunc(as_f32((uint32_t)v114) * as_f32((uint32_t)v115));
            a2->f0x314_32 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v114, v114, 3, 3, 7, 7)) * as_f32((uint32_t)v_shuffle32x4(v115, v115, 1, 1, 3, 3)));
            a2->f0x318_64 = v_smax32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v114, v114, 2, 1, 6, 7), v_shuffle32x4(v114, v114, 0, 3, 6, 7)), v115)), u128(0x100000001, 0x100000001));
        }
    }
L_b78:
    sub_144e9d8c0(a1, v99, a2, v3);
    sub_145551f40(a2, v3->f0xf4_32, v3->f0xf8_32);
    sub_144f88700(v3, a1, a2, local_188);
    __unknown("unlifted vcvtph2ps",   v3->f0xc0_32,   &v116);
    a2->f0x6c_64 = v116;
    a2->f0x2c4_32 = v3->f0xc4_32;
    a2->f0x2c8_32 = v3->f0xe4_32;
    if (a2->f0x84_32 == 4) {
        sub_144e50cb0(a2, *(uint32_u *)v3->f0x50_64);
    }
    a2->f0x78_32 = v3->f0xfc_32;
    a2->f0x358_64 = v3->f0x100_64;
    a2->f0x360_8 = v3->f0x118_8;
    v117 = sub_1455bf420(*(uint32_u *)&g_146b520b8, v67);
    ((void (*)(FD_ANYARGS))sub_1435a5e20)(a2, v3->f0x119_8, v3->f0x11a_8, v117,   &v118);
    a2->f0x362_8 = v3->f0x11b_8;
    v119 = v3->f0x11c_8;
    a2->f0x363_8 = v119;
    a2->f0x3c4_32 = 0;
    if (*(uint8_t *)&g_148d59c28 != 0) {
        a2->f0x3c4_f32 = f32_max_x86(0.01f, a2->f0x374_f32);
        v120 = 1;
        v121 = 1;
    } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        a2->f0x3c4_f32 = f32_max_x86(0.01f, a2->f0x374_f32);
        v120 = 1;
        v121 = 1;
    } else {
        v122 = sub_144eab9d0();
        if ((uint8_t)v122 == 0) {
            v120 = (a2->f0x82_8 & 0x20) >> 5;
            v121 = 0;
        } else {
            a2->f0x3c4_f32 = f32_max_x86(0.01f, a2->f0x374_f32);
            v120 = 1;
            v121 = 1;
        }
    }
    if (v99 != NULL) {
        v123 = a2->f0x80_32 & 0x1000;
        if (((v120 ^ 1) | (v123 == 0)) != 0) {
            v124 = v123;
        } else {
            *(uint128_t *)local_198 = 0;
            VCALL(v99, 68)(v99, local_198);
            v125 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)a2);
            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
            v129 = as_f32(rsqrtss(as_u32(v128)));
            a2->f0x3c4_f32 = f32_min_x86((as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v128) & as_u32(f32_fma(f32_fma(v129 * v129 * v128, -0.5f, 0.5f), v129, v129) * v128)) + *(float_u *)&local_198[12]) * 1.25f, 2.0f);
            v124 = a2->f0x80_32 & 0x1000;
        }
        if (((v121 ^ 1) | (v124 == 0)) == 0 && ((v99->f0x32_8 & 0x10) == 0 || (*(uint8_t *)&g_148d59c28 & 1) != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0)) {
            v130 = *(uint128_t *)((void *)v99 + 64);
            v131 = *(uint128_t *)((void *)v99 + 112);
            v132 = *(uint128_t *)((void *)v99 + 96);
            v133 = *(uint128_t *)((void *)v99 + 80);
            v134 = (void *)v99->f0x20_64;
            v135 = v_shuffle32x4(v133, 0, 0, 4, 1, 5);
            v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v137 = v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v131);
            v138 = v_shuffle32x4(v130, v132, 0, 4, 1, 5);
            v139 = (uint32_t)v137;
            v140 = *(uint128_t *)(v134 + 48);
            v141 = *(uint128_t *)(v134 + 64);
            a2->f0x3c2_8 = a2->f0x3c2_8 | 4;
            v142 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v130, v132, 2, 6, 3, 7), v_shuffle32x4(v133, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v138, v135, 2, 6, 3, 7), v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v138, v135, 0, 4, 1, 5)))));
            *(uint128_t *)((void *)a2 + 464) = v_fsub32x4(v140, v142);
            *(uint128_t *)((void *)a2 + 480) = v_fsub32x4(v141, v142);
            *(uint128_t *)((void *)a2 + 496) = v130;
            *(uint128_t *)((void *)a2 + 512) = v133;
            *(uint128_t *)((void *)a2 + 528) = v132;
        }
    }
    v143 = *(uint32_u *)&g_1488cd7e0;
    v144 = *(uint8_t *)local_1b8;
    if (v143 != 0) {
        v145 = v143 - 1;
        v146 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v147 = *(ptr_u *)&g_1488cd7e8;
        v148 = ((v146 >> 33) ^ v146) * 0xc4ceb9fe1a85ec53;
        v149 = (v148 >> 33) ^ v148;
        v150 = (uint8_t)v149 & 0x7f;
        v151 = v149 >> 7;
        for (;;) {
            v152 = v151 & v145;
            v153 = v147 + (uint64_t)v152 * 1040;
            v154 = *(uint128_t *)v153;
            v155 = movemask8x16(v_eq8x16(v154, v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v155 != 0) {
                v156 = v153 + 16;
                v157 = (uint16_t)v155;
                do {
                    v158 = ctz32(v157);
                    if (*(uint64_u *)(v156 + (v158 << 6)) != (uint64_t)a1) goto continue_1401f10ac;
                    v159 = (v152 << 4) | v158;
                    if (v159 == -1) goto break_b103;
                    v160 = ((v158 & 0xf) << 6) + ((uint64_t)v147 + (uint64_t)(v159 >> 4) * 1040);
                    *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)(v160 + 32);
                    *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)(v160 + 48);
                    v161 = (void *)(v160 + 64);
                    goto L_b104;
                continue_1401f10ac:
                    v162 = (v157 - 1) & v157;
                    v157 = v162;
                } while (v157 != 0);
            }
            if (movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0)) != 0) break;
            v151 = v152 + 1;
        }
    }
break_b103:
    v163 = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a2 + 160) = v163;
    v161 = (void *)a2 + 48;
L_b104:
    *(uint128_t *)((void *)a2 + 176) = *(uint128_t *)v161;
    if (v144 != 0) {
        sub_1455bf430(a2);
    }
    if (!(v40 > 0.001f)) {
        v164 = 0;
        sub_144e3af50(local_1b4);
        return v164;
    }
    if ((a2->f0x7c_8 & 4) != 0) {
        v40 = v40 * (1.0f - as_f32((uint32_t)sub_1407fe970()));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v165 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v166 = *(uint32_u *)v165;
    if (((uint8_t)v166 & 6) != 0) {
        v167 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v168 = *(uint32_u *)v165;
        } else {
            v168 = v166;
        }
        if ((v168 & 0x20) == 0) {
            v167 = 88;
        } else {
            v167 = 92;
        }
    }
    v169 = (int64_t)*(int32_u *)(g_14a210cb8 + v167) * 1840;
    local_118 = *(uint128_t *)(g_14a94bca0 + v169);
    sub_144ff6190(a2, &local_118, local_198, local_1a8);
    v170 = *(uint128_t *)local_198;
    v171 = f32_unordered(as_f32((uint32_t)v170), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v170), 0.0f) && !v171) {
        v164 = 0;
        sub_144e3af50(local_1b4);
        return v164;
    }
    v172 = as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3));
    v173 = f32_unordered(v172, 0.0f);
    if (!f32_lessgreater(v172, 0.0f) && !v173) {
        a2->f0x7c_32 = a2->f0x7c_32 & 0xfffffe3f;
        a2->f0x354_32 = 0xffffffff;
        a2->f0x37c_32 = 0;
    }
    v174 = as_f32((uint32_t)v_shuffle64x2(v170, v170, 1, 2));
    v175 = f32_unordered(v174, 0.0f);
    if (!f32_lessgreater(v174, 0.0f) && !v175) {
        a2->f0x7d_8 = a2->f0x7d_8 | 0x20;
    }
    v176 = as_f32((uint32_t)v_shuffle32x4(v170, v170, 3, 3, 7, 7));
    v177 = f32_unordered(v176, 0.0f);
    if (!f32_lessgreater(v176, 0.0f) && !v177) {
        a2->f0x7d_8 = a2->f0x7d_8 & 0xef;
    }
    v178 = as_f32((uint32_t)sub_144ff5eb0(v170, a1, a2, 0));
    if (v178 == 0.0f) {
        v164 = 0;
        sub_144e3af50(local_1b4);
        return v164;
    }
    a2->f0x44_f32 = v40 * v178;
    a2->f0x320_f32 = v39 * v178;
    if (a1->f0xe8_64 == 0 || ((a2->f0x7c_8 & 1) == 0 && a2->f0x360_8 == 0)) {
        v179 = 1.0f;
    } else {
        v179 = *(float_u *)(g_146521450 + ((uint64_t)a1->f0x90_8 << 2));
    }
    a2->f0x338_f32 = f32_min_x86(v176, v179) * a2->f0x338_f32;
    sub_144e8a2d0(a2);
    v180 = sub_144e695b0(a2);
    if ((a2->f0x7c_32 & 0x2000010) != 0 || (v181 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)(g_14a94c160 + v169)), 0, 0, 1, 2, 7), v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)), !(as_f32((uint32_t)v180) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))) + *(float_u *)(g_14a94c16c + v169)))) {
        sub_1450eae60(a2);
        v164 = 1;
        sub_144e3af50(local_1b4);
        return v164;
    }
    v164 = 0;
    sub_144e3af50(local_1b4);
    return v164;
}
