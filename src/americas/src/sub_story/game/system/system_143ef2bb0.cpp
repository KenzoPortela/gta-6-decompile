#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/network/network_1414d85a0.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/animation/animation_143ef3d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

int8_t sub_143ef2bb0(struct s_143ef2bb0_0 *a1)
{
    struct s_143ef2bb0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143ef2bb0_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143ef2bb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ef2bb0_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143ef2bb0_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143ef3c30(((struct s_143ef3c30_0 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143ef2c60(struct s_143ef2c60_0 *a1)
{
    struct s_143ef2c60_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    struct s_143ef37d0_1 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143ef2c60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef2c60_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = (struct s_143ef37d0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143ef37d0_1 *)local_10;
        }
    }
    v9 = sub_143ef37d0(((struct s_143ef3700_0 *)(v3 + 8)), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143ef2d50(struct s_143ef2d50_0 *a1)
{
    struct s_143ef2d50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    struct s_143ef3ba0_1 *v6;
    uint128_t v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143ef2d50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef2d50_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = (struct s_143ef3ba0_1 *)v1->f0x8_64;
    v7 = v1->f0x10_32;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v6 = (struct s_143ef3ba0_1 *)local_10;
        }
    }
    v10 = sub_143ef3ba0(((struct s_143ef3ba0_0 *)(v3 + 8)), v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_143ef2e40(struct s_143ef2e40_0 *a1)
{
    struct s_143ef2e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    struct s_143ef37d0_1 *v6;
    void *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143ef2e40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef2e40_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = (struct s_143ef37d0_1 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v6 = (struct s_143ef37d0_1 *)local_10;
        }
    }
    v10 = sub_143ef3ad0(((struct s_143ef3700_0 *)(v3 + 8)), v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_143ef2f30(struct s_143ef2f30_0 *a1)
{
    struct s_143ef2f30_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    struct s_143ef37d0_1 *v6;
    void *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143ef2f30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef2f30_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = (struct s_143ef37d0_1 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v6 = (struct s_143ef37d0_1 *)local_10;
        }
    }
    v10 = sub_143ef3700(((struct s_143ef3700_0 *)(v3 + 8)), v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

void *sub_143ef3020(struct s_143ef3020_0 *a1)
{
    struct s_143ef3020_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_10;

    v1 = (struct s_143ef3020_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ef3020_32 *)a1->f0x0_64;
        }
    }
    sub_143ef34a0(((struct s_143ef34a0_0 *)(v3 + 8)), v1->f0x8_64, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = 1;
    return v6;
}

void *sub_143ef30b0(struct s_143ef30b0_0 *a1)
{
    struct s_143ef30b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_10;

    v1 = (struct s_143ef30b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ef30b0_32 *)a1->f0x0_64;
        }
    }
    sub_143ef3150(((struct s_143ef3150_0 *)(v3 + 8)), *(uint64_u *)v1->f0x8_64, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = 1;
    return v6;
}

void sub_143ef3150(struct s_143ef3150_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_1465603c0 *v1;
    uint64_t v2;
    struct s_143ef3340_0 *v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (struct class_1465603c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v1))->ctor_2();
        v1->vt = ((struct class_1465603c0_vtbl *)((void *)&g_1465603c0));
        v1->f0x10_64 = a2;
        v1->f0x18_32 = a3;
    }
    local_38 = (uint64_t)v1;
    v2 = ((uint64_t)(sub_143ef3210(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), &local_38)));
    v3 = (struct s_143ef3340_0 *)a1->f0x48_64;
    v4 = *(ptr_u *)v2;
    *(uint64_u *)local_30 = 0;
    sub_143ef3330(v4, local_30);
    local_38 = (uint64_t)v4;
    *(ptr_u *)&local_30[8] = v4;
    if (v4 == NULL) {
        sub_143ef3340(v3, ((struct s_1400065c0_32 *)(&local_38)));
        return;
    }
    VCALL(v4, 1)(v4, local_30);
    sub_143ef3340(v3, ((struct s_1400065c0_32 *)(&local_38)));
    VCALL(v4, 2)(v4); return;
}

void *sub_143ef3210(struct s_143ef3210_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11, v13;
    void *v6, *v9, *v10, *v12, *v14, *v15;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v6)) + v11);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v14 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
    if (v3 != 0) {
        v15 = *(ptr_u *)a2;
        *(ptr_u *)v14 = v15;
        if (v15 != NULL) {
            VCALL(v15, 1)(v15);
        }
    }
    return v14;
}

