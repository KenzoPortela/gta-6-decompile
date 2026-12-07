#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133b300.h"
#include "americas/src/sub_story/game/network/network_14190f1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b760.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f373c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145ece240.h"

void sub_1400aea90(struct s_1400aea90_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint32_t v1, v2;
    uint64_t v3, v6;
    v256_t v4;
    struct s_1400aec80_0 *v5;
    uint8_t local_158[40];
    uint8_t local_120[248];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    if (a1->f0x8_64 != 0 && a1->f0x28_32 == -1) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x20_64 + 332);
    v2 = v1 + (v1 == 0);
    v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
    __chkstk();
    v4 = *(v256_t *)&g_14615da40;
    *(uint32_u *)&local_28[4] = 0;
    *(ptr_u *)&local_28[8] = (void *)local_158 - v3;
    *(uint32_u *)local_28 = v2;
    *(uint64_u *)local_120 = 0;
    *(v256_u *)&local_120[8] = v4;
    *(uint64_u *)&local_120[40] = 0xbf800000;
    *(uint64_u *)&local_120[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_120[56] = 0xffffffff00000000;
    *(uint32_u *)&local_120[64] = 0x1010001;
    *(uint16_u *)&local_120[68] = 0;
    *(uint8_t *)&local_120[70] = 0;
    *(uint64_u *)&local_120[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_120[80] = 0xbf800000;
    *(v256_u *)&local_120[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_120[140] = 0xffffff;
    *(uint16_u *)&local_120[148] = 0;
    *(uint32_u *)&local_120[152] = 0xffffffff;
    *(uint64_u *)&local_120[156] = 0x3f80000000000000;
    *(uint32_u *)&local_120[164] = 0xffffffff;
    *(uint64_u *)&local_120[184] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint64_u *)&local_120[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_120[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_120[208] = 0xbf80000040200000;
    *(uint128_u *)&local_120[216] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_120[232] = 0;
    }
    sub_1400aee10(a1, local_120, local_28);
    v5 = *(ptr_u *)&g_14ab6c900;
    *(uint64_u *)&local_158[32] = 0;
    *(uint128_t *)local_158 = 0;
    a1->f0x28_32 = (uint32_t)sub_1400aec80(v5, local_120, local_158);
    *(uint32_u *)&local_120[116] = 0;
    v6 = *(uint64_u *)&local_120[120];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    return;
}

int32_t sub_1400aec80(struct s_1400aec80_0 *a1, struct s_1400aec80_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v7;
    v256_t v2, v3;
    bool v8;
    uint8_t local_1a8[16];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[80];
    uint8_t local_c8[168];

    sub_14068de80(local_c8, 0x3fffff, 4);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14133b300)(a2->f0x88_32, local_c8, 4)   == 0) {
        return 0xffffffff;
    }
    v1 = sub_14190f1d0(a1, 0, a2);
    if (v1 != 0) {
        *(ptr_u *)local_138 = local_1a8;
        *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = (void *)sub_142e7c070;
        *(ptr_u *)local_1a8 = a1;
        *(ptr_u *)local_118 = a1;
        *(uint64_u *)&local_1a8[8] = v1;
        *(uint64_u *)&local_118[8] = v1;
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_118[16] = 0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        v2 = *(v256_u *)a3;
        v3 = *(v256_u *)(a3 + 16);
        *(ptr_u *)local_158 = local_118;
        *(ptr_u *)&local_158[8] = (void *)sub_142e7c110;
        *(v256_u *)&local_118[32] = v2;
        *(v256_u *)&local_118[48] = v3;
        *(ptr_u *)&local_158[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        v4 = sub_141276fa0(local_c8, local_158, local_138, local_198, local_178);
        if ((uint32_t)v4 != -1) {
            return v4;
        }
        VCALL(v1, 0)(v1, 0);
        v5 = (uint64_t)(uint16_t)(((uint32_t)v1 - a1->f0x58_32) / a1->f0x64_32) << 32;
        v6 = a1->f0x50_64;
        for (;;) {
            *(uint16_u *)v1 = (uint16_t)(v6 >> 32);
            v7 = atomic_cas64((uint64_t)&a1->f0x50_64, v6, (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000));
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
    }
    return 0xffffffff;
}

void sub_1400aee10(struct s_1400aee10_0 *a1, struct s_1400aee10_1 *a2, uint64_t a3)
{
    struct s_1400aee10_33 *v1, *v27, *v43, *v74;
    void *v2, *v7, *v8, *v9, *v12, *v13, *v30, *v40, *v45;
    v256_t v3, v4, v5, v14, v15, v16, v17, v18, v19, v20, v21, v46, v47, v48, v49, v50, v77, v78, v153,
        v154;
    uint32_t v6, v24, v25, v26, v28, v36, v51, v67, v70, v71, v72, v75;
    uint64_t v10, v11, v31, v53, v54, v55, v57, v58, v59, v68, v79, v115, v120;
    float v22, v42;
    bool v23, v52;
    struct s_1400afd30_0 *v29, *v44;
    int16_t v32, v33, v73;
    uint128_t v34, v35, v56, v60, v61, v62, v63, v64, v65, v76, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v116, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;
    struct s_1400affa0_1 *v37;
    struct s_1400aee10_34 *v38;
    struct s_1400aee10_35 *v39;
    struct s_1400aee10_36 *v41;
    struct s_1400aee10_37 *v66;
    struct s_1400aee10_38 *v69;
    uint8_t v117;
    uint8_t local_4a8[144];
    uint8_t local_418[64];
    uint8_t local_3d8[12];
    uint8_t local_3c8[32];
    uint8_t local_3a8[96];
    uint8_t local_348[96];
    uint8_t local_2e8[128];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[96];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[12];
    uint8_t local_168[96];
    uint8_t local_100[20];

    v1 = (struct s_1400aee10_33 *)a1->f0x20_64;
    v2 = (void *)a2 + 112;
    v3 = *(v256_u *)((void *)v1 + 80);
    v4 = *(v256_u *)((void *)v1 + 112);
    v5 = *(v256_u *)((void *)v1 + 144);
    *(v256_u *)((void *)a2 + 80) = *(v256_u *)((void *)v1 + 160);
    *(v256_u *)((void *)a2 + 64) = v5;
    *(v256_u *)((void *)a2 + 32) = v4;
    *(v256_u *)a2 = v3;
    if (__builtin_expect(!!((uint64_t)v1 + 192 != (uint64_t)v2), 0)) {
        a2->f0x74_32 = 0;
        v6 = v1->f0xc4_32;
        if (v6 != 0) {
            v7 = (void *)v1->f0xc8_64;
            sub_145ece240(v2, v6);
            v8 = (void *)a2->f0x78_64;
            v9 = v7 + 224;
            v10 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 8);
            v11 = 0;
            do {
                v12 = v8 + v11;
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    v14 = *(v256_u *)(v13 - 224);
                    v15 = *(v256_u *)(v13 - 192);
                    *(v256_u *)(v12 + 64) = *(v256_u *)(v13 - 160);
                    *(v256_u *)(v12 + 32) = v15;
                    *(v256_u *)v12 = v14;
                    v16 = *(v256_u *)(v13 - 128);
                    v17 = *(v256_u *)(v13 - 96);
                    v18 = *(v256_u *)(v13 - 64);
                    *(v256_u *)(v12 + 188) = *(v256_u *)(v13 - 36);
                    *(v256_u *)(v12 + 160) = v18;
                    *(v256_u *)(v12 + 128) = v17;
                    *(v256_u *)(v12 + 96) = v16;
                    *(uint32_u *)(v12 + 220) = *(uint32_u *)(v13 - 4);
                    v19 = *(v256_u *)v13;
                    *(v256_u *)(v12 + 245) = *(v256_u *)(v13 + 21);
                    *(v256_u *)(v12 + 224) = v19;
                }
                v11 = v11 + 288;
            } while (v10 != v11);
            a2->f0x74_32 = v6;
        }
    }
    a2->f0x80_64 = v1->f0xd0_64;
    v20 = *(v256_u *)((void *)v1 + 248);
    v21 = *(v256_u *)((void *)v1 + 280);
    *(v256_u *)((void *)a2 + 136) = *(v256_u *)((void *)v1 + 216);
    *(v256_u *)((void *)a2 + 168) = v20;
    *(v256_u *)((void *)a2 + 200) = v21;
    *(uint128_u *)((void *)a2 + 232) = *(uint128_u *)((void *)v1 + 312);
    sub_1400afd20(a2, a3);
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x20_64 + 332) == 0), 0)) {
        *(uint64_u *)local_3a8 = 0xbf800000bf800000;
        *(uint32_u *)&local_3a8[8] = 0xbf800000;
        *(v256_u *)&local_3a8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_3a8[42] = 0;
        *(uint64_u *)&local_3a8[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_3a8[64] = 0xbf800000bf800000;
        *(uint8_t *)local_348 = 0;
        *(uint128_t *)&local_3a8[80] = 0;
        *(uint64_u *)&local_348[4] = 0x3f800000;
        *(uint64_u *)&local_348[16] = 0;
        *(uint32_u *)&local_348[24] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        *(v256_u *)&local_2e8[20] = v256(0, 0, 0, 0);
        *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2e8[52] = 0xffffffff;
        *(uint16_u *)&local_2e8[56] = 0;
        *(uint32_u *)&local_348[28] = 0;
        sub_1400b0140(a2, local_218, 0, 0x2000000000000, local_2e8, local_3a8);
        a2->f0xc0_32 = 0x7f7fffff;
    }
    v22 = a2->f0x28_f32;
    v23 = f32_unordered(v22, -1.0f);
    if (!f32_lessgreater(v22, -1.0f) && !v23) {
        a2->f0x46_8 = 1;
    }
    *(v256_u *)&local_2e8[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2e8[52] = 0xffffffff;
    *(uint16_u *)&local_2e8[56] = 0;
    sub_1400aff80(local_2e8);
    sub_144f37c20(local_100, (void *)a1 + 16);
    *(ptr_u *)local_418 = local_100;
    *(uint32_u *)&local_418[8] = 0;
    sub_144f37b70(local_418);
    v24 = *(uint32_u *)&local_100[16];
    *(ptr_u *)local_178 = local_100;
    *(uint32_u *)&local_178[8] = v24;
    sub_144f37b70(local_178);
    v25 = *(uint32_u *)&local_178[8];
    v26 = *(uint32_u *)&local_418[8];
    if (__builtin_expect(!!(v26 == v25), 0)) {
        v27 = (struct s_1400aee10_33 *)a1->f0x20_64;
        v28 = v27->f0x14c_32;
        if (v28 == 0) {
            a2->f0xd8_64 = (uint64_t)a1;
            return;
        }
        v29 = (struct s_1400afd30_0 *)v27->f0x150_64;
        v30 = NULL;
        v31 = (uint64_t)v28 * 192 + (uint64_t)v29;
    } else {
        v32 = *(uint16_u *)&local_2e8[54];
        v33 = *(uint16_u *)&local_2e8[52];
        *(uint64_u *)&local_4a8[72] = 0;
        v34 = *(uint128_t *)local_2e8;
        v35 = *(uint128_t *)&local_2e8[16];
        *(uint16_u *)&local_4a8[80] = v32;
        *(uint32_u *)&local_4a8[112] = ((uint64_t)v32 & 0xffffffffffffff00) | *(uint8_t *)&local_2e8[56];
        *(uint32_u *)&local_4a8[48] = ((uint64_t)v32 & 0xffffffffffffff00) | *(uint8_t *)&local_2e8[57];
        v36 = v26;
        v37 = NULL;
        do {
            v38 = (struct s_1400aee10_34 *)sub_144f37d00(*(uint64_u *)local_418, v36);
            v39 = (struct s_1400aee10_35 *)sub_144e258f0(v38);
            if (v39 != NULL) {
                v39->f0x1bb_8 = v39->f0x1bb_8 | 2;
            }
            v40 = (void *)sub_144e3bfa0(v38);
            v41 = (struct s_1400aee10_36 *)sub_144e8f430(v40, *(uint32_u *)&g_148fe0f4c);
            if (v41 != NULL) {
                v42 = v41->f0x24_f32;
                if (__builtin_expect(!!(v42 != -1.0f), 0)) {
                    v43 = (struct s_1400aee10_33 *)a1->f0x20_64;
                    if (v43->f0x14c_32 == 2) {
                        v44 = (struct s_1400afd30_0 *)v43->f0x150_64;
                        v45 = (void *)v44 + 192;
                        *(ptr_u *)&local_3c8[16] = v44;
                        *(ptr_u *)&local_4a8[96] = v44;
                        *(ptr_u *)&local_3c8[24] = v45;
                        sub_1400afd30(v45, local_218, a1);
                        sub_1400afd30(*(uint64_u *)&local_4a8[96], local_168, a1);
                        sub_1400aff80(local_3a8);
                        sub_1400aff80(local_348);
                        v46 = *(v256_u *)local_168;
                        v47 = *(v256_u *)&local_168[64];
                        v48 = *(v256_u *)&local_218[64];
                        *(v256_u *)&local_3a8[32] = *(v256_u *)&local_168[32];
                        *(v256_u *)local_3a8 = v46;
                        v49 = *(v256_u *)local_218;
                        v50 = *(v256_u *)&local_218[32];
                        *(v256_u *)&local_3a8[64] = v47;
                        *(v256_u *)&local_348[64] = v48;
                        *(v256_u *)&local_348[32] = v50;
                        *(v256_u *)local_348 = v49;
                        v51 = *(uint32_u *)&local_3a8[48];
                        v52 = v51 == 0;
                        if (v52 ^ (*(uint32_u *)&local_348[48] == 0)) {
                            v53 = v51 != 0;
                            *(uint64_u *)&local_4a8[72] = v53;
                            v54 = (uint32_t)(v53 * 3) << 5;
                            v55 = (uint64_t)local_4a8 + v54;
                            v56 = *(uint128_t *)(v55 + 256);
                            v57 = *(uint64_u *)(v55 + 304);
                            *(uint64_u *)&local_4a8[80] = v54;
                            *(uint64_u *)&local_4a8[48] = v57;
                            local_198 = v56;
                            sub_1402b1ef0(&local_198, v57, local_218);
                            v58 = (uint64_t)local_4a8 + ((uint32_t)((uint64_t)v52 * 3) << 5);
                            v59 = *(uint64_u *)(v58 + 304);
                            local_1a8 = *(uint128_t *)(v58 + 256);
                            sub_1402b1ef0(&local_1a8, v59, local_168);
                            v60 = *(uint128_t *)local_168;
                            v61 = v_fsub32x4(*(uint128_t *)local_218, v60);
                            *(uint64_u *)&local_4a8[72] = *(uint64_u *)(local_4a8 + (*(uint64_u *)&local_4a8[72] << 3) + 240);
                            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = rsqrtps(v64);
                            local_1b8 = *(uint128_t *)(local_4a8 + *(uint64_u *)&local_4a8[80] + 272);
                            sub_1402b41b0(&local_1b8, *(uint64_u *)&local_4a8[48], &local_188);
                            *(uint128_t *)&local_2e8[32] = 0;
                            *(uint16_u *)&local_4a8[80] = 0xffff;
                            *(uint32_u *)&local_2e8[48] = 0;
                            *(uint32_u *)&local_4a8[48] = 0;
                            *(uint32_u *)&local_4a8[112] = 0;
                            v33 = 0xffff;
                            v34 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), u128(0x3f800000, 0x0)), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v60);
                            v35 = local_188;
                        }
                    }
                }
            }
            v66 = (struct s_1400aee10_37 *)sub_1450d94f0(v38->f0x9c_32);
            if (v66 == NULL) goto continue_b15;
            v67 = v66->f0x50_32;
            v68 = (uint64_t)v67 & 0x1ffff;
            if (v68 != 0x1ffff) {
                v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3));
                if (v69 != NULL) {
                    v70 = v69->f0x30_32;
                    v71 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                    v37 = (struct s_1400affa0_1 *)((((v67 >> 22) ^ ((v71 >> 17) & 0x3ff)) | ((v71 & v70) ^ v70)) != 0 ? 0 : v69->f0x8_32 * (uint32_t)v68 + v69->f0x0_64);
                    goto continue_b15;
                }
            }
            v37 = NULL;
        continue_b15:
            *(uint32_u *)&local_418[8] = v36 + 1;
            sub_144f37b70(local_418);
            v72 = *(uint32_u *)&local_418[8];
            v36 = v72;
        } while (v36 != v25);
        *(uint128_t *)local_2e8 = v34;
        v73 = *(uint16_u *)&local_4a8[80];
        *(uint128_t *)&local_2e8[16] = v35;
        *(uint16_u *)&local_2e8[52] = v33;
        v30 = *(ptr_u *)&local_4a8[72];
        *(uint16_u *)&local_2e8[54] = v73;
        *(uint8_t *)&local_2e8[56] = *(uint32_u *)&local_4a8[112];
        *(uint8_t *)&local_2e8[57] = *(uint32_u *)&local_4a8[48];
        v74 = (struct s_1400aee10_33 *)a1->f0x20_64;
        v75 = v74->f0x14c_32;
        if (v75 == 0) {
            a2->f0xd8_64 = (uint64_t)a1;
            return;
        }
        v29 = (struct s_1400afd30_0 *)v74->f0x150_64;
        v31 = (uint64_t)v75 * 192 + (uint64_t)v29;
        if (v37 != NULL) {
            v76 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            for (;;) {
                sub_1400afd30(v29, local_3a8, a1);
                if (v30 == v29) {
                    v77 = *(v256_u *)local_2e8;
                    v78 = *(v256_u *)&local_2e8[32];
                    *(v256_u *)&local_3a8[64] = *(v256_u *)&local_2e8[64];
                    *(v256_u *)&local_3a8[32] = v78;
                    *(v256_u *)local_3a8 = v77;
                }
                if (*(uint32_u *)&local_3a8[48] != 0) goto continue_b21;
                v79 = sub_142e7b1f0(v37, 0, local_218, 0, local_168);
                *(uint128_t *)&local_4a8[80] = *(uint128_t *)((void *)v37 + 80);
                if ((uint8_t)v79 == 0) {
                    *(uint128_t *)&local_4a8[112] = *(uint128_t *)((void *)v37 + 64);
                    *(uint128_t *)&local_4a8[96] = *(uint128_t *)((void *)v37 + 96);
                    v80 = *(uint128_t *)((void *)v37 + 112);
                } else {
                    v81 = *(uint128_t *)((void *)v37 + 96);
                    v82 = *(uint128_t *)&local_4a8[80];
                    v83 = *(uint128_t *)local_218;
                    *(uint128_t *)&local_4a8[112] = *(uint128_t *)((void *)v37 + 64);
                    v84 = *(uint128_t *)((void *)v37 + 112);
                    *(uint128_t *)&local_418[48] = v81;
                    *(uint128_t *)&local_4a8[48] = v84;
                    v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    *(uint128_t *)&local_4a8[128] = v_fadd32x4(v_shuffle32x4(v82, v_shuffle32x4(v81, v82, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = rsqrtps(v87);
                    v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87);
                    v90 = rcpps(v89);
                    *(uint128_t *)&local_418[32] = v89;
                    v91 = v_select32x4(v_fcmp_oeq32x4(v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90));
                    v92 = v_fmul32x4(v91, *(uint128_u *)&local_218[32]);
                    v93 = v_fmul32x4(v91, *(uint128_u *)&local_218[16]);
                    v94 = v_fmul32x4(v91, v83);
                    v95 = *(uint128_t *)&local_4a8[112];
                    v96 = (uint32_t)v94;
                    *(uint128_t *)&local_418[16] = v94;
                    *(uint128_t *)&local_4a8[96] = v92;
                    v97 = *(uint128_t *)&local_4a8[128];
                    *(uint128_t *)&local_2e8[112] = v93;
                    *(uint128_t *)&local_4a8[128] = v_fmul32x4(v97, *(uint128_u *)&local_218[48]);
                    v98 = (uint32_t)v93;
                    *(uint128_t *)&local_2e8[96] = v_fmuladd32x4(v82, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v95));
                    v99 = *(uint128_t *)&local_4a8[96];
                    v100 = (uint32_t)v99;
                    v101 = *(uint128_t *)&local_4a8[128];
                    v102 = (uint32_t)v101;
                    v103 = v_fmuladd32x4(v82, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v95, v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)&local_4a8[48]));
                    v104 = *(uint128_u *)&local_418[16];
                    v105 = *(uint128_t *)&local_418[48];
                    v106 = *(uint128_u *)&local_2e8[112];
                    *(uint128_t *)&local_4a8[112] = v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 2, 2, 2, 2), v_fmuladd32x4(v82, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v95)));
                    v107 = *(uint128_u *)&local_4a8[96];
                    v108 = v_fmuladd32x4(v105, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v103);
                    v109 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_418[32]);
                    *(uint128_t *)&local_4a8[80] = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v106, v106, 2, 2, 2, 2), *(uint128_t *)&local_2e8[96]), v109, 0, 1, 2, 4);
                    v110 = *(uint128_t *)&local_4a8[48];
                    *(uint128_t *)&local_4a8[96] = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 2, 2, 2, 2), v_fmuladd32x4(v82, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v95))), v109, 0, 1, 2, 6);
                    v111 = v_shuffle32x4(v108, v110, 0, 1, 2, 7);
                    v112 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76, v76), v111));
                    v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                    v80 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v110), 0, 1, 2, 7);
                }
                v114 = *(uint128_t *)local_3a8;
                v115 = *(uint64_u *)&local_3a8[48];
                *(uint128_t *)&local_4a8[48] = v80;
                local_258 = v114;
                sub_1402b1ef0(&local_258, v115, &local_228);
                v116 = *(uint128_t *)&local_4a8[48];
                v117 = *(uint8_t *)&local_3a8[56];
                v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_418[48] = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v116), local_228);
                if (__builtin_expect(!!(v117 != 1), 1)) {
                    sub_142e7b500(local_3a8, local_3c8);
                    v119 = *(uint128_t *)local_3c8;
                } else {
                    v120 = *(uint64_u *)&local_3a8[84];
                    v121 = *(uint32_u *)&local_3a8[80];
                    v119 = v_shuffle32x4(v_shuffle32x4(insert128(v121, v120, 64, 64), (uint128_t)v120, 0, 2, 5, 7), v121, 0, 1, 2, 4);
                    *(uint128_t *)local_3c8 = v119;
                }
                *(uint128_t *)&local_4a8[48] = 0;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v119, 0)) & 7) != 0) {
                    local_268 = *(uint128_t *)&local_3a8[16];
                    sub_1402b41b0(&local_268, v115, local_3d8);
                    v122 = *(uint128_t *)&local_4a8[80];
                    v123 = *(uint128_t *)&local_4a8[112];
                    v124 = *(uint128_t *)&local_4a8[96];
                    v125 = v_shuffle32x4(v123, v124, 0, 4, 1, 5);
                    v126 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
                    v127 = *(uint32_u *)&local_3d8[4];
                    v128 = *(uint32_u *)local_3d8;
                    v129 = *(uint32_u *)&local_3d8[8];
                    *(uint128_t *)&local_4a8[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v123, v124, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v125, v126, 2, 6, 3, 7), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v125, v126, 0, 4, 1, 5))));
                }
                v130 = *(uint128_t *)&local_4a8[80];
                v131 = *(uint128_t *)&local_4a8[96];
                v132 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                *(uint128_t *)&local_4a8[128] = v132;
                v133 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                *(uint128_t *)&local_418[32] = v_fadd32x4(v_shuffle32x4(v130, v_shuffle32x4(v131, v130, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v134 = *(uint128_t *)&local_4a8[112];
                v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                v136 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
                v137 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
                *(uint128_t *)&local_418[16] = v135;
                v138 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
                v139 = v_fmuladd32x4(v_fneg32x4(v133), v136, v_fmul32x4(v132, v135));
                v140 = v_fmuladd32x4(v_fneg32x4(v137), *(uint128_u *)&local_4a8[128], v_fmul32x4(v138, v133));
                v141 = v_fmuladd32x4(v_fneg32x4(v138), *(uint128_u *)&local_418[16], v_fmul32x4(v137, v136));
                v142 = v_shuffle32x4(v_fmul32x4(v139, v131), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
                v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v146 = rcpps(v145);
                v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v146, v_fneg32x4(v146)), *(uint128_u *)&local_418[48]);
                v148 = v_shuffle32x4(v140, v139, 0, 4, 1, 5);
                v149 = (uint32_t)v147;
                v150 = *(uint128_t *)&local_418[32];
                v151 = rcpps(v150);
                v152 = *(uint128_t *)&local_4a8[48];
                local_248 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v140, v139, 2, 6, 3, 7), v_shuffle32x4(v141, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v148, v144, 2, 6, 3, 7), v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v148, v144, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v151, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v151, v_fneg32x4(v151)));
                local_238 = v152;
                sub_1400affa0(local_3a8, v37, 0, &local_248, &local_238, 0);
                v30 = *(ptr_u *)&local_4a8[72];
            continue_b21:
                sub_1400b0140(a2, local_218, 0, 0, local_3a8, (void *)v29 + 64);
                v29 = (void *)v29 + 192;
                if ((uint64_t)v29 == v31) {
                    a2->f0xd8_64 = (uint64_t)a1;
                    return;
                }
            }
        }
    }
    do {
        sub_1400afd30(v29, local_3a8, a1);
        if (v30 == v29) {
            v153 = *(v256_u *)local_2e8;
            v154 = *(v256_u *)&local_2e8[32];
            *(v256_u *)&local_3a8[64] = *(v256_u *)&local_2e8[64];
            *(v256_u *)&local_3a8[32] = v154;
            *(v256_u *)local_3a8 = v153;
        }
        sub_1400b0140(a2, local_218, 0, 0, local_3a8, (void *)v29 + 64);
        v29 = (void *)v29 + 192;
    } while ((uint64_t)v29 != v31);
    a2->f0xd8_64 = (uint64_t)a1;
    return;
}

