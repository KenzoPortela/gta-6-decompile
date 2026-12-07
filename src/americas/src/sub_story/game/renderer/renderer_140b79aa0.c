#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400c0280.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/physics/physics_143bb58e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_140b79aa0(struct s_140b79aa0_0 *a1, struct s_140b79aa0_1 *a2, struct s_140b79e40_1 *a3, struct s_140b79e40_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint32_t v1, v2, v8, v10, v12, v13, v14, v16;
    void *v3, *v4, *v5, *v20;
    struct s_145302dc0_1 *v6;
    struct s_140b79f20_1 *v7;
    struct s_140b79aa0_32 *v9;
    uint64_t v11, v21;
    struct s_140b79df0_1 *v15;
    struct s_140b79df0_1 *v17;
    struct s_140b7a1c0_1 *v18;
    struct s_140b79f80_2 *v19;
    uint8_t v22, v24, v25;
    struct s_140b79d70_0 *v23;
    uint8_t local_94[12];
    uint8_t local_88[24];

    v1 = a9;
    v2 = a8;
    v3 = (void *)a14;
    v4 = (void *)a10;
    v5 = (void *)a7;
    v6 = (struct s_145302dc0_1 *)a6;
    v7 = (struct s_140b79f20_1 *)a5;
    a1->f0x1a0_64 = a2->f0x10_64;
    *(uint128_u *)((void *)a1 + 400) = *(uint128_u *)a2;
    if (v3 != NULL) {
        v8 = *(uint32_u *)v3;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe940;
            v10 = v8 & 0x1ffff;
            v11 = (uint64_t)v10 << 2;
            v12 = *(uint32_u *)(v9->f0x28_64 + v11);
            if ((v12 ^ v8) <= 0x1ffff) {
                v13 = v9->f0x30_32;
                if (__builtin_expect(!!((v12 & v13) == v13 && v9->f0x0_64 != 0), 0)) {
                    a1->f0x234_32 = v8;
                    v14 = *(uint32_u *)(v9->f0x28_64 + v11);
                    if ((v8 ^ v14) > 0x1ffff) {
                        v15 = NULL;
                    } else {
                        v16 = v9->f0x30_32;
                        if ((v14 & v16) != v16) {
                            v15 = NULL;
                        } else {
                            v15 = (struct s_140b79df0_1 *)(v9->f0x8_32 * v10 + v9->f0x0_64);
                        }
                    }
                    sub_140b79df0((void *)a1 + 368, v15);
                    goto L_b9;
                }
            }
        }
    }
    sub_140019da0(a2->f0x4_32, local_94);
    v17 = (struct s_140b79df0_1 *)sub_140e0cb20(*(uint32_u *)local_94, 1, 0, 0, 0, 0xffffffff);
    *(ptr_u *)&local_94[4] = v17;
    sub_140b79df0((void *)a1 + 368, v17);
    sub_143bb58e0(*(uint64_u *)&local_94[4]);
L_b9:
    sub_140b79f20(a1, v7);
    sub_140b79e40((void *)a1 + 48, a3);
    sub_140b79e40((void *)a1 + 56, a4);
    sub_145302dc0((void *)a1 + 440, v6);
    v18 = (struct s_140b7a1c0_1 *)a12;
    *(uint128_t *)a1 = *(uint128_t *)v5;
    a1->f0x60_32 = v2;
    a1->f0x1f8_32 = v2;
    a1->f0x64_32 = v1;
    a1->f0x1fc_32 = v1;
    a1->f0x1e0_64 = *(uint64_u *)v4;
    a1->f0x222_8 = (a1->f0x222_8 & 0xfd) | (*(uint8_t *)a11 << 1);
    sub_140b7a1c0(a1, v18);
    v19 = (struct s_140b79f80_2 *)a1->f0x48_64;
    *(uint64_u *)&local_88[16] = a2->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)a2;
    sub_140b79f80(a1, local_88, v19);
    v20 = (void *)a13;
    a1->f0x160_8 = a1->f0x160_8 & 0xcf;
    a1->f0x158_64 = *(uint64_u *)v20;
    a1->f0x80_8 = a1->f0x80_8 | 0x10;
    v21 = sub_140b79d70(a1->f0x1b8_64);
    v22 = (a1->f0x230_8 & 0xfe) | (uint8_t)v21;
    v23 = (struct s_140b79d70_0 *)a1->f0x1b8_64;
    a1->f0x230_8 = v22;
    v24 = (v22 & 0xfd) | ((uint8_t)sub_140b79d90(v23) << 1);
    a1->f0x230_8 = v24;
    v25 = (v24 & 0xfb) | ((uint8_t)sub_140b79db0(v23) << 2);
    a1->f0x230_8 = v25;
    a1->f0x230_8 = (v25 & 0xf7) | ((uint8_t)sub_140b79dd0(v23) << 3);
    return;
}

int32_t sub_140b79d70(struct s_140b79d70_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    return sub_1400c0280(a1);
}

int32_t sub_140b79d90(struct s_140b79d90_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    return sub_144e23920(a1->f0x9c_32);
}

int32_t sub_140b79db0(struct s_140b79db0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    return sub_144e71090(a1->f0x9c_32);
}

int32_t sub_140b79dd0(struct s_140b79dd0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    return sub_144eb1320(a1->f0x9c_32);
}

