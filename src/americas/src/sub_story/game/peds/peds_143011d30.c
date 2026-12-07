#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/system/system_142880cb0.h"
#include "americas/src/sub_story/game/peds/peds_1430119a0.h"
#include "americas/src/sub_story/game/peds/peds_143011b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143b25440.h"
#include "americas/src/sub_story/game/renderer/renderer_143b254c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143011d30(uint64_t a1)
{
    struct s_1409ea7e0_0 *v1;
    struct s_143011d30_32 *v2;
    uint128_t v3, v4, v5, v6;
    uint32_t v7;
    uint64_t v8, v9;
    uint8_t local_7c0[2];
    uint8_t local_7be[1];
    uint8_t local_7bd[1];
    uint32_t local_7bc;
    uint8_t local_7b8[32];
    uint8_t local_798[32];
    uint8_t local_778[32];
    uint8_t local_758[352];
    uint8_t local_4d8[1202];

    local_7bc = 0x3fffff;
    sub_1400bf810(a1, &local_7bc, 0);
    if ((~local_7bc & 0x3fffff) == 0) {
        return;
    }
    sub_1430119a0();
    v1 = (struct s_1409ea7e0_0 *)sub_144dd0bd0(*(uint32_u *)&g_146a93230);
    if (v1 != NULL) {
        sub_1409ea7e0(v1, 0);
        *(uint32_u *)&g_146a93230 = *(uint32_u *)&g_146a93230 | 0x1ffff;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    if (v2->f0xc_32 - v2->f0x10_32 < 5) {
        return;
    }
    sub_143b25440(local_7c0, local_7bc);
    if ((uint8_t)sub_143b254c0(local_7c0) == 0) {
        sub_1452d56f0(local_7c0);
        return;
    }
    v3 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 80);
    sub_144f93c60(local_758);
    v4 = v_fmuladd32x4(v3, u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)local_758);
    v5 = v_shuffle64x2(v4, v4, 1, 2);
    v6 = v_shuffle32x4(v4, insert128(v5, as_u32(as_f32((uint32_t)v5) + 2.0f), 0, 32), 0, 1, 4, 3);
    sub_145285ab0(local_758);
    v7 = local_7bc;
    *(uint16_u *)&local_4d8[1200] = 16;
    *(uint32_u *)&local_4d8[944] = v7;
    *(uint64_u *)&local_4d8[948] = 0x500000004;
    *(uint32_u *)&local_4d8[976] = 0x3f800000;
    *(uint128_u *)&local_4d8[980] = 0;
    *(uint32_u *)&local_4d8[996] = 0x3f800000;
    *(uint128_u *)&local_4d8[1000] = 0;
    *(ptr_u *)&local_778[8] = (void *)sub_140004380;
    *(ptr_u *)local_778 = local_7be;
    *(ptr_u *)&local_778[16] = (void *)sub_140004380;
    *(ptr_u *)&local_778[24] = (void *)sub_140004380;
    *(ptr_u *)local_798 = local_7bd;
    *(ptr_u *)&local_798[8] = (void *)sub_143011fa0;
    *(ptr_u *)&local_798[16] = (void *)sub_140004380;
    *(uint64_u *)&local_4d8[1016] = 0x3f800000;
    *(uint128_t *)&local_4d8[1024] = v6;
    *(uint8_t *)&local_4d8[1041] = 1;
    *(uint16_u *)&local_4d8[1043] = 257;
    *(uint8_t *)&local_4d8[1120] = 9;
    *(ptr_u *)&local_798[24] = (void *)sub_140004380;
    *(v256_u *)local_7b8 = v256(0, 0, 0, 0);
    sub_1407920b0(local_798, local_778, local_758, local_7b8);
    *(uint64_u *)&local_4d8[208] = 22;
    sub_1452858a0(local_4d8);
    *(uint64_u *)&local_758[344] = 16;
    *(uint32_u *)&local_758[324] = 0;
    v8 = *(uint64_u *)&local_758[328];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_758[320] = 0;
    *(uint64_u *)&local_758[328] = 0;
    sub_145224170(*(uint64_u *)&local_758[304]);
    *(uint32_u *)&local_758[204] = 0;
    v9 = *(uint64_u *)&local_758[208];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    sub_1452d56f0(local_7c0);
    return;
}

