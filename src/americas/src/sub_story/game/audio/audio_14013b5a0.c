#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87230.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144dee550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e50cb0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144e9df40.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/system/system_144ecc350.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/task/ai_144ed45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_144f88700.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/task/ai_14500d730.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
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
#include "americas/src/sub_story/game/network/network_1455c60a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14013b5a0(struct s_14013b5a0_0 *a1, struct s_14013b5a0_1 *a2, struct s_14013b5a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14013b5a0_33 *v1;
    bool v2, v81, v113, v114, v131, v133;
    uint8_t v3, v8, v53, v65, v67, v80, v86, v93, v94, v105, v132, v137;
    void *v4, *v89, *v142, *v148, *v151, *v156;
    uint64_t v5, v7, v12, v57, v61, v62, v63, v64, v71, v82, v85, v91, v102, v119, v123, v126, v141, v143,
        v155;
    uint32_t v6, v9, v10, v11, v20, v48, v54, v56, v59, v60, v68, v69, v70, v73, v75, v95, v111, v112,
        v117, v118, v120, v121, v122, v139, v140, v144, v146, v147, v150, v152, v153, v154, v157;
    v256_t v13, v17;
    uint128_t v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v49, v50, v72, v74, v79, v83, v98, v99,
        v101, v103, v104, v127, v128, v129, v130, v134, v135, v136, v138, v145, v149, v158;
    float v42, v46, v47, v51, v52, v92, v96, v97, v100, v106, v107, v108;
    struct s_14013b5a0_0 *v55;
    struct s_14013b5a0_38 *v58;
    uint16_t v66, v109, v110;
    struct s_14013b5a0_39 *v76;
    struct s_14013b5a0_40 *v77, *v78;
    struct s_14013b5a0_41 *v84;
    struct s_14013b5a0_42 *v87;
    struct s_141f87230_0 *v88;
    struct s_14013b5a0_43 *v90;
    struct s_14013b5a0_45 *v115;
    struct s_14013b5a0_46 *v116;
    struct s_14013b5a0_48 *v124;
    struct s_144dee550_1 *v125;
    uint8_t local_1e8[8];
    uint8_t local_1ca;
    uint8_t local_1c9;
    uint32_t local_1c8;
    uint8_t local_1c4[28];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[64];
    uint32_t local_158;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (struct s_14013b5a0_33 *)a5;
    *(uint64_u *)&local_1c4[12] = a4;
    sub_140225a70(a3, a2);
    v2 = a2 == NULL;
    if (!v2) {
        a3->f0x370_f32 = (float)(int32_t)(uint32_t)a1->f0x90_8 * 0.003921569f;
    }
    a3->f0x3c8_32 = v1->f0xa0_32;
    v3 = *(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 397);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)a6;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
        if ((v8 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    v9 = *(uint32_u *)&g_14ab490ec;
    v10 = *(uint32_u *)&g_14ab490f0;
    v11 = *(uint32_u *)&g_14ab490e8;
    local_1c9 = v3;
    v12 = *(int32_u *)(g_14a210cb8 + v7);
    if (v4 == NULL) {
        v13 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_198[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_198 = v13;
        v14 = *(uint128_t *)((void *)a1 + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        *(uint128_t *)&local_198[48] = v16;
    } else {
        v17 = *(v256_u *)v4;
        *(v256_u *)&local_198[32] = *(v256_u *)(v4 + 32);
        *(v256_u *)local_198 = v17;
        v16 = *(uint128_t *)&local_198[48];
    }
    local_118 = *(uint128_t *)(g_14a94bca0 + v12 * 1840);
    local_108 = v16;
    v18 = sub_144ed45a0(&local_108, &local_118, v9, v10, v11);
    sub_14509f530(v1->f0x3c_32, &local_19c);
    v19 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)local_19c, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (v2 || a2->f0x30_8 != 2) {
        v20 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v20 != 15 && v20 != 12) goto L_b17;
        v21 = *(uint128_t *)&g_14ab491c0;
        v22 = *(uint32_u *)&g_14ab491bc;
        v23 = *(uint32_u *)&g_14ab491c8;
        v24 = *(uint128_u *)&g_14ab491cc;
        v25 = *(uint32_u *)&g_14ab491d4;
        v26 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v23, v23, 0, 0, 0, 0), (uint64_t)v24, 64, 64), v24, 0, 2, 5, 7), v21, 0, 1, 2, 6);
        v27 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v28 = v_fmul32x4(v19, v_shuffle32x4(v_shuffle32x4(insert128(v22, (uint64_t)v21, 64, 64), v21, 0, 2, 5, 7), v22, 0, 1, 2, 4));
    } else {
        v29 = *(uint128_t *)&g_14ab49320;
        v30 = *(uint32_u *)&g_14ab4931c;
        v31 = *(uint32_u *)&g_14ab49328;
        v32 = *(uint128_u *)&g_14ab4932c;
        v33 = *(uint32_u *)&g_14ab49334;
        v26 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v31, v31, 0, 0, 0, 0), (uint64_t)v32, 64, 64), v32, 0, 2, 5, 7), v29, 0, 1, 2, 6);
        v27 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v28 = v_fmul32x4(v19, v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7), v30, 0, 1, 2, 4));
    }
    v34 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v27));
    v19 = v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v26, v27));