void sub_140b79df0(struct s_140b79df0_0 *a1, struct s_140b79df0_1 *a2)
{
    if (a2 != NULL) {
        a1->f0x0_64 = a2->f0x690_64;
        a1->f0x8_32 = 0;
        a1->f0xc_32 = a2->f0x490_32;
        a1->f0x10_32 = a2->f0x14_32;
        a1->f0x16_16 = a2->f0x318_16;
        a1->f0x14_8 = (a2->f0x11c8_8 >> 3) & 1;
    }
    a1->f0x18_8 = a2 != NULL;
    return;
}

void sub_140b79e40(void *a1, struct s_140b79e40_1 *a2)
{
    struct s_140b79e40_1 *v1;
    struct s_1450cb0c0_0 *v2;
    struct s_140b79e40_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v2 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v2, a1, a2->f0x8_16);
        v3 = *(ptr_u *)&g_14abbf370;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v2 - v4) / v5;
        v7 = a2->f0x8_16;
        if (v7 != 0xffff) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v3->f0x28_64 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? v4 + v5 * v7 : 0) + 8) = v6;
        }
        a2->f0x8_16 = v6;
    }
    sub_144d9dab0(&g_14abbf350); return;
}

void sub_140b79f20(void *a1, struct s_140b79f20_1 *a2)
{
    uint8_t v1;
    void *v2;

    sub_145302dc0(a1 + 64, a2);
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return;
        }
        a2 = (struct s_140b79f20_1 *)sub_144eb3750(a2->f0x9c_32);
        v2 = a1 + 72;
    } else {
        v2 = a1 + 72;
    }
    sub_145302dc0(v2, a2); return;
}

void sub_140b79f80(struct s_140b79f80_0 *a1, struct s_140b79f80_1 *a2, struct s_140b79f80_2 *a3)
{
    struct s_140b79f80_32 *v1;
    struct s_140b79f80_33 *v2;
    void *v3;
    uint128_t v4, v5;
    uint64_t v6, v7;
    uint8_t local_1f0[424];

    if (a3 == NULL) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    if (a2->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_140b79f80_32 *)sub_1450ab0d0(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b79f80_33 *)v1->f0x10_64;
    v3 = (void *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, (void *)a2 + 8);
    if (v3 == NULL) {
        return;
    }
    sub_140b7a090(local_1f0, v3, a3);
    ((void (*)(FD_ANYARGS))sub_140b7a160)(local_1f0,   &v4);
    a1->f0x14c_f32 = as_f32((uint32_t)v4) * a1->f0x14c_f32;
    ((void (*)(FD_ANYARGS))sub_140b7a100)(local_1f0,   &v5);
    a1->f0x150_f32 = as_f32((uint32_t)v5) * a1->f0x150_f32;
    *(uint32_u *)&local_1f0[412] = 0;
    v6 = *(uint64_u *)&local_1f0[416];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_1f0[408] = 0;
    *(uint64_u *)&local_1f0[416] = 0;
    *(uint32_u *)&local_1f0[380] = 0;
    v7 = *(uint64_u *)&local_1f0[384];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    return;
}

struct s_140b7a090_0 *sub_140b7a090(struct s_140b7a090_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    sub_140216c50((void *)a1 + 24, 0);
    *(uint128_u *)((void *)a1 + 432) = *(uint128_u *)(a2 != NULL ? (uint64_t)a2 + 32 : (uint64_t)&g_14abb6900);
    a1->f0x1c0_32 = 0;
    *(uint128_u *)((void *)a1 + 456) = 0;
    return a1;
}

void sub_140b7a100(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0x706c839d, local_28) != 0);
    return;
}

void sub_140b7a160(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0x45505782, local_28) != 0);
    return;
}

void sub_140b7a1c0(struct s_140b7a1c0_0 *a1, struct s_140b7a1c0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v6, v7;
    v256_t v5, v8, v9;

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 4);
    v1 = a2->f0xf1_8;
    v2 = (a1->f0x160_8 & 0xfe) | v1;
    a1->f0x160_8 = v2;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)((void *)a2 + 32);
    }
    v3 = a2->f0xf0_8;
    v4 = (v2 & 0xbf) | (v3 << 6);
    a1->f0x160_8 = v4;
    if (v3 == 1) {
        a1->f0x220_8 = a2->f0x30_8;
    }
    v5 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 240) = v5;
    a1->f0x130_64 = a2->f0xd0_64;
    *(uint128_u *)((void *)a1 + 316) = *(uint128_u *)((void *)a2 + 216);
    a1->f0x14c_64 = a2->f0xe8_64;
    v6 = (v4 & 0xfd) | (a2->f0xf2_8 << 1);
    a1->f0x160_8 = v6;
    v7 = (v6 & 0xfb) | (a2->f0xf3_8 << 2);
    a1->f0x160_8 = v7;
    a1->f0x160_8 = (v7 & 0xf7) | (a2->f0xf4_8 << 3);
    a1->f0x222_8 = (a1->f0x222_8 & 0xfe) | a2->f0xf5_8;
    v8 = *(v256_u *)((void *)a2 + 128);
    v9 = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)((void *)a2 + 160);
    *(v256_u *)((void *)a1 + 160) = v8;
    *(v256_u *)((void *)a1 + 208) = v9;
    return;
}