__regs_t sub_143011fa0(uint64_t a1, uint64_t a2, struct s_143011fa0_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    int32_t v1, v6, v43, v72, v85, v111, v135;
    struct s_143011fa0_33 *v2;
    uint64_t v3, v13, v14, v15, v16, v17, v19, v30, v42, v70, v83, v110, v134, v158, v159, v160, v161,
        v162, v163, v165;
    void *v4, *v7, *v10, *v22, *v40, *v41, *v44, *v45, *v49, *v68, *v69, *v71, *v73, *v74, *v78, *v81,
        *v82, *v84, *v86, *v90, *v108, *v109, *v112, *v116, *v132, *v133, *v136, *v137, *v141, *v157;
    struct s_143011fa0_32 *v5;
    uint128_t v8, v9, v11, v12, v18, v20, v21, v23, v24, v26, v27, v28, v29, v32, v33, v34, v35, v36,
        v37, v38, v39, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v164;
    v256_t v25, v46, v47, v48, v50, v51, v75, v76, v77, v79, v80, v87, v88, v89, v91, v92, v93, v113,
        v114, v115, v117, v118, v119, v138, v139, v140, v142, v143;
    struct s_143011fa0_34 *v31;
    uint8_t v166;
    uint64_t local_31a0;
    uint64_t local_3198;
    uint64_t local_3190;
    uint64_t local_3188;
    uint64_t local_3180;
    uint64_t local_3178;
    uint64_t local_3170;
    uint64_t local_3168;
    uint64_t local_3160;
    uint64_t local_3158;
    uint64_t local_3150;
    uint64_t local_3148;
    uint64_t local_3140;
    uint128_t local_3138;
    uint64_t local_3120;
    uint64_t local_3118;
    uint64_t local_3110;
    uint64_t local_3108;
    uint64_t local_3100;
    uint64_t local_30f8;
    uint64_t local_30f0;
    uint64_t local_30e8;
    uint64_t local_30e0;
    uint128_t local_30d8;
    uint128_t local_30c8;
    uint8_t local_30b8[16];
    uint128_t local_30a8;
    uint128_t local_3098;
    uint128_t local_3088;
    uint128_t local_3078;
    uint128_t local_3068;
    uint128_t local_3058;
    uint128_t local_3048;
    uint128_t local_3038;
    uint128_t local_3028;
    uint128_t local_3018;
    uint8_t local_3008[64];
    uint8_t local_2be0[80];
    uint8_t local_2b68[372];
    uint8_t local_29f0[24];
    uint8_t local_29d8[572];
    uint8_t local_2798[40];
    uint8_t local_2770[1024];
    uint8_t local_2370[80];
    uint8_t local_22f8[372];
    uint8_t local_2180[24];
    uint8_t local_2168[572];
    uint8_t local_1f28[40];
    uint8_t local_1f00[1024];
    uint8_t local_1b00[80];
    uint8_t local_1a88[372];
    uint8_t local_1910[24];
    uint8_t local_18f8[572];
    uint8_t local_16b8[40];
    uint8_t local_1690[1024];
    uint8_t local_1290[80];
    uint8_t local_1218[372];
    uint8_t local_10a0[24];
    uint8_t local_1088[572];
    uint8_t local_e48[40];
    uint8_t local_e20[1024];
    uint8_t local_a20[80];
    uint8_t local_9a8[372];
    uint8_t local_830[24];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];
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
    v1 = a3->f0x9c_32;
    *(uint32_u *)&g_146a93230 = v1;
    if ((uint8_t)sub_145000130(v1) == 0) {
        v2 = (struct s_143011fa0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 30, 0, 1, 5);
        if (v2 == NULL) {
            v2 = (struct s_143011fa0_33 *)(uint64_t)v1;
        } else {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                *(ptr_u *)(v4 + 8) = a3;
            }
            v2->f0x60_64 = (uint64_t)sub_1430132a0;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v5 = (struct s_143011fa0_32 *)sub_141967a40(v1);
        v6 = v5->f0xe0_32;
        if (((uint8_t)v6 & 2) != 0) {
            v2 = (struct s_143011fa0_33 *)(uint64_t)v1;
        } else {
            v5->f0xe0_32 = v6 | 2;
            if ((v5->f0xf8_64 | v5->f0xe8_64) == 0) {
                v2 = (struct s_143011fa0_33 *)(uint64_t)v1;
            } else {
                ((fn_t)v5->f0x100_64)((void *)v5 + 232, 1);
                v2 = (struct s_143011fa0_33 *)(uint64_t)v1;
            }
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    v8 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(v7 + 80));
    v9 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(v7 + 64));
    v10 = (void *)a3 + 64;
    local_30e0 = (uint64_t)v10;
    local_30e8 = (uint64_t)local_29f0;
    local_3140 = (uint64_t)local_29d8;
    local_3110 = (uint64_t)local_2be0;
    local_3170 = (uint64_t)local_2b68;
    local_3198 = (uint64_t)local_1218;
    local_3168 = (uint64_t)local_1290;
    local_30f0 = (uint64_t)local_10a0;
    local_3148 = (uint64_t)local_1088;
    local_30c8 = v8;
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_30d8 = v9;
    local_3178 = (uint64_t)local_a20;
    local_31a0 = (uint64_t)local_9a8;
    local_3150 = (uint64_t)local_818;
    local_30f8 = (uint64_t)local_830;
    local_3180 = (uint64_t)local_1b00;
    local_3188 = (uint64_t)local_1a88;
    local_3158 = (uint64_t)local_18f8;
    local_3100 = (uint64_t)local_1910;
    local_3190 = (uint64_t)local_2370;
    local_3160 = (uint64_t)local_2168;
    local_3108 = (uint64_t)local_2180;
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    local_3118 = (uint64_t)local_1b0;
    local_3120 = (uint64_t)local_138;
    local_3138 = v12;
    v13 = 0;
    v14 = (uint64_t)local_1290;
    v15 = (uint64_t)local_1a88;
    do {
        v16 = (uint32_t)v13;
        v17 = *(int32_u *)(g_1467549c0 + (v16 << 2)) + (uint64_t)g_1467549c0;
        switch (v16) {
        case 0:
            sub_144f93c60(local_3008);
            v18 = local_30c8;
            v19 = (uint64_t)local_3008;
            v20 = v_fadd32x4(v18, *(uint128_u *)local_3008);
            break;
        case 1:
            sub_144f93c60(local_3008);
            v21 = local_30d8;
            v19 = (uint64_t)local_3008;
            v20 = v_fadd32x4(v21, *(uint128_u *)local_3008);
            break;
        case 2:
            sub_144f93c60(local_3008);
            v20 = v_fsub32x4(*(uint128_t *)local_3008, local_30d8);
            v19 = (uint64_t)local_3008;
            break;
        case 3:
            sub_144f93c60(local_3008);
            v20 = v_fsub32x4(*(uint128_t *)local_3008, local_30c8);
            v19 = (uint64_t)local_3008;
            break;
        default:
            __indirect_jump(__undef64(),   v17,   g_1467549c0,   v14,   v13,   v15,   a3,   v2,   r12,   local_22f8,   r14,   0);
        }
        v22 = (void *)local_30e0;
        v23 = v_shuffle64x2(v20, v20, 1, 2);
        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + 2.0f), 0, 32);
        v25 = *(v256_u *)v22;
        v26 = v_shuffle32x4(v20, v24, 0, 1, 4, 3);
        *(v256_u *)&local_3008[32] = *(v256_u *)(v22 + 32);
        *(v256_u *)local_3008 = v25;
        v27 = *(uint128_t *)&local_3008[32];
        v28 = *(uint128_t *)&local_3008[16];
        *(uint64_u *)local_3008 = 0x3f800000;
        *(uint64_u *)&local_3008[8] = 0;
        v29 = v_fround_rtz32x4(v_fmul32x4(v12, v26));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        *(uint128_t *)&local_3008[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), v24, 0, 1, 4, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        *(uint128_t *)&local_3008[16] = v_shuffle32x4(v28, 0x3f800000, -1, 4, -1, 3);
        *(uint128_t *)&local_3008[32] = v_shuffle32x4(v27, 0x3f800000, -1, -1, 4, 3);
        VCALL(a3, 46)(a3, v19, 1, 1, 0);
        sub_141cc8570(a3);
        v31 = (struct s_143011fa0_34 *)a3->f0x20_64;
        v32 = *(uint128_t *)v10;
        v33 = *(uint128_t *)((void *)a3 + 112);
        v34 = *(uint128_t *)((void *)a3 + 80);
        v35 = *(uint128_t *)((void *)a3 + 96);
        v36 = v31->f0x34_32;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v31->f0x44_32;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = (void *)local_30e8;
        *(uint32_u *)&local_2b68[368] = 0;
        *(uint128_u *)v40 = 0;
        *(uint64_u *)&local_29f0[16] = local_3140;
        *(uint32_u *)&local_29f0[8] = 6;
        *(uint64_u *)&local_29d8[48] = 128;
        *(uint32_u *)&local_29d8[568] = 0;
        *(uint128_t *)local_30b8 = insert128(v37, as_u32(as_f32((uint32_t)v37) + -2.0f), 0, 32);
        sub_1451ae520(local_16b8);
        if (*(uint8_t *)(*(uint64_u *)local_16b8 + 30) != 3) {
            memcpy(v19, local_16b8, 1264);
            v41 = (void *)local_3170;
            v42 = (uint64_t)local_e48;
        } else {
            v43 = *(uint32_u *)&local_16b8[36];
            *(v256_u *)local_3008 = *(v256_u *)local_16b8;
            *(uint64_u *)&local_3008[32] = 256;
            if (v43 != 0) {
                if (v43 >= 257) {
                    *(uint32_u *)&local_3008[32] = v43;
                }
                memcpy(&local_3008[40], local_1690, (uint64_t)v43 << 2);
                *(uint32_u *)&local_3008[36] = v43;
            }
            v44 = (void *)local_3168;
            v45 = (void *)local_3198;
            v46 = *(v256_u *)v44;
            v47 = *(v256_u *)(v44 + 32);
            v48 = *(v256_u *)(v44 + 64);
            v49 = (void *)local_3110;
            *(v256_u *)(v49 + 77) = *(v256_u *)(v44 + 77);
            *(v256_u *)(v49 + 64) = v48;
            *(v256_u *)(v49 + 32) = v47;
            *(v256_u *)v49 = v46;
            v50 = *(v256_u *)v45;
            v51 = *(v256_u *)(v45 + 32);
            v41 = (void *)local_3170;
            *(v256_u *)(v41 + 48) = *(v256_u *)(v45 + 48);
            *(v256_u *)(v41 + 32) = v51;
            *(v256_u *)v41 = v50;
            v19 = (uint64_t)local_3008;
            v42 = (uint64_t)local_e48;
        }
        v52 = local_3138;
        *(ptr_u *)local_3008 = v41;
        v53 = v_fmuladd32x4(v32, 0, v33);
        v54 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v39, v34, v53));
        v55 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v34, v37, v53));
        v56 = v_shuffle32x4(v54, v33, 0, 1, 2, 7);
        v57 = v_fround_rtz32x4(v_fmul32x4(v56, v52));
        v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v59 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v58, v58, 0, 0, 0, 0)), 0, 1, 2, 7);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v60, v60, 1, 3), v59);
        v62 = v_shuffle32x4(v55, v33, 0, 1, 2, 7);
        v63 = v_fround_rtz32x4(v_fmul32x4(v62, v52));
        v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
        v65 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), 0, 1, 2, 7);
        v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v67 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v66, v66, 1, 3), v65);
        v68 = (void *)sub_144febb80(v19);
        local_3028 = v67;
        local_3018 = v61;
        sub_1451ae4b0(v68, &local_3018, &local_3028);
        sub_144f64030(v19, a3, 0);
        v69 = (void *)local_30f0;
        v70 = local_3148;
        *(uint32_u *)&local_1218[368] = 0;
        *(uint64_u *)&local_2be0[72] = 4;
        *(uint128_u *)v69 = 0;
        *(uint64_u *)&local_10a0[16] = v70;
        *(uint32_u *)&local_10a0[8] = 6;
        *(uint64_u *)&local_1088[48] = 128;
        *(uint32_u *)&local_1088[568] = 0;
        sub_1451ae520(v42);
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_16b8, v42, 1264);
            v71 = (void *)local_3198;
            v12 = local_3138;
        } else {
            v12 = local_3138;
            v72 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_16b8 = *(v256_u *)local_e48;
            *(uint64_u *)&local_16b8[32] = 256;
            if (v72 != 0) {
                if (v72 >= 257) {
                    *(uint32_u *)&local_16b8[32] = v72;
                }
                memcpy(local_1690, local_e20, (uint64_t)v72 << 2);
                *(uint32_u *)&local_16b8[36] = v72;
            }
            v73 = (void *)local_3178;
            v74 = (void *)local_31a0;
            v75 = *(v256_u *)v73;
            v76 = *(v256_u *)(v73 + 32);
            v77 = *(v256_u *)(v73 + 64);
            v78 = (void *)local_3168;
            *(v256_u *)(v78 + 77) = *(v256_u *)(v73 + 77);
            *(v256_u *)(v78 + 64) = v77;
            *(v256_u *)(v78 + 32) = v76;
            *(v256_u *)v78 = v75;
            v79 = *(v256_u *)v74;
            v80 = *(v256_u *)(v74 + 32);
            v71 = (void *)local_3198;
            *(v256_u *)(v71 + 48) = *(v256_u *)(v74 + 48);
            *(v256_u *)(v71 + 32) = v80;
            *(v256_u *)v71 = v79;
        }
        *(ptr_u *)local_16b8 = v71;
        v81 = (void *)sub_144febb80(local_16b8);
        local_3048 = v_fadd32x4(v67, u128(0x3f800000, 0x0));
        local_3038 = v_fadd32x4(v61, u128(0x3f800000, 0x0));
        sub_1451ae4b0(v81, &local_3038, &local_3048);
        v82 = (void *)local_30f8;
        v83 = local_3150;
        *(uint32_u *)&local_9a8[368] = 0;
        *(uint64_u *)&local_1290[72] = 4;
        *(uint128_u *)v82 = 0;
        *(uint64_u *)&local_830[16] = v83;
        *(uint32_u *)&local_830[8] = 6;
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_818[568] = 0;
        sub_1451ae520(local_1f28);
        if (*(uint8_t *)(*(uint64_u *)local_1f28 + 30) != 3) {
            memcpy(local_e48, local_1f28, 1264);
            v84 = (void *)local_31a0;
        } else {
            v85 = *(uint32_u *)&local_1f28[36];
            *(v256_u *)local_e48 = *(v256_u *)local_1f28;
            *(uint64_u *)&local_e48[32] = 256;
            if (v85 != 0) {
                if (v85 >= 257) {
                    *(uint32_u *)&local_e48[32] = v85;
                }
                memcpy(local_e20, local_1f00, (uint64_t)v85 << 2);
                *(uint32_u *)&local_e48[36] = v85;
            }
            v86 = (void *)local_3180;
            v87 = *(v256_u *)v86;
            v88 = *(v256_u *)(v86 + 32);
            v89 = *(v256_u *)(v86 + 64);
            v90 = (void *)local_3178;
            *(v256_u *)(v90 + 77) = *(v256_u *)(v86 + 77);
            *(v256_u *)(v90 + 32) = v88;
            *(v256_u *)v90 = v87;
            v91 = *(v256_u *)v15;
            v92 = *(v256_u *)(v15 + 32);
            v93 = *(v256_u *)(v15 + 48);
            *(v256_u *)(v90 + 64) = v89;
            v84 = (void *)local_31a0;
            *(v256_u *)(v84 + 48) = v93;
            *(v256_u *)(v84 + 32) = v92;
            *(v256_u *)v84 = v91;
        }
        *(ptr_u *)local_e48 = v84;
        v94 = (uint128_t)as_u32(as_f32((uint32_t)v39) + 2.0f);
        v95 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v34, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v53));
        v96 = v_shuffle32x4(v95, v33, 0, 1, 2, 7);
        v97 = v_fround_rtz32x4(v_fmul32x4(v12, v96));
        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
        v99 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v98, v98, 0, 0, 0, 0)), 0, 1, 2, 7);
        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v101 = *(uint32_u *)local_30b8;
        v102 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v34, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v53));
        v103 = v_shuffle32x4(v102, v33, 0, 1, 2, 7);
        v104 = v_fround_rtz32x4(v_fmul32x4(v12, v103));
        v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
        v106 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v105, v105, 0, 0, 0, 0)), 0, 1, 2, 7);
        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v108 = (void *)sub_144febb80(local_e48);
        local_3068 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v106);
        local_3058 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v100, v100, 1, 3), v99);
        sub_1451ae4b0(v108, &local_3058, &local_3068);
        sub_144f64030(local_e48, a3, 0);
        v109 = (void *)local_3100;
        v110 = local_3158;
        *(uint32_u *)&local_1a88[368] = 0;
        *(uint64_u *)&local_a20[72] = 0x20001c0;
        *(uint128_u *)v109 = 0;
        *(uint64_u *)&local_1910[16] = v110;
        *(uint32_u *)&local_1910[8] = 6;
        *(uint64_u *)&local_18f8[48] = 128;
        *(uint32_u *)&local_18f8[568] = 0;
        sub_1451ae520(local_2798);
        if (*(uint8_t *)(*(uint64_u *)local_2798 + 30) != 3) {
            memcpy(local_1f28, local_2798, 1264);
            v15 = local_3188;
        } else {
            v111 = *(uint32_u *)&local_2798[36];
            v15 = local_3188;
            *(v256_u *)local_1f28 = *(v256_u *)local_2798;
            *(uint64_u *)&local_1f28[32] = 256;
            if (v111 != 0) {
                if (v111 >= 257) {
                    *(uint32_u *)&local_1f28[32] = v111;
                }
                memcpy(local_1f00, local_2770, (uint64_t)v111 << 2);
                *(uint32_u *)&local_1f28[36] = v111;
            }
            v112 = (void *)local_3190;
            v113 = *(v256_u *)v112;
            v114 = *(v256_u *)(v112 + 32);
            v115 = *(v256_u *)(v112 + 64);
            v116 = (void *)local_3180;
            *(v256_u *)(v116 + 77) = *(v256_u *)(v112 + 77);
            *(v256_u *)(v116 + 32) = v114;
            *(v256_u *)v116 = v113;
            v117 = *(v256_u *)local_22f8;
            v118 = *(v256_u *)&local_22f8[32];
            v119 = *(v256_u *)&local_22f8[48];
            *(v256_u *)(v116 + 64) = v115;
            *(v256_u *)(v15 + 48) = v119;
            *(v256_u *)(v15 + 32) = v118;
            *(v256_u *)v15 = v117;
        }
        *(uint64_u *)local_1f28 = v15;
        v120 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v34, 0, v_fmuladd32x4(v_fneg32x4(v32), u128(0xc0000000c0000000, 0xc0000000c0000000), v33)));
        v121 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v34, 0, v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v32, v33)));
        v122 = v_shuffle32x4(v120, v33, 0, 1, 2, 7);
        v123 = v_fround_rtz32x4(v_fmul32x4(v12, v122));
        v124 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
        v125 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v124, v124, 0, 0, 0, 0)), 0, 1, 2, 7);
        v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v127 = v_shuffle32x4(v121, v33, 0, 1, 2, 7);
        v128 = v_fround_rtz32x4(v_fmul32x4(v12, v127));
        v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
        v130 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v129, v129, 0, 0, 0, 0)), 0, 1, 2, 7);
        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v132 = (void *)sub_144febb80(local_1f28);
        local_3088 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v130);
        local_3078 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v126, v126, 1, 3), v125);
        sub_1451ae4b0(v132, &local_3078, &local_3088);
        sub_144f64030(local_1f28, a3, 0);
        v133 = (void *)local_3108;
        v134 = local_3160;
        *(uint32_u *)&local_22f8[368] = 0;
        *(uint64_u *)&local_1b00[72] = 0x20001c0;
        *(uint128_u *)v133 = 0;
        *(uint64_u *)&local_2180[16] = v134;
        *(uint32_u *)&local_2180[8] = 6;
        *(uint64_u *)&local_2168[48] = 128;
        *(uint32_u *)&local_2168[568] = 0;
        sub_1451ae520(local_5d8);
        if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
            memcpy(local_2798, local_5d8, 1264);
        } else {
            v135 = *(uint32_u *)&local_5d8[36];
            *(v256_u *)local_2798 = *(v256_u *)local_5d8;
            *(uint64_u *)&local_2798[32] = 256;
            if (v135 != 0) {
                if (v135 >= 257) {
                    *(uint32_u *)&local_2798[32] = v135;
                }
                memcpy(local_2770, local_5b0, (uint64_t)v135 << 2);
                *(uint32_u *)&local_2798[36] = v135;
            }
            v136 = (void *)local_3118;
            v137 = (void *)local_3120;
            v138 = *(v256_u *)v136;
            v139 = *(v256_u *)(v136 + 32);
            v140 = *(v256_u *)(v136 + 64);
            v141 = (void *)local_3190;
            *(v256_u *)(v141 + 77) = *(v256_u *)(v136 + 77);
            *(v256_u *)(v141 + 64) = v140;
            *(v256_u *)(v141 + 32) = v139;
            *(v256_u *)v141 = v138;
            v142 = *(v256_u *)v137;
            v143 = *(v256_u *)(v137 + 32);
            *(v256_u *)&local_22f8[48] = *(v256_u *)(v137 + 48);
            *(v256_u *)&local_22f8[32] = v143;
            *(v256_u *)local_22f8 = v142;
        }
        v144 = v_fmuladd32x4(0, v34, v53);
        *(ptr_u *)local_2798 = local_22f8;
        v145 = v_fmuladd32x4(v_fneg32x4(v35), u128(0xc0000000c0000000, 0xc0000000c0000000), v144);
        v146 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v35, v144);
        v147 = v_shuffle32x4(v145, v33, 0, 1, 2, 7);
        v148 = v_fround_rtz32x4(v_fmul32x4(v12, v147));
        v149 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
        v150 = v_shuffle32x4(v_shuffle32x4(v145, v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v149, v149, 0, 0, 0, 0)), 0, 1, 2, 7);
        v151 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v150, v150, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v152 = v_shuffle32x4(v146, v33, 0, 1, 2, 7);
        v153 = v_fround_rtz32x4(v_fmul32x4(v12, v152));
        v154 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
        v155 = v_shuffle32x4(v_shuffle32x4(v146, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v152), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v154, v154, 0, 0, 0, 0)), 0, 1, 2, 7);
        v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v157 = (void *)sub_144febb80(local_2798);
        local_30a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v156, v156, 1, 3), v155);
        local_3098 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v151, v151, 1, 3), v150);
        sub_1451ae4b0(v157, &local_3098, &local_30a8);
        sub_144f64030(local_2798, a3, 0);
        v158 = ((uint64_t)local_2798 & 0xffffffffffffff00) | 1;
        *(uint64_u *)&local_2370[72] = 0x20001c0;
        if ((uint32_t)v13 != 3) {
            if ((uint8_t)sub_1400d0610(local_3008, 0) != 0) {
                v158 = 0;
            } else if ((uint8_t)sub_1400d0610(local_16b8, 0) != 0) {
                v158 = 0;
            } else if ((uint8_t)sub_1400d0610(local_e48, 0) != 0) {
                v158 = 0;
            } else if ((uint8_t)sub_1400d0610(local_1f28, 0) != 0) {
                v158 = 0;
            } else if ((uint8_t)sub_1400d0610(local_2798, 0) != 0) {
                v158 = 0;
            }
        }
        *(uint64_u *)&local_2168[48] = 128;
        *(uint32_u *)&local_2180[12] = 0;
        v159 = *(uint64_u *)&local_2180[16];
        if (local_3160 != v159 && v159 != 0) {
            sub_144d9c130(v159);
        }
        *(uint32_u *)&local_2180[8] = 6;
        *(uint64_u *)&local_2180[16] = 0;
        sub_144f67c80(local_2798);
        *(uint64_u *)&local_18f8[48] = 128;
        *(uint32_u *)&local_1910[12] = 0;
        v160 = *(uint64_u *)&local_1910[16];
        if (local_3158 != v160 && v160 != 0) {
            sub_144d9c130(v160);
        }
        *(uint32_u *)&local_1910[8] = 6;
        *(uint64_u *)&local_1910[16] = 0;
        sub_144f67c80(local_1f28);
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_830[12] = 0;
        v161 = *(uint64_u *)&local_830[16];
        if (local_3150 != v161 && v161 != 0) {
            sub_144d9c130(v161);
        }
        *(uint32_u *)&local_830[8] = 6;
        *(uint64_u *)&local_830[16] = 0;
        sub_144f67c80(local_e48);
        *(uint64_u *)&local_1088[48] = 128;
        *(uint32_u *)&local_10a0[12] = 0;
        v162 = *(uint64_u *)&local_10a0[16];
        if (local_3148 != v162 && v162 != 0) {
            sub_144d9c130(v162);
        }
        *(uint32_u *)&local_10a0[8] = 6;
        *(uint64_u *)&local_10a0[16] = 0;
        sub_144f67c80(local_16b8);
        *(uint64_u *)&local_29d8[48] = 128;
        *(uint32_u *)&local_29f0[12] = 0;
        v163 = *(uint64_u *)&local_29f0[16];
        if (local_3140 != v163 && v163 != 0) {
            sub_144d9c130(v163);
        }
        *(uint32_u *)&local_29f0[8] = 6;
        *(uint64_u *)&local_29f0[16] = 0;
        ((void (*)(FD_ANYARGS))sub_144f67c80)(local_3008,   &v164);
        v165 = (uint32_t)(v13 + 1);
        v166 = (uint8_t)v158 | ((uint32_t)v13 == 3);
        v13 = v165;
        v14 = __clobbered_rdx;
        v2 = (struct s_143011fa0_33 *)local_5d8;
        r12 = (v158 & 0xffffffffffffff00) | v166;
        r14 = (uint64_t)local_e48;
    } while (v166 != 1);
    return __regs(  v165,   v164);
}