L_b17:
    if ((v1->f0xf0_8 & 4) != 0) {
        v35 = *(uint128_t *)&g_14ab49220;
        v36 = *(uint32_u *)&g_14ab4921c;
        v37 = *(uint32_u *)&g_14ab49228;
        v38 = *(uint128_u *)&g_14ab4922c;
        v39 = *(uint32_u *)&g_14ab49234;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v40));
        v19 = v_fmuladd32x4(v_fmul32x4(v19, v_shuffle32x4(v_shuffle32x4(insert128(v36, (uint64_t)v35, 64, 64), v35, 0, 2, 5, 7), v36, 0, 1, 2, 4)), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v37, v37, 0, 0, 0, 0), (uint64_t)v38, 64, 64), v38, 0, 2, 5, 7), v35, 0, 1, 2, 6), v40));
    }
    v42 = v1->f0x94_f32;
    v43 = *(uint32_u *)&g_14ab491a4;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint128_t *)&g_1488cd8e0;
    v46 = f32_fma(as_f32((uint32_t)v44), *(float_u *)&g_146b52074 - v42, v42);
    v47 = f32_fma(*(float_u *)&g_14ab491a8 - v46, *(float_u *)&g_14ab491ac, v46);
    sub_14004be40(&local_1a0, a1->f0xbc_32);
    v48 = local_1a0;
    if (v48 == 0) {
        v49 = v_fmuladd32x4(v_fsub32x4(v45, v19), v44, v19);
    } else {
        v49 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v48, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    }
    if (v2 || (int32_t)v1->f0xf0_32 > -1 || (v1->f0x98_8 & 8) != 0) {
        v50 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_145579fe0(&local_b8, sub_145162130(a2->f0x9c_32));
        v50 = v_shuffle32x4(local_b8, 0x3f800000, 0, 1, 2, 4);
    }
    v51 = as_f32((uint32_t)v18) * *(float_u *)*(uint64_u *)&local_1c4[12];
    v52 = v51 * v1->f0x2c_f32;
    a3->f0x320_f32 = v51;
    v53 = a1->f0x30_8;
    *(uint32_u *)local_1c4 = 0x80000000;
    v54 = a1->f0xa0_32;
    v55 = v53 == 9 ? a1 : NULL;
    local_1c8 = v54;
    if ((v54 >> 17) & 1) {
        v56 = (uint32_t)sub_14074f6d0(a1->f0xa4_32);
    } else {
        v56 = 0;
    }
    *(ptr_u *)&local_1c4[4] = v55;
    v57 = sub_14500d730(v55, v1);
    v58 = *(ptr_u *)&local_1c4[12];
    *(ptr_u *)&local_1c4[20] = a2;
    local_1ca = v53;
    v59 = (((uint32_t)v58->f0x8_8 & 1) << 26) | (uint32_t)v57;
    if (v53 != 9) {
        v60 = v59;
        v61 = 0;
        v62 = 0;
    } else {
        v63 = v1->f0x58_64;
        v64 = v1->f0x60_64;
        if ((v63 | v64) != 0) {
            v61 = ((uint8_t)v57 & 0x20) == 0 ? 0 : ((a1->f0xf8_32 >> 11) & 1 ? v63 : 0);
            if ((uint8_t)sub_144e9df40(a1, local_1c4, v63, v64) == 0) {
                v60 = v59;
                v62 = 0;
            } else {
                v60 = v59 | 0x20;
                v61 = v1->f0x58_64;
                v62 = v1->f0x60_64;
            }
        } else {
            v60 = v59;
            v61 = 0;
            v62 = 0;
        }
    }
    v65 = v1->f0x11d_8;
    if (((*(uint8_t *)&g_1488cd918 != 0 ? (uint32_t)0 : 39) & v65) != 0) {
        v66 = 896;
    } else {
        v66 = a1->f0xb0_32;
    }
    v67 = local_1c9;
    v68 = (v66 >> 8) & 1 ? v60 : v60 & 0xffffff7f;
    v69 = (v66 >> 9) & 1 ? v68 : v68 & 0xfffffeff;
    v70 = (v69 & 0x180) == 0 ? v69 : v69 | 0x40;
    a3->f0x80_32 = a3->f0x80_32 | v1->f0xf0_32;
    if (local_1ca != 9) {
        v71 = v70;
    } else {
        v71 = v70 | ((a1->f0xf8_32 << 3) & 0x80000);
    }
    v72 = *(uint128_t *)&local_198[48];
    local_c8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v49), v50, v50)), v_shuffle32x4(v50, v50, 3, 3, 7, 7), v50);
    local_d8 = v72;
    sub_14548a390(a3, v65, v71, &local_d8, &local_c8, v52);
    sub_144ff5d30(&local_1a4, local_1c8);
    sub_144ff5cf0(a3, local_1a4);
    a3->f0x34c_32 = v56;
    v73 = a3->f0x7c_32;
    sub_144e9e0a0((void *)a3 + 704, local_1c4);
    sub_144ecc350(a3, v61, v62);
    a3->f0x308_32 = v1->f0xbc_32;
    a3->f0x328_64 = v1->f0xd8_64;
    a3->f0x330_32 = v1->f0xe0_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(v1->f0xc_32, v1->f0x98_32,   &v74);
    sub_144db6270(a3, v74);
    if (v67 != 0) {
        sub_14557a120(a3);
    }
    v75 = a3->f0x84_32;
    v76 = *(ptr_u *)&local_1c4[20];
    if (v75 == 32) {
        v77 = (struct s_14013b5a0_40 *)v1->f0x50_64;
        sub_1435a5cc0(a3, v77->f0x0_32, v77->f0x8_32, v77->f0x4_32, v77->f0xc_32);
    } else if (v75 == 2) {
        v78 = (struct s_14013b5a0_40 *)v1->f0x50_64;
        sub_145523e70(a3, v78->f0x4_32, v78->f0x0_32, v78->f0x8_32, v78->f0xc_32, v78->f0x10_32, v78->f0x14_32);
    }
    v79 = *(uint128_t *)((void *)v1 + 32);
    v80 = (uint8_t)v73 >> 3;
    v81 = v76 != NULL;
    local_138 = *(uint128_t *)((void *)v1 + 48);
    local_128 = v79;
    sub_144ea5ba0(a3, &local_128, &local_138, local_198);
    v82 = *(uint64_u *)&local_1c4[4];
    if (((v82 != 0) & (v81 & v80)) != 1) {
        v83 = 0x3f800000;
    } else {
        v84 = (struct s_14013b5a0_41 *)sub_144e9dbe0(v76->f0x9c_32);
        if (v84 == NULL) {
            v83 = 0x3f800000;
        } else {
            v83 = sub_1455c60a0(v84->f0x8_64, v1->f0xa0_32);
            sub_144db5e10(v84, a3, v1, as_f32((uint32_t)v83) == 0.0f);
            v85 = v84->f0x8_64;
            v86 = v84->f0x62_8;
            v82 = *(uint64_u *)&local_1c4[4];
            local_148 = *(uint128_t *)a3;
            sub_14558dbb0(v85, v86, &local_148);
        }
    }
    if (((v76 == NULL) | !((v73 >> 10) & 1)) == 0) {
        v87 = (struct s_14013b5a0_42 *)sub_144eaa5a0(v76->f0x9c_32);
        if (v87 != NULL) {
            v88 = (struct s_141f87230_0 *)sub_145050850(v87->f0x754_32, v87->f0x758_64, 0xa370096);
            if (v88 != NULL) {
                sub_141f87230(v88, a3);
            }
            v89 = (void *)v87->f0x348_64;
            if (v89 != NULL) {
                v90 = (struct s_14013b5a0_43 *)VCALL(v89, 11)(v89);
                if (v90 != NULL) {
                    v91 = sub_144e238f0(v90->f0x9c_32);
                    a3->f0x368_8 = (a3->f0x368_8 & 0xfe) | ((uint8_t)v91 ^ 1);
                }
            }
        }
    }
    a3->f0x3c2_8 = (a3->f0x3c2_8 & 0x7f) | ((a3->f0x7c_8 << 1) & 0x80);
    sub_1455bf320(a3, (void *)v1 + 112);
    a3->f0x304_32 = v1->f0x90_32;
    a3->f0x74_f32 = v47;
    a3->f0x3a0_32 = v1->f0xe8_32;
    a3->f0x384_32 = v1->f0xec_32;
    if ((a3->f0x7d_8 & 0x10) != 0) {
        v92 = v1->f0xac_f32;
        v93 = (v73 >> 10) & 1;
        v94 = (uint8_t)v73 & 1;
        v95 = (v73 & 8) >> 3;
        v96 = v92 * as_f32((uint32_t)sub_1455bf330(*(uint32_u *)&g_14ab4926c, *(uint32_u *)&g_14ab49274, v94));
        local_e8 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v1->f0xd0_64))), u128(0x3b8080813b808081, 0x3b8080813b808081)), (uint128_t)v1->f0xd4_32, 0, 1, 2, 4);
        v97 = v1->f0xcc_f32;
        ((void (*)(FD_ANYARGS))sub_1455bf340)(v94, (uint8_t)v95, v93,   &v98);
        v99 = insert128(v98, as_u32(as_f32((uint32_t)v98) * v97), 0, 32);
        v100 = v1->f0xc8_f32;
        v101 = sub_1455bf380(*(uint32_u *)&g_14ab4918c, *(uint32_u *)&g_14ab49310, v95, v93);
        v82 = *(uint64_u *)&local_1c4[4];
        *(float_u *)local_1e8 = v96;
        v102 = (uint64_t)&local_e8;
        v103 = (uint128_t)as_u32(v100 * as_f32((uint32_t)v101));
    } else {
        *(uint32_u *)local_1e8 = 0x3f800000;
        local_f8 = 0;
        v102 = (uint64_t)&local_f8;
        v103 = 0;
        v99 = 0;
    }
    v104 = sub_1454f5170(a3, v103, v99, v102, *(uint64_u *)local_1e8);
    v105 = local_1ca;
    if ((a3->f0x7c_8 & 0x40) != 0) {
        sub_1451d1eb0(a3, sub_1455bf3b0(v1->f0xa0_32, a1));
        a3->f0x374_f32 = f32_max_x86(0.01f, v1->f0xb0_f32);
        sub_1455bf410(a3, (float)(int32_t)(uint32_t)v1->f0x11f_8 * 0.003921569f * *(float_u *)&g_146b524f0);
        a3->f0x380_32 = *(uint32_u *)&g_14ab4912c;
        v104 = sub_144e552d0(v1->f0x120_8);
        a3->f0x37c_32 = v104;
        if (*(uint8_t *)&g_148d59c28 != 0) {
            v106 = f32_max_x86(0.01f, a3->f0x374_f32);
            a3->f0x3c4_f32 = v106;
            v104 = insert128(0x3c23d70a, as_u32(v106), 0, 32);
        } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
            v107 = f32_max_x86(0.01f, a3->f0x374_f32);
            a3->f0x3c4_f32 = v107;
            v104 = insert128(0x3c23d70a, as_u32(v107), 0, 32);
        } else if ((uint8_t)sub_144eab9d0() != 0) {
            v108 = f32_max_x86(0.01f, a3->f0x374_f32);
            a3->f0x3c4_f32 = v108;
            v104 = insert128(0x3c23d70a, as_u32(v108), 0, 32);
        }
    }
    v109 = a3->f0x3bc_16;
    if (v105 != 9) {
        a3->f0x3be_16 = v109;
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            *(uint128_t *)&a3->f0x310_32 = v_eq32x4(v104, v104);
        }
    } else {
        if (((v109 == 8190) & ((a3->f0x340_64 != 0) & (*(uint8_t *)(*(uint64_u *)&local_1c4[12] + 8) >> 1))) != 1) {
            v110 = v109;
        } else {
            v111 = local_1c8;
            v112 = v111 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v111, v112) == 0) {
                v110 = 8190;
            } else {
                v113 = ((uint8_t)(v111 >> 16) & 1) == 0;
                v114 = v111 > 0xfffbffff;
                if (((uint8_t)(v111 >> 16) & 2) == 0 || (v114 | v113) == 0) {
                    v110 = 8190;
                } else {
                    v115 = (struct s_14013b5a0_45 *)sub_144f57850(local_1c8);
                    v116 = *(ptr_u *)&g_149e58198;
                    v117 = ((uint64_t)v115 - v116->f0x0_64) / v116->f0x8_32;
                    sub_144d9d8a0((uint16_t)v112, &local_158);
                    v118 = local_158;
                    v110 = (((v117 << 5) + 32) & 0xfe0) | (v118 & 0x1f);
                    if ((~a3->f0x7c_32 & 0x180) == 0) {
                        v119 = sub_144f2b960((uint32_t)*(int16_u *)(v115->f0x190_64 + 240), v118);
                        a3->f0x368_8 = (a3->f0x368_8 & 0xfb) | (((uint8_t)((uint8_t)v119 - 2) < 253) << 2);
                    }
                    v82 = *(uint64_u *)&local_1c4[4];
                }
            }
        }
        a3->f0x3be_16 = v110;
        v120 = a1->f0xa4_32;
        if ((~v120 & 0x7ffe) != 0) {
            if ((a1->f0xf8_8 & 1) == 0) {
                *(uint128_t *)&a3->f0x310_32 = v_eq32x4(v104, v104);
            } else {
                v121 = (v120 >> 1) & 0x3fff;
                v122 = (uint32_t)1 << ((uint8_t)(v120 >> 1) & 7);
                v123 = v121 >> 3;
                if (((uint8_t)v120 & 1) != 0) {
                    v124 = *(ptr_u *)&g_1498e6408;
                } else {
                    v124 = *(ptr_u *)&g_1498e6400;
                }
                if ((v122 & *(uint8_t *)(v124->f0x28_64 + v123)) == 0) {
                    v125 = NULL;
                } else {
                    v126 = v121 * v124->f0x8_32 + v124->f0x0_64;
                    if (v126 == 0) {
                        v125 = NULL;
                    } else {
                        v125 = *(ptr_u *)(v126 + 32);
                    }
                }
                sub_144dee550(&local_158, v125);
                __unknown("unlifted vcvtph2ps mem=read",   &local_158,   &v127,   &v128);
                v129 = v_fcmp_uge32x4(v_shuffle32x4(v128, v128, 0, 0, 5, 5), v_shuffle32x4(v128, v128, 2, 2, 7, 7));
                v130 = v_fcmp_uge32x4(v_shuffle32x4(v127, v127, 0, 0, 5, 5), v_shuffle32x4(v127, v127, 2, 2, 7, 7));
                if (((v130 | v129) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v128 = v_fmax_x86_32x4(v_fmin_x86_32x4(v128, insert128(v127, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v127, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                    v82 = *(uint64_u *)&local_1c4[4];
                } else {
                    v82 = *(uint64_u *)&local_1c4[4];
                    v131 = (uint8_t)movemask32x4(v130) != 0;
                    v132 = movemask32x4(v129);
                    v133 = v132 != 0;
                    if (v132 != 0) {
                        v128 = v127;
                    }
                    if ((v133 & v131) != 0) {
                        *(uint128_t *)&a3->f0x310_32 = v_eq32x4(v128, v128);
                        goto L_b81;
                    }
                }
                v134 = v_fmuladd32x4(v128, u128(0xbf0000003f000000, 0xbf0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v135 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
                a3->f0x310_32 = f32_to_i32_trunc(as_f32((uint32_t)v134) * as_f32((uint32_t)v135));
                a3->f0x314_32 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v134, v134, 3, 3, 7, 7)) * as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 3, 3)));
                a3->f0x318_64 = v_smax32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v134, v134, 2, 1, 6, 7), v_shuffle32x4(v134, v134, 0, 3, 6, 7)), v135)), u128(0x100000001, 0x100000001));
            }
        }
    }