void sub_1400afd20(struct s_1400afd20_0 *a1, void *a2)
{
    a1->f0x80_64 = (uint64_t)a2;
    return;
}

void sub_1400afd30(struct s_1400afd30_0 *a1, struct s_1400afd30_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v13, v15, v22;
    void *v2;
    uint64_t v8, v11;
    struct s_1400afd30_32 *v9;
    struct s_1400afd30_33 *v10;
    uint32_t v12, v18, v19;
    v256_t v14, v16, v20, v21;
    uint16_t v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[96];

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = (void *)a2 + 32;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    *(v256_u *)((void *)a2 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x34_32 = 0xffffffff;
    a2->f0x38_16 = 0;
    sub_1400aff80(a2);
    v8 = a1->f0x28_64;
    v9 = (struct s_1400afd30_32 *)sub_1400b0050(a3 + 16, a1->f0x20_64, v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        if (v8 != 0 || a1->f0x30_32 != 0) {
            return;
        }
        *(uint128_t *)a2 = *(uint128_t *)a1;
        *(uint128_t *)((void *)a2 + 16) = v7;
    } else {
        v10 = (struct s_1400afd30_33 *)v9->f0x20_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x60_64;
        }
        if (v11 != v8) {
            return;
        }
        v12 = a1->f0x30_32;
        if (v12 == 0) {
            v13 = *(uint128_t *)a1;
            local_d8 = v7;
            local_a8 = v13;
            sub_1400affa0(local_98, v9, 0, &local_a8, &local_d8, 0);
            v14 = *(v256_u *)local_98;
            v15 = *(uint128_t *)&local_98[32];
            v16 = *(v256_u *)&local_98[58];
            v17 = *(uint16_u *)&local_98[56];
            v18 = *(uint32_u *)&local_98[48];
            a2->f0x58_64 = *(uint64_u *)&local_98[88];
            v19 = *(uint32_u *)&local_98[52];
            *(v256_u *)((void *)a2 + 58) = v16;
            *(v256_u *)a2 = v14;
            *(uint128_t *)v2 = v15;
            a2->f0x30_32 = v18;
            a2->f0x34_32 = v19;
            a2->f0x38_16 = v17;
        } else {
            local_b8 = v7;
            local_c8 = *(uint128_t *)a1;
            sub_1400affa0(local_98, v9, v12, &local_c8, &local_b8, 0);
            v20 = *(v256_u *)&local_98[32];
            v21 = *(v256_u *)&local_98[64];
            *(v256_u *)a2 = *(v256_u *)local_98;
            *(v256_u *)v2 = v20;
            *(v256_u *)((void *)a2 + 64) = v21;
        }
        if (__builtin_expect(!!(a1->f0x34_8 != 1), 1)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_142e7b760(a2, (void *)v9 + 64, local_98, &local_d8) == 0), 1)) {
            return;
        }
        *(uint128_t *)a2 = *(uint128_t *)local_98;
        v22 = local_d8;
        *(uint128_t *)((void *)a2 + 16) = v22;
    }
    a2->f0x30_32 = 0;
    *(uint128_t *)v2 = 0;
    a2->f0x34_32 = 0xffffffff;
    a2->f0x38_16 = 0;
    return;
}

