#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_142750910.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

uint64_t sub_1406e27b0(struct s_1406e2860_0 *a1)
{
    return sub_1406e2860(a1);
}

uint64_t sub_1406e27c0(struct s_1406e27c0_0 *a1)
{
    if ((a1->f0xb0_8 & 0x10) != 0) {
        return VCALL(a1, 81)(a1);
    }
    return 0;
}

int8_t sub_1406e27e0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144f982f0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1406e2800(struct s_1406e2800_0 *a1)
{
    struct s_1406e2800_32 *v1;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_1406e2d90(a1, 0);
        v1 = (struct s_1406e2800_32 *)sub_144e258f0(a1);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x170_64 == 0), 0)) {
            VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
        }
    }
    return;
}

struct s_1406e2860_16 *sub_1406e2860(struct s_1406e2860_0 *a1)
{
    struct s_1406e2860_16 *v1;
    int8_t v2;
    struct s_1406e2860_32 *v3;
    uint32_t v4;

    v1 = (struct s_1406e2860_16 *)sub_1406e28e0(*(uint64_u *)a1->f0x0_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x8_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        a1->f0xc_8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406e2e70)(v1, __noarg, __noarg);
    }
    return v1;
}

void *sub_1406e28e0(uint64_t a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_1406e28e0_32 *v4;

    v1 = sub_1406e2960(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)v1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_1406e2960(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v10;
    uint8_t v8, v11;
    void *v9;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14a9516b8;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v4 = *(uint64_u *)&g_14a9516c0;
        v3 = v1 - 1;
        v5 = v3 & (uint32_t)a1;
        v6 = v5 << 4;
        v2 = v4 + v6;
        v7 = *(uint64_u *)v2;
        v8 = v7 != 0;
        if (__builtin_expect(!!(v7 != 0 && v7 != a1), 1)) {
            v9 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                v2 = v4 + (v5 << 4);
                v10 = *(uint64_u *)v2;
                v11 = v10 != 0;
                v8 = v11;
            } while ((v11 & (v10 != a1)) != 0);
        }
        if (v8 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}

void sub_1406e2a00(struct s_1406e2a00_0 *a1, struct s_1406e2a00_1 *a2)
{
    int32_t v1, v4, v7, v10;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12;
    uint64_t v3;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 > 63), 0)) {
        return;
    }
    v2 = (void *)sub_1405e8960(a1->f0x0_32);
    if (v2 == NULL) {
        v3 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
        if (a1->f0xcc_32 != 0 && (a1->f0xd8_64 & v3) != 0) {
            a1->f0xe8_64 = a1->f0xe8_64 | v3;
        }
        if (a1->f0x10c_32 != 0 && (a1->f0x118_64 & v3) != 0) {
            a1->f0x128_64 = a1->f0x128_64 | v3;
        }
        if (a1->f0x14c_32 != 0 && (a1->f0x158_64 & v3) != 0) {
            a1->f0x168_64 = a1->f0x168_64 | v3;
        }
        if (a1->f0x18c_32 != 0 && (a1->f0x198_64 & v3) != 0) {
            a1->f0x1a8_64 = a1->f0x1a8_64 | v3;
        }
    } else {
        if (a1->f0xcc_32 != 0) {
            if ((a1->f0xd8_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
                a1->f0xe8_64 = a1->f0xe8_64 | ((uint64_t)1 << ((uint8_t)v1 & 0x3f));
                sub_1405e8a60(v2, 0);
            }
        }
        if (a1->f0x10c_32 != 0) {
            v4 = a2->f0x20_32;
            v5 = (void *)a1 + ((uint64_t)(v4 >> 6) << 3);
            if ((*(uint64_u *)(v5 + 280) >> ((uint64_t)v4 & 0x3f)) & 1) {
                v6 = v5 + 296;
                *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
                sub_1405e8a60(v2, 1);
            }
        }
        if (a1->f0x14c_32 != 0) {
            v7 = a2->f0x20_32;
            v8 = (void *)a1 + ((uint64_t)(v7 >> 6) << 3);
            if ((*(uint64_u *)(v8 + 344) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v9 = v8 + 360;
                *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
                sub_1405e8a60(v2, 2);
            }
        }
        if (a1->f0x18c_32 != 0) {
            v10 = a2->f0x20_32;
            v11 = (void *)a1 + ((uint64_t)(v10 >> 6) << 3);
            if ((*(uint64_u *)(v11 + 408) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v12 = v11 + 424;
                *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f));
                sub_1405e8a60(v2, 3); return;
            }
        }
    }
    return;
}