uint64_t sub_143ef3300(struct s_143ef3300_0 *a1, void *a2)
{
    struct s_143ef3300_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ef3300_32 *)a1->f0x10_64;
    v2 = v1->f0x10_32;
    return ((uint64_t)(memcpy(((char *)((void *)v1)) + 40, ((char *)(a2)) + a1->f0x18_32 * v2, v2 * v1->f0x8_32)));
}

void *sub_143ef3330(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143ef3300;
    return a1;
}

void sub_143ef3340(struct s_143ef3340_0 *a1, struct s_143ef3340_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v12, v14;
    void *v6, *v8, *v10, *v11, *v13, *v15, *v16, *v17;

    v1 = a1->f0xa4_32;
    if (v1 != a1->f0xa0_32) {
        v2 = v1;
        v3 = a1->f0xa8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0xa8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = ((char *)(v6)) + 16;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    v11 = ((char *)(v8)) + v9;
                    *(uint128_u *)v10 = *(uint128_u *)(((char *)(v11)) - 16);
                    *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 24;
            } while (v7 != v9);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(((char *)(v6)) + v12 + 16);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
                v12 = v12 + 24;
            } while (v7 != v12);
        }
        v14 = a1->f0xa8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0xa8_64 = v3;
        a1->f0xa0_32 = v4;
        v2 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v2 + 1;
    v15 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 == 0) {
        v16 = *(ptr_u *)(((char *)(v15)) + 16);
    } else {
        *(uint64_u *)(((char *)(v15)) + 16) = 0;
        *(uint128_u *)v15 = 0;
        v16 = NULL;
    }
    *(uint128_u *)v15 = *(uint128_u *)a2;
    v17 = (void *)a2->f0x10_64;
    if (v16 == v17) {
        return;
    }
    if (v17 != NULL) {
        VCALL(v17, 1)(v17);
        v16 = *(ptr_u *)(((char *)(v15)) + 16);
    }
    if (v16 != NULL) {
        VCALL(v16, 2)(v16);
    }
    *(ptr_u *)(((char *)(v15)) + 16) = v17;
    return;
}

void sub_143ef34a0(struct s_143ef34a0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_1465603c0 *v1;
    uint64_t v2;
    struct s_143ef35a0_0 *v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (struct class_1465603c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v1))->ctor_2();
        v1->vt = ((struct class_1465603c0_vtbl *)((void *)&g_1465603c0));
        v1->f0x10_64 = a2;
        v1->f0x18_32 = a3;
    }
    local_38 = (uint64_t)v1;
    v2 = ((uint64_t)(sub_143ef3210(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), &local_38)));
    v3 = (struct s_143ef35a0_0 *)a1->f0x48_64;
    v4 = *(ptr_u *)v2;
    *(uint64_u *)local_30 = 0;
    sub_143ef3590(v4, local_30);
    local_38 = (uint64_t)v4;
    *(ptr_u *)&local_30[8] = v4;
    if (v4 == NULL) {
        sub_143ef35a0(v3, ((struct s_1400065c0_32 *)(&local_38)));
        return;
    }
    VCALL(v4, 1)(v4, local_30);
    sub_143ef35a0(v3, ((struct s_1400065c0_32 *)(&local_38)));
    VCALL(v4, 2)(v4); return;
}

uint64_t sub_143ef3560(struct s_143ef3560_0 *a1, void *a2)
{
    struct s_143ef3560_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ef3560_32 *)a1->f0x10_64;
    v2 = v1->f0x10_32;
    return ((uint64_t)(memcpy(((char *)(a2)) + a1->f0x18_32 * v2, ((char *)((void *)v1)) + 40, v2 * v1->f0x8_32)));
}

void *sub_143ef3590(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143ef3560;
    return a1;
}