uint64_t sub_1400aff80(struct s_1400aff80_0 *a1)
{
    a1->f0x30_64 = 0xffffffff00000001;
    *(uint128_t *)((void *)a1 + 32) = 0;
    return 0xffffffff00000001;
}

struct s_1400affa0_0 *sub_1400affa0(struct s_1400affa0_0 *a1, struct s_1400affa0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2, v4;
    uint128_t v3, v6;
    struct s_1400affa0_32 *v5;
    uint32_t v7, v8;

    v1 = (void *)a5;
    v2 = a6;
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x34_32 = 0xffffffff;
    a1->f0x38_8 = 0;
    a1->f0x39_8 = v2;
    v3 = *(uint128_t *)v1;
    v4 = a2->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a3, 0, 1, 2, 4);
    v7 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
    a1->f0x38_8 = 1;
    *(uint128_t *)((void *)a1 + 64) = v6;
    a1->f0x50_64 = v3;
    a1->f0x58_32 = (uint32_t)(v3 >> 64);
    a1->f0x5c_32 = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
    sub_1402b2a60(a1, 0);
    return a1;
}

void *sub_1400b0050(struct s_1400b0050_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7, v9, v11;
    struct s_1400b0050_32 *v2;
    struct s_1400b0050_33 *v3;
    uint16_t v4;
    void *v5, *v8;
    uint64_t v6;
    struct s_1400b0050_34 *v10;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = (struct s_1400b0050_32 *)sub_1400aea70(a1->f0x4_32, a1->f0xc_32);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v2->f0x58_32);
        v4 = v3->f0x18_16;
        if (v4 == 0) {
            return NULL;
        }
        v5 = (void *)(v3->f0x10_64 + 8);
        v6 = 0;
        while (*(uint64_u *)v5 != a2) {
            v6 = v6 + 1;
            if (v4 == v6) {
                return NULL;
            }
            v5 = v5 + 144;
        }
        v7 = v2->f0x2c_32;
        v8 = (void *)v2->f0x30_64;
        if (a3 == 0) {
            return sub_1400aea10(v7, v8, (uint32_t)v6);
        }
        v9 = 0;
        do {
            v10 = (struct s_1400b0050_34 *)sub_1400aea10(v7, v8, v9);
            if (__builtin_expect(!!(v10 != NULL && v10->f0xa8_64 == a2), 1)) {
                return (void *)v10;
            }
            v11 = v9 + 1;
            v9 = v11;
        } while (v4 != v9);
        return sub_1400aea10(v7, v8, (uint32_t)v6);
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return sub_1450fb340(a1->f0x0_32);
    }
    return NULL;
}