void sub_1406e2bb0(struct s_1406e2bb0_0 *a1, struct s_1406e2bb0_1 *a2)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12;
    uint64_t v3;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 > 63), 0)) {
        return;
    }
    v2 = (void *)sub_1405e8960(a1->f0x0_32);
    if (v2 == NULL) {
        v3 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
        if (a1->f0xcc_32 != 0 && (a1->f0xd8_64 & v3) != 0) {
            a1->f0xe0_64 = a1->f0xe0_64 | v3;
        }
        if (__builtin_expect(!!(a1->f0x10c_32 != 0 && (a1->f0x118_64 & v3) != 0), 0)) {
            a1->f0x120_64 = a1->f0x120_64 | v3;
        }
        if (a1->f0x14c_32 != 0 && (a1->f0x158_64 & v3) != 0) {
            a1->f0x160_64 = a1->f0x160_64 | v3;
        }
        if (a1->f0x18c_32 != 0 && (a1->f0x198_64 & v3) != 0) {
            a1->f0x1a0_64 = a1->f0x1a0_64 | v3;
        }
    } else {
        if (a1->f0xcc_32 != 0 && (a1->f0xd8_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
            a1->f0xe0_64 = a1->f0xe0_64 | ((uint64_t)1 << ((uint8_t)v1 & 0x3f));
            sub_1405e8a60(v2, 0);
        }
        if (a1->f0x10c_32 != 0) {
            v4 = a2->f0x20_32;
            v5 = (void *)a1 + ((uint64_t)(v4 >> 6) << 3);
            if ((*(uint64_u *)(v5 + 280) >> ((uint64_t)v4 & 0x3f)) & 1) {
                v6 = v5 + 288;
                *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
                sub_1405e8a60(v2, 1);
            }
        }
        if (a1->f0x14c_32 != 0) {
            v7 = a2->f0x20_32;
            v8 = (void *)a1 + ((uint64_t)(v7 >> 6) << 3);
            if ((*(uint64_u *)(v8 + 344) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v9 = v8 + 352;
                *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
                sub_1405e8a60(v2, 2);
            }
        }
        if (a1->f0x18c_32 != 0) {
            v10 = a2->f0x20_32;
            v11 = (void *)a1 + ((uint64_t)(v10 >> 6) << 3);
            if ((*(uint64_u *)(v11 + 408) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v12 = v11 + 416;
                *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f));
                sub_1405e8a60(v2, 3); return;
            }
        }
    }
    return;
}

void sub_1406e2d90(struct s_1406e2d90_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_1406e2d90_32 *v3;
    uint8_t local_38[5];
    uint8_t local_30[32];

    if (sub_144e25a00(a1->f0xf0_64) != 0) {
        return;
    }
    if (VCALL(a1, 82)(a1)   == 0) {
        return;
    }
    if (a2 == 0) {
        sub_140ae0b10(a1, 0); return;
    }
    v1 = a1->f0x30_8 - 2;
    if (v1 > 2) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)*(uint64_u *)(g_146566fd8 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = ((uint32_t)v1 << 17) + (uint64_t)(((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000) | v4) + 0x40000;
    }
    *(uint32_u *)local_38 = v2;
    *(ptr_u *)local_30 = local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_142750910;
    *(uint8_t *)&local_38[4] = 0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    return;
}

int8_t sub_1406e2e70(struct s_1406e2e70_0 *a1)
{
    uint64_t v1;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if ((*(uint8_t *)(a1->f0x20_64 + 132) & 7) == 1) {
            v1 = ((uint64_t (*)(FD_ANYARGS))sub_1406e27c0)(a1, 28);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