void sub_143ef35a0(struct s_143ef35a0_0 *a1, struct s_143ef35a0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v12, v14;
    void *v6, *v8, *v10, *v11, *v13, *v15, *v16, *v17;

    v1 = a1->f0x8c_32;
    if (v1 != a1->f0x88_32) {
        v2 = v1;
        v3 = a1->f0x90_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x8c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x90_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = ((char *)(v6)) + 16;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    v11 = ((char *)(v8)) + v9;
                    *(uint128_u *)v10 = *(uint128_u *)(((char *)(v11)) - 16);
                    *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 24;
            } while (v7 != v9);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(((char *)(v6)) + v12 + 16);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
                v12 = v12 + 24;
            } while (v7 != v12);
        }
        v14 = a1->f0x90_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x90_64 = v3;
        a1->f0x88_32 = v4;
        v2 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v2 + 1;
    v15 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 == 0) {
        v16 = *(ptr_u *)(((char *)(v15)) + 16);
    } else {
        *(uint64_u *)(((char *)(v15)) + 16) = 0;
        *(uint128_u *)v15 = 0;
        v16 = NULL;
    }
    *(uint128_u *)v15 = *(uint128_u *)a2;
    v17 = (void *)a2->f0x10_64;
    if (v16 == v17) {
        return;
    }
    if (v17 != NULL) {
        VCALL(v17, 1)(v17);
        v16 = *(ptr_u *)(((char *)(v15)) + 16);
    }
    if (v16 != NULL) {
        VCALL(v16, 2)(v16);
    }
    *(ptr_u *)(((char *)(v15)) + 16) = v17;
    return;
}

int32_t sub_143ef3700(struct s_143ef3700_0 *a1, struct s_143ef37d0_1 *a2, void *a3)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_143ef3700_32 *v3;
    uint32_t v4;
    void *v8, *v9;

    v1 = sub_143ef37d0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64)));
    v3 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
    v4 = (uint32_t)v2 >> 1;
    if (v3 == NULL) {
        v3 = (struct s_143ef3700_32 *)sub_140aeb590(v4, v4, ((struct s_1408f6da0_32 *)(&g_14abc4200)));
        *(ptr_u *)a3 = v3;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a3 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a3 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v3 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
            }
        }
    }
    if (v3->f0x8_32 == v4) {
        v8 = (void *)a1->f0x18_64;
        v9 = ((char *)((void *)v3)) + 40;
        memcpy(v9, v8, (uint32_t)sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64))));
    }
    return v1;
}

int32_t sub_143ef37d0(struct s_143ef37d0_0 *a1, struct s_143ef37d0_1 *a2)
{
    uint8_t v1;
    struct s_143ef37d0_32 *v2;
    void *v3;

    if ((uint8_t)sub_141055090(((struct s_141055090_0 *)(a1->f0x48_64))) != 0) {
        if (a1->f0x18_64 == 0) {
            v1 = (uint16_t)sub_143ef3870(((struct s_141054c00_0 *)(a1->f0x48_64))) == 7;
            a1->f0x18_64 = sub_144f97130(shl32((uint32_t)sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64))), v1));
        }
    }
    v2 = (struct s_143ef37d0_32 *)a2->f0x50_64;
    v3 = ((char *)((void *)a2)) + 40;
    return sub_141054c00(((struct s_141054c00_0 *)(a1->f0x48_64)), ((struct s_140075a70_38 *)(v2->f0x8_64)), v2->f0x0_64, ((struct s_1406e9390_3 *)(v3)), 0, 0);
}

int32_t sub_143ef3850(struct s_143ef3850_0 *a1)
{
    sub_141055090(((struct s_141055090_0 *)(a1)));
    return a1->f0x58_32;
}

int16_t sub_143ef3870(struct s_143ef3870_0 *a1)
{
    sub_141055090(((struct s_141055090_0 *)(a1)));
    return a1->f0x62_16;
}

void sub_143ef3890(struct s_143ef3890_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_143ef38f0(struct s_143ef38f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3, *v9;
    struct s_143ef38f0_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v7 = *(uint64_u *)a4;
        v8 = ((struct s_1407f0320_2 *)(*(ptr_u *)a3));
        v9 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
        *(uint16_u *)v9 = *(uint16_u *)a2;
        *(uint64_u *)(((char *)(v9)) + 8) = v7;
        *(uint16_u *)(((char *)(v9)) + 2) = v8->f0x0_16;
        *(uint16_u *)(((char *)(v9)) + 4) = v8->f0x2_16;
        *(uint16_u *)(((char *)(v9)) + 6) = v8->f0x4_16;
    }
    return;
}

