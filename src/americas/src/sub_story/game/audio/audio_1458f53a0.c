#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f53a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/camera/camera_141b8db20.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/scene/scene_1429622a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457eec60.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145afbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc180.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8500.h"
#include "americas/src/sub_story/game/stats/stats_145ebef20.h"

void sub_1458f53a0(struct s_1458f53a0_0 *a1, struct s_1458f53a0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v20, v30, v31, v32, v33, v39;
    struct s_1458f53a0_42 *v2;
    struct s_1458f53a0_33 *v5;
    struct s_144f02e30_0 *v6;
    struct s_1458f53a0_34 *v7;
    struct s_1458f53a0_35 *v8;
    uint8_t v9, v10, v19, v37;
    uint128_t v11, v12, v16, v35, v36;
    struct s_1458f53a0_36 *v13;
    float v14, v18;
    void *v15, *v29;
    struct s_1458f53a0_38 *v17;
    uint64_t v21, v22, v24, v25, v27, v28;
    struct s_1406b8d70_0 *v23;
    struct s_1458f53a0_40 *v26;
    v256_t v34;
    struct s_1458f53a0_41 *v38;
    uint64_t local_278;
    uint32_t local_26c;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint64_t local_240;
    uint8_t local_238[128];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[58];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x154_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    if (a1->f0x137_8 != 0) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1458f53a0_33 *)a1->f0x160_64;
    local_278 = a3;
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v6 != NULL) {
        v7 = (struct s_1458f53a0_34 *)sub_144f02e30(v6, 0);
        if (v7 != NULL) {
            v8 = (struct s_1458f53a0_35 *)v7->f0x1250_64;
            if (v8 != NULL && v8->f0x480_32 == 13) {
                v9 = v8->f0x9ac_8;
                if (v5 == NULL) {
                    v10 = v9;
                } else {
                    local_168 = *(uint128_t *)((void *)v5 + 112);
                    sub_144dc3790(&local_168, local_238);
                    local_178 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_178, &local_148);
                    v11 = v_fsub32x4(*(uint128_t *)local_238, local_148);
                    v12 = v_fmul32x4(v11, v11);
                    v10 = v9 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 64.0f);
                    r15 = (uint64_t)local_238;
                }
                a1->f0x139_8 = v10;
                a1->f0x13a_8 = 1;
                if (__builtin_expect(!!(v8->f0x9ab_8 == 1), 0)) {
                    a1->f0x137_8 = 1;
                    return;
                }
            }
        }
    }
    sub_1458f59b0(a1);
    v13 = (struct s_1458f53a0_36 *)sub_144e63d10(v5->f0x9c_32);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0.0f;
    } else {
        v14 = f32_min_x86(*(float_u *)(v13->f0x928_64 + 40) * 0.3f, 0.0f);
    }
    a1->f0x12c_f32 = v14;
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        *(uint64_u *)local_238 = 0xbf800000bf800000;
        *(uint32_u *)&local_238[8] = 0xbf800000;
        *(v256_u *)&local_238[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_238[42] = 0;
        *(uint64_u *)&local_238[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_238[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_238[80] = 0;
        *(uint8_t *)&local_238[96] = 0;
        *(uint64_u *)&local_238[100] = 0x3f800000;
        *(uint64_u *)&local_238[112] = 0;
        *(uint32_u *)&local_238[120] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v15 = (void *)local_278;
        *(uint32_u *)&local_238[124] = 0;
        v16 = *(uint128_t *)v15;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[20] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_b8[52] = 0xffffffff;
        *(uint16_u *)&local_b8[56] = 0;
        *(uint128_t *)local_268 = 0;
        *(uint128_t *)local_258 = v16;
        sub_1400affa0(local_b8, a2, 0, local_258, local_268, 0);
        sub_141b8db30(&local_240);
        sub_1400b0140(a1, local_268, local_240, 0x2000100000000, local_b8, local_238);
        a1->f0x130_32 = 0;
        a1->f0x110_64 = 0;
        sub_1419b3c10(a1);
        sub_145afc180(a1);
    } else {
        v17 = (struct s_1458f53a0_38 *)sub_144e63d10(a2->f0x9c_32);
        if (v17 == NULL) {
            v18 = a1->f0x20_f32;
        } else {
            v18 = f32_min_x86(*(float_u *)(v17->f0x928_64 + 40), a1->f0x20_f32);
        }
        a1->f0x128_f32 = v18;
        v19 = 1;
        a1->f0x20_f32 = v14 + v18;
        if (__builtin_expect(!!((uint8_t)sub_141c0c200(a2, 1) == 0), 1)) {
            if (__builtin_expect(!!(a4 != 0), 0)) {
                if (a4 == 1) goto L_b20;
            } else {
                local_188 = *(uint128_t *)((void *)v5 + 112);
                sub_144dc3790(&local_188, &local_158);
                v20 = a1->f0x118_32;
                local_198 = local_158;
                v21 = ((uint64_t)&local_158 & 0xffffffffffffff00) | a1->f0x134_8;
                if ((uint8_t)sub_141c0c920(v20, v21, &local_198, a2) != 0) goto L_b20;
            }
        }
        v22 = sub_141c0c200(a2, 0);
        if (a4 == 1 || (uint8_t)v22 != 0) {
            sub_1457eec60(a2);
            goto L_b24;
        }
        v19 = 0;
    L_b20:
        a1->f0x134_8 = v19;
        sub_1419b3c10(a1);
        sub_141c0c1f0(local_b8);
        v23 = (struct s_1406b8d70_0 *)sub_144fab120(v5->f0x9c_32);
        if (v23 == NULL) {
            v24 = (uint64_t)local_b8;
        } else {
            v24 = sub_1406b8d70(v23) + 616;
        }
        v25 = *(uint64_u *)v24;
        *(uint32_u *)local_258 = 0x3fffff;
        sub_1400bf810(v25, local_258, 0);
        if (__builtin_expect(!!((~*(uint32_u *)local_258 & 0x3fffff) != 0), 1)) {
            v26 = *(ptr_u *)&g_14abb6918;
            v27 = v26->f0x0_64;
            v28 = v26->f0x8_32;
            v29 = (void *)v26->f0x28_64;
            v30 = (uint32_t)(((uint64_t)a2 - v27) / v28) & 0x1ffff;
            v31 = (*(uint32_u *)(v29 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            v32 = (uint32_t)(((uint64_t)v5 - v27) / v28) & 0x1ffff;
            v33 = (*(uint32_u *)(v29 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
            *(uint32_u *)local_268 = v33;
            *(uint32_u *)&local_268[4] = v31;
            local_26c = v33;
            sub_14086e840(local_238, v25, 4);
            v34 = *(v256_u *)((void *)a2 + 64);
            *(v256_u *)&local_238[16] = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)local_238 = v34;
            v35 = *(uint128_t *)((void *)a2 + 112);
            *(ptr_u *)local_d8 = &local_26c;
            *(ptr_u *)&local_d8[8] = (void *)sub_145cd8500;
            *(ptr_u *)local_f8 = local_268;
            *(ptr_u *)&local_d8[24] = (void *)sub_145955790;
            *(ptr_u *)&local_d8[16] = (void *)sub_145882290;
            *(ptr_u *)&local_f8[8] = (void *)sub_145afbca0;
            *(ptr_u *)&local_f8[16] = (void *)sub_145ebef20;
            *(ptr_u *)&local_f8[24] = (void *)sub_145955790;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_238[48] = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), 0x3f00000000000000);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            a1->f0xfc_32 = (uint32_t)sub_141276fa0(local_238, local_f8, local_d8, local_138, local_118);
        }
    }
L_b24:
    v37 = a2->f0x30_8;
    v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
    v39 = (uint32_t)(((uint64_t)a2 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
    a1->f0x150_32 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
    return;
}

void sub_1458f59b0(struct s_1458f59b0_0 *a1)
{
    struct s_1458f59b0_33 *v1;
    struct s_1406b8d70_0 *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[128];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[96];

    v1 = (struct s_1458f59b0_33 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0x20_64 = 0x3e4ccccd3f000000;
    a1->f0x28_32 = 0x40800000;
    a1->f0x34_32 = 0x3d4ccccd;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x9f2d0f01;
    } else {
        v3 = *(uint32_u *)(sub_1406b8d70(v2) + 608);
    }
    a1->f0x88_32 = v3;
    a1->f0x38_64 = 0x3cf5c28f;
    a1->f0x40_16 = 0;
    a1->f0x8_32 = 0x40400000;
    a1->f0x68_64 = (uint64_t)sub_1429622a0;
    local_168 = 0;
    sub_141c0c860(&local_16c, v1, &local_168);
    sub_141b8db20(&local_140);
    if (sub_1458f5bd0(a1->f0x74_32, a1->f0x78_64, local_140) == 0) {
        *(uint64_u *)local_138 = 0xbf800000bf800000;
        *(uint32_u *)&local_138[8] = 0xbf800000;
        *(v256_u *)&local_138[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[42] = 0;
        *(uint64_u *)&local_138[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_138[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_138[80] = 0;
        *(uint8_t *)&local_138[96] = 0;
        *(uint64_u *)&local_138[100] = 0x3f800000;
        *(uint64_u *)&local_138[112] = 0;
        *(uint32_u *)&local_138[120] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = local_168;
        v5 = local_16c;
        *(uint32_u *)&local_138[124] = 0;
        local_a8 = 0;
        local_b8 = v4;
        sub_1400affa0(local_98, v1, v5, &local_b8, &local_a8, 0);
        sub_141b8db20(&local_148);
        sub_1400b0140(a1, local_150, local_148, 0x2000000000000, local_98, local_138);
    }
    a1->f0x43_8 = 1;
    a1->f0x0_64 = 0x2000001e04;
    return;
}

void *sub_1458f5bd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 5) + (v1 << 8);
    do {
        if (*(uint64_u *)(a2 + 240) == a3) {
            return a2;
        }
        a2 = a2 + 288;
        v2 = v2 - 288;
    } while (v2 != 0);
    return NULL;
}