L_b81:
    sub_144e9d8c0(a1, v76, a3, v1);
    sub_145551f40(a3, v1->f0xf4_32, v1->f0xf8_32);
    sub_144f88700(v1, v82, a3, local_198);
    __unknown("unlifted vcvtph2ps mem=read",   v1,   &v136);
    v137 = local_1c9;
    a3->f0x6c_64 = v136;
    a3->f0x2c4_32 = v1->f0xc4_32;
    a3->f0x2c8_32 = v1->f0xe4_32;
    if (a3->f0x84_32 == 4) {
        sub_144e50cb0(a3, *(uint32_u *)v1->f0x50_64);
    }
    a3->f0x358_64 = v1->f0x100_64;
    a3->f0x360_8 = v1->f0x118_8;
    v138 = sub_1455bf420(*(uint32_u *)&g_146b520b8, v83);
    sub_1435a5e20(a3, v1->f0x119_8, v1->f0x11a_8, v138);
    a3->f0x362_8 = v1->f0x11b_8;
    a3->f0x363_8 = v1->f0x11c_8;
    sub_144e8a2d0(a3);
    sub_1450eae60(a3);
    if (v137 != 0) {
        sub_1455bf430(a3);
    }
    v139 = *(uint32_u *)&g_1488cd7e0;
    if (v139 != 0) {
        v140 = v139 - 1;
        v141 = ((v82 >> 33) ^ v82) * 0xff51afd7ed558ccd;
        v142 = *(ptr_u *)&g_1488cd7e8;
        v143 = ((v141 >> 33) ^ v141) * 0xc4ceb9fe1a85ec53;
        v144 = (v143 >> 33) ^ v143;
        v145 = (uint8_t)v144 & 0x7f;
        v146 = v144 >> 7;
        for (;;) {
            v147 = v146 & v140;
            v148 = v142 + (uint64_t)v147 * 1040;
            v149 = *(uint128_t *)v148;
            v150 = movemask8x16(v_eq8x16(v149, v_shuffle8x16(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v150 != 0) {
                v151 = v148 + 16;
                v152 = (uint16_t)v150;
                do {
                    v153 = ctz32(v152);
                    if (*(uint64_u *)(v151 + (v153 << 6)) != v82) goto continue_14013c348;
                    v154 = (v147 << 4) | v153;
                    if (v154 == -1) goto break_b95;
                    v155 = ((v153 & 0xf) << 6) + ((uint64_t)v142 + (uint64_t)(v154 >> 4) * 1040);
                    *(uint128_t *)((void *)a3 + 144) = *(uint128_t *)(v155 + 32);
                    *(uint128_t *)((void *)a3 + 160) = *(uint128_t *)(v155 + 48);
                    v156 = (void *)(v155 + 64);
                    goto L_b96;
                continue_14013c348:
                    v157 = (v152 - 1) & v152;
                    v152 = v157;
                } while (v152 != 0);
            }
            if (movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0)) != 0) break;
            v146 = v147 + 1;
        }
    }
break_b95:
    v158 = *(uint128_t *)((void *)a3 + 32);
    *(uint128_t *)((void *)a3 + 144) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a3 + 160) = v158;
    v156 = (void *)a3 + 48;
L_b96:
    *(uint128_t *)((void *)a3 + 176) = *(uint128_t *)v156;
    sub_144e3af50(local_1c4);
    return;
}