struct s_1430132a0_16 *sub_1430132a0(struct s_1430132a0_0 *a1)
{
    struct s_1430132a0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1430132a0_16 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        if (((uint8_t)v2 & 2) == 0) {
            v1->f0xe0_32 = v2 | 2;
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((fn_t)v1->f0x100_64)((void *)v1 + 232, 1);
            }
        }
    }
    return v1;
}

uint64_t sub_143013300(void)
{
    sub_143011d30(0x3b9b283a5603d341);
    return sub_143011b60(8, 0xffffffff);
}

uint64_t sub_143013330(void)
{
    sub_143011d30(0x4e8641a568ee2d15);
    return sub_143011b60(9, 0xffffffff);
}

void sub_143013360(void)
{
    struct s_143013360_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1498f78a9 == 0), 1)) {
        v1 = *(ptr_u *)&g_14ab760c8;
        if (v1 != NULL) {
            if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
                return;
            }
        }
        sub_143011d30(0x71c465a140565342);
        sub_143011b60(10, 0xffffffff); return;
    }
    return;
}

uint64_t sub_1430133b0(void)
{
    sub_143011d30(0xc39f87f8ecbda3fb);
    return sub_143011b60(11, 0xffffffff);
}

uint64_t sub_1430133e0(void)
{
    sub_143011d30(0x1d2791cee56c976b);
    return sub_143011b60(12, 0xffffffff);
}

uint64_t sub_143013410(void)
{
    sub_143011d30(0x76e8a9bae0c07d92);
    return sub_143011b60(13, 0xffffffff);
}

uint64_t sub_143013440(void)
{
    sub_143011d30(0x53b4cee6bf57a0ac);
    return sub_143011b60(14, 0xffffffff);
}

uint64_t sub_143013470(void)
{
    sub_143011d30(0x10d323d555ac74db);
    return sub_143011b60(15, 0xffffffff);
}

void sub_1430134a0(uint32_t a1)
{
    if (a1 == 2) {
        *(uint32_u *)&g_146a93230 = *(uint32_u *)&g_146a93230 | 0x1ffff;
        *(uint32_u *)&g_147f028d4 = 0;
    }
    return;
}

int8_t sub_1430134c0(void)
{
    sub_1430134a0(2);
    return 1;
}
