#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d2dfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_140c3ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_14127d8c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d17d0.h"
#include "americas/src/sub_story/game/network/network_142093b30.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f30f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

uint64_t sub_143d2dfd0(struct s_143d2dfd0_0 *a1)
{
    struct s_143d2dfd0_32 *v1;
    void *v2, *v3, *v7;
    uint32_t v4;
    uint64_t v5;
    uint16_t v6;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_143d2dfd0_32 *)sub_1412d17d0(a1);
    if (*(uint8_t *)&g_14a1519f1 != 1) {
        return (uint64_t)v1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v1 = (struct s_143d2dfd0_32 *)sub_140c60500(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v3 = v2 + 156;
    v1 = (struct s_143d2dfd0_32 *)sub_144f855e0(*(uint32_u *)v3);
    if (v1->f0x1e0_8 != 14) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143d2dfd0_32 *)sub_143d2e150(v1->f0x40_32, v1->f0x1e2_8, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = a1->f0x10_32;
    if (((uint8_t)v4 & 4) == 0) {
        a1->f0x10_32 = v4 | 4;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 2);
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + 2264;
    v6 = atomic_add16(v5, 1);
    if (*(int32_u *)((void *)v1 + 2368) >= 1) {
        v7 = (void *)v1 + ((int64_t)*(int32_u *)((void *)v1 + 2292) << 6);
        sub_140c3ddb0(a1, *(uint32_u *)(v7 + 32), *(uint32_u *)(v7 + 96), *(uint16_u *)(v7 + 36), *(uint8_t *)(v7 + 56));
        *(uint32_u *)&local_40[12] = 4;
        *(uint8_t *)local_40 = 1;
        *(uint64_u *)&local_40[4] = 0x200000010;
        *(uint8_t *)&local_40[16] = 1;
        sub_14522a0c0((void *)a1 + 1488, (void *)v1 + 2384);
        sub_143d2e1b0(*(uint64_u *)&g_1499aad30, *(uint32_u *)v3, a1, local_40);
    }
    *(ptr_u *)&local_40[8] = (void *)sub_143d2e290;
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)v2;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_143d2dfd0_32 *)sub_1402e5b80(4, local_40);
    return (uint64_t)v1;
}

void *sub_143d2e150(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_143d2e150_32 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a1 == 0x1ffff) {
            return NULL;
        }
    } else if ((a2 & 1) == 0 || a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
}

void sub_143d2e1b0(struct s_143f30e60_0 *a1, uint32_t a2, struct s_143d2e2a0_0 *a3, struct s_143d2e1b0_3 *a4)
{
    uint16_t v1;
    struct s_145560970_0 *v2;
    uint8_t v3, v4;
    uint16_t local_8e;
    uint8_t local_8c[4];
    uint8_t local_88[26];
    uint8_t local_68[32];
    uint8_t local_48[40];

    local_8e = 0xffff;
    if (__builtin_expect(!!((uint8_t)sub_143f30e60(a1, &local_8e, a2, a4->f0x0_8) == 0), 0)) {
        sub_143d2e2a0(a3); return;
    }
    v1 = local_8e;
    v2 = *(ptr_u *)&g_14a210cb0;
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[16] = a4->f0x4_64;
    *(uint32_u *)&local_48[24] = a4->f0xc_32;
    *(uint32_u *)&local_48[8] = 8;
    v3 = a4->f0x0_8;
    v4 = a4->f0x10_8;
    *(ptr_u *)local_88 = a3;
    *(uint16_u *)&local_88[8] = v1;
    *(ptr_u *)&local_88[16] = a1;
    *(ptr_u *)local_68 = local_88;
    *(uint8_t *)&local_88[24] = v3;
    *(uint8_t *)&local_88[25] = v4;
    *(ptr_u *)&local_68[8] = (void *)sub_143d2e3f0;
    *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, local_68, local_48);
    return;
}

void sub_143d2e290(void *a1)
{
    sub_144a777e0(*(uint64_u *)a1); return;
}

void sub_143d2e2a0(struct s_143d2e2a0_0 *a1)
{
    void *v1, *v2, *v11, *v13;
    int16_t v3;
    uint64_t v4;
    int64_t v5, v8;
    struct s_14509a740_1 *v6;
    struct s_14509a740_2 *v7;
    struct s_144eb5520_2 *v9, *v10;
    uint8_t v12;
    uint8_t local_58[24];

    v1 = (void *)a1 + 1488;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v2, 138)(v2, local_58, 0);
    sub_1402f4cc0(v1, (uint32_t)((int32_t)(int16_t)a1->f0x6e8_16 - 1), local_58);
    v3 = a1->f0x6e8_16;
    if (__builtin_expect(!!(v3 >= 2), 1)) {
        v4 = (uint16_t)v3;
        v5 = (uint64_t)(uint32_t)((int64_t)v3 - 2) + 1;
        for (;;) {
            v6 = (struct s_14509a740_1 *)sub_144eb7050(v1, (uint32_t)(v4 - 2));
            if (v5 >= (int32_t)sub_144eb6c10(v1)) {
                v7 = NULL;
            } else {
                v7 = (struct s_14509a740_2 *)sub_144eb7050(v1, (uint32_t)(v4 - 1));
            }
            v8 = v5 + 1;
            v9 = (struct s_144eb5520_2 *)(uint64_t)(int32_t)sub_144eb6c10(v1);
            if (v8 >= (int64_t)v9) {
                v10 = NULL;
            } else {
                v9 = (struct s_144eb5520_2 *)sub_144eb7050(v1, (uint32_t)v4);
                v10 = v9;
            }
            if (v6 == NULL || v7 == NULL) break;
            v11 = (void *)a1 + (v5 << 3);
            if (*(uint16_u *)(v11 + 1488) == 0xffff) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(v11 + 1494);
            }
            *(uint8_t *)(v11 + 1486) = (uint8_t)sub_14509a740(*(uint64_u *)&g_14a9e88c0, v6, v7, v10, v12, 1);
            a1->f0x6f0_32 = 0;
            if (__builtin_expect(!!(v5 > 1), 0)) {
                v4 = (uint32_t)v4 - 1;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    v13 = (void *)a1->f0x700_64;
    VCALL(v13, 6)(v13, v2, v1, 1);
    sub_142093b30(a1, v1);
    return;
}

int8_t sub_143d2e3f0(struct s_143d2e3f0_0 *a1)
{
    struct s_143f30f10_0 *v1;

    v1 = (struct s_143f30f10_0 *)a1->f0x10_64;
    sub_143d2e2a0(a1->f0x0_64);
    return sub_143f30f10(v1, a1->f0x8_16, a1->f0x18_8);
}