void sub_143ef39e0(struct s_143ef39e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3, *v9;
    struct s_143ef39e0_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v7 = *(uint64_u *)a4;
        v8 = ((struct s_1410e79b0_0 *)(*(ptr_u *)a3));
        v9 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 24;
        *(uint16_u *)v9 = *(uint16_u *)a2;
        *(uint64_u *)(((char *)(v9)) + 16) = v7;
        *(uint16_u *)(((char *)(v9)) + 2) = v8->f0x0_16;
        *(uint16_u *)(((char *)(v9)) + 4) = v8->f0x2_16;
        *(uint16_u *)(((char *)(v9)) + 6) = v8->f0x4_16;
        *(uint16_u *)(((char *)(v9)) + 8) = v8->f0x6_16;
    }
    return;
}

int32_t sub_143ef3ad0(struct s_143ef3ad0_0 *a1, struct s_143ef37d0_1 *a2, void *a3)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_143ef3ad0_32 *v3;
    uint32_t v4;
    void *v8, *v9;

    v1 = sub_143ef37d0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64)));
    v3 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
    v4 = (uint32_t)v2 >> 1;
    if (v3 == NULL) {
        v3 = (struct s_143ef3ad0_32 *)sub_140aeb590(v4, v4, ((struct s_1408f6da0_32 *)(&g_14abc44a8)));
        *(ptr_u *)a3 = v3;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a3 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a3 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v3 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
            }
        }
    }
    if (v3->f0x8_32 == v4) {
        v8 = (void *)a1->f0x18_64;
        v9 = ((char *)((void *)v3)) + 40;
        memcpy(v9, v8, (uint32_t)(sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64))) << 1));
    }
    return v1;
}

int32_t sub_143ef3ba0(struct s_143ef3ba0_0 *a1, struct s_143ef3ba0_1 *a2, uint128_t a3)
{
    uint8_t v1;
    struct s_143ef3ba0_32 *v2;
    void *v3;

    if ((uint8_t)sub_141055090(((struct s_141055090_0 *)(a1->f0x48_64))) != 0) {
        if (a1->f0x18_64 == 0) {
            v1 = (uint16_t)sub_143ef3870(((struct s_141054c00_0 *)(a1->f0x48_64))) == 7;
            a1->f0x18_64 = sub_144f97130(shl32((uint32_t)sub_143ef3850(((struct s_141054c00_0 *)(a1->f0x48_64))), v1));
        }
    }
    v2 = (struct s_143ef3ba0_32 *)a2->f0x50_64;
    v3 = ((char *)((void *)a2)) + 40;
    return sub_141054c00(((struct s_141054c00_0 *)(a1->f0x48_64)), ((struct s_140075a70_38 *)(v2->f0x8_64)), v2->f0x0_64, ((struct s_1406e9390_3 *)(v3)), 0, (uint32_t)a3);
}

int8_t sub_143ef3c30(struct s_143ef3c30_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1414d8640_1 *v4;
    struct s_1414d8640_0 *v5;
    uint8_t local_43[3];
    uint64_t local_40;
    uint8_t local_38[16];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint64_u *)&g_1498fa800;
    v3 = *(uint64_u *)&g_1498fa808;
    if (v2 == 0) {
        v4 = (struct s_1414d8640_1 *)((fn_t)v3)((uint32_t)v1);
    } else {
        v4 = (struct s_1414d8640_1 *)((fn_t)v3)(v2, (uint32_t)v1);
    }
    a1->f0x40_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v5 = (struct s_1414d8640_0 *)sub_144f97130(248);
        if (v5 != NULL) {
            *(uint16_u *)local_43 = 0xffff;
            *(uint8_t *)&local_43[2] = 255;
            sub_1414d8640(v5, v4, a3, ((struct s_140143bb0_42 *)(local_43)));
        }
        a1->f0x48_64 = (uint64_t)v5;
        *(uint64_u *)local_38 = 0;
        local_40 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143ef3d10)), 0, local_38)));
        *(ptr_u *)&local_38[8] = ((char *)((void *)a1)) + 8;
        VCALL(&a1->f0x8_64, 1)(((char *)((void *)a1)) + 8, sub_143ef3d10, 0, local_38);
        sub_143ef3340(((struct s_140866910_0 *)(v5)), ((struct s_1400065c0_32 *)(&local_40)));
        VCALL(&a1->f0x8_64, 2)(((char *)((void *)a1)) + 8);
    }
    return v4 != NULL;
}
