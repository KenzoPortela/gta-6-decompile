#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/audio/audio_141154300.h"
#include "americas/src/sub_story/game/network/network_14121e350.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa690.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa700.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429758c0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/audio/audio_1430482d0.h"
#include "americas/src/sub_story/game/network/network_1440ce700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/peds/peds_1454bf380.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712e50.h"

int32_t sub_140d6b460(struct s_140d6b460_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;
    struct s_145712dd0_0 *v6;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140d6b600(a1, v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_140d6b670(a1, v1) == 0) {
        return v2;
    }
    if (__builtin_expect(!!((a1->f0x19c_8 & 1) != 0), 0)) {
        sub_140d6caa0(a1, v1);
    }
    sub_140d6b790(a1);
    sub_140d6bcd0(a1, a1->f0x140_64);
    sub_140d6ba60(a1);
    local_29 = 0;
    local_2a = 1;
    v3 = sub_140d6b6f0(a1, &local_29, &local_2a);
    if (__builtin_expect(!!((uint32_t)v3 != a1->f0x118_32), 0)) {
        a1->f0x118_32 = v3;
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        v4 = (void *)a1 + 248;
        *(uint128_u *)v4 = 0;
        a1->f0xe8_64 = 0xffffffffffffffff;
        a1->f0xf0_32 = 0;
        if (__builtin_expect(!!((a1->f0x19c_8 & 1) == 0), 0)) {
            v5 = sub_141313a40(v1);
            if ((uint8_t)sub_140d6d1d0(a1, (uint8_t)v5, (uint8_t)v5) != 0) goto L_b11;
        }
        sub_140d6baf0(a1, a1->f0x130_64, 1);
        *(uint128_u *)v4 = 0;
        a1->f0xe8_64 = 0xffffffffffffffff;
        a1->f0xf0_32 = 0;
    } else {
        if (local_29 == 0 && local_2a == 1) {
            sub_140d6baf0(a1, a1->f0x130_64, 1);
            v3 = a1->f0x118_32;
        }
        if ((uint32_t)v3 == 2) {
            v6 = (struct s_145712dd0_0 *)sub_140d6b730(*(uint32_u *)(v1 + 156), 0, 0);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145712dc0(v6, 10);
            }
        }
    }
L_b11:
    a1->f0x19c_8 = a1->f0x19c_8 & 0xfe;
    a1->f0x198_32 = 0;
    return v2;
}

int32_t sub_140d6b600(struct s_140d6b600_0 *a1, struct s_140d6b600_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x130_64 != 0 && a1->f0x140_64 != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x118_32 != 0), 0)) {
        a1->f0x118_32 = 0;
    }
    return 0;
}

int8_t sub_140d6b670(struct s_140d6b670_0 *a1, struct s_140d6b670_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144da10f0(a2->f0x9c_32) == 0 || (a2->f0xe8_32 & 0x380000) == 0x180000 || (a2->f0xb4_32 & 0x3e) == 14), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x19c_8 & 1) != 0), 0)) {
        v1 = a1->f0x198_32;
        if (v1 != 0) {
            if (*(uint32_u *)&g_14abbef40 < v1) {
                return 0;
            }
            v2 = v1;
            return 1;
        }
    }
    v2 = sub_144dc06d0(a1->f0x18_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v2 >= a1->f0x1c_32) {
        return 1;
    }
    return 0;
}

int32_t sub_140d6b6f0(struct s_140d6b7e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140d6b7e0(a1) != 0) {
        v1 = 2;
    } else {
        v1 = (uint8_t)sub_140d6bbc0(a1, a2, a3);
    }
    return v1;
}

void *sub_140d6b730(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140d6b730_32 *v1;
    void *v2;

    v1 = (struct s_140d6b730_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (a2 == 0) {
        v2 = (void *)sub_144eb7510(v1->f0x658_64, 354);
        if (v2 != NULL || a3 != 0) {
            return v2;
        }
    }
    v2 = (void *)sub_144eb7510(v1->f0x650_64, 354);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return v2;
    }
    return NULL;
}

void sub_140d6b790(struct s_140d6b790_0 *a1)
{
    struct s_140d6b990_0 *v1;
    uint64_t v2;
    struct s_140c135a0_1 *v3;

    v1 = (struct s_140d6b990_0 *)a1->f0x130_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v2 != 0) {
            v3 = (struct s_140c135a0_1 *)sub_140d6b990(v1, v2);
            if (a1->f0x138_64 != (uint64_t)v3) {
                a1->f0x138_64 = (uint64_t)v3;
                sub_140c135a0(a1, v3); return;
            }
        }
    }
    return;
}

int8_t sub_140d6b7e0(struct s_140d6b7e0_0 *a1)
{
    uint32_t v1;
    struct s_140d6b7e0_32 *v2;
    struct s_140d6b850_0 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140d6b7e0_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x500_8 & 1) != 0), 1)) {
        v3 = (struct s_140d6b850_0 *)sub_144e23bb0(v1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140d6b850(v3) != 0), 0)) {
                return 0;
            }
        }
        v4 = sub_140d6bf20(a1, 0);
        return (uint32_t)v4 != 0;
    }
    return 0;
}

int32_t sub_140d6b850(struct s_140d6b850_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    struct s_140d6b850_32 *v2;
    uint16_t v3;
    void *v4;
    bool v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x11_8 & 0x20) != 0) {
        return v1;
    }
    v2 = (struct s_140d6b850_32 *)sub_140d6b8e0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d6b8d0(v2->f0xd0_64) != 0) {
        return v1;
    }
    v3 = v2->f0xc8_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0xc0_64;
        v5 = ((uint64_t)v3 << 3) - 8;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(*(uint64_u *)(v4 + v6) + 52) != 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                return v1;
            }
            if (v5 == v6) {
                return v1;
            }
            v6 = v6 + 8;
        }
    }
    return 0;
}

int8_t sub_140d6b8d0(struct s_140d6b8d0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x8_32 != 0;
    }
    return 0;
}

void *sub_140d6b8e0(struct s_140d6b8e0_0 *a1)
{
    struct s_140d6b8e0_34 *v1;
    struct s_140d6b8e0_35 *v2;
    struct s_140d6b8e0_36 *v3;
    uint32_t v4, v6, v10;
    void *v5;
    uint64_t v7;
    struct s_140d6b8e0_32 *v8;
    struct s_140d6b8e0_33 *v9;

    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        v1 = (struct s_140d6b8e0_34 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return NULL;
        }
        v2 = (struct s_140d6b8e0_35 *)sub_144f3ea40(v1->f0x650_64, 114);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (struct s_140d6b8e0_36 *)v2->f0x4c8_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = v2->f0x5b0_32;
        if (v4 >= v3->f0x10_16) {
            return NULL;
        }
        v5 = (void *)v3 + 8;
        v6 = v4;
    } else {
        v7 = sub_144feb630(a1, 0);
        v8 = *(ptr_u *)&g_14ab83d78;
        v9 = (struct s_140d6b8e0_33 *)sub_144f1ba00(v8->f0xc_32, v8->f0x10_64, (uint16_t)v7);
        if (v9 == NULL) {
            return NULL;
        }
        v10 = a1->f0x17c_32;
        if (__builtin_expect(!!(v10 >= v9->f0x78_16), 0)) {
            return NULL;
        }
        v5 = (void *)v9 + 112;
        v6 = v10;
    }
    return *(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)v6 << 3));
}

void *sub_140d6b990(struct s_140d6b990_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    uint8_t local_128[258];

    if (a1->f0x5c_32 == 0) {
        return (void *)a1 + 56;
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return (void *)a1 + 56;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 5;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            if ((uint8_t)sub_14519fae0(v4, local_128) != 0) {
                return v2;
            }
        }
        v2 = v2 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    return (void *)a1 + 56;
}

void sub_140d6ba60(struct s_140d6ba60_0 *a1)
{
    void *v1, *v3, *v6;
    int32_t v2;
    uint64_t v4, v5;
    uint32_t v7;

    v1 = (void *)a1 + 1216;
    sub_140004b40(v1);
    v2 = a1->f0xb4_32;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 176;
    v4 = (int64_t)v2 * 96 - 96;
    v5 = (int64_t)v2 + 1;
    for (;;) {
        v6 = (void *)(a1->f0xb8_64 + v4);
        if (*(uint32_u *)(v6 + 88) == 0) {
            sub_145712e50(v3, v6);
        } else {
            v7 = *(uint32_u *)(v6 + 64);
            if (v7 == 0) {
                sub_145712e50(v3, v6);
            } else if (*(uint32_u *)&g_14abbef40 >= v7) {
                sub_145712e50(v3, v6);
            }
        }
        v5 = v5 - 1;
        v4 = v4 - 96;
        if (v5 < 2) break;
    }
    sub_144d9dab0(v1); return;
}

void sub_140d6baf0(struct s_140d6baf0_0 *a1, struct s_140d6baf0_1 *a2, uint8_t a3)
{
    float v1, v4, v6;
    uint64_t v2, v3, v5, v7;
    uint32_t v8, v9, v10, v11;

    if (a2 != NULL) {
        v1 = a2->f0x8_f32;
        if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            v4 = v1 * 0.03051851f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = a2->f0x4_f32;
            v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v4 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v1 - v6) * 3.051851e-5f, v6) * 1000.0f;
        }
        v8 = f32_to_i64_trunc(v4);
        if (a1->f0x60_32 != v8) {
            a1->f0x60_32 = v8;
        }
    }
    if (a3 != 0) {
        v9 = a1->f0x60_32;
        v10 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v9 * 0.125f);
        if (v9 != v10) {
            a1->f0x60_32 = v10;
        }
    }
    v11 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x30_32 != v11) {
        a1->f0x30_32 = v11;
    }
    return;
}

int32_t sub_140d6bbc0(struct s_140d6bbc0_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_140d6bbc0_32 *v2;
    struct s_140d6bbc0_34 *v3;
    uint64_t v4, v9, v10;
    struct s_140d6bbc0_35 *v5;
    struct s_140d6bbc0_33 *v6;
    uint8_t v7, v8;
    uint32_t v11;

    *(uint8_t *)a3 = 1;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140d6bbc0_32 *)sub_144dd7540(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140d6bbc0_34 *)v2->f0x898_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_140d6bbc0_35 *)sub_144fe39f0(v3->f0x9c_32);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = (uint32_t)sub_1450c9980(v5->f0x90_64, 556);
            }
        }
    } else {
        v4 = 0;
    }
    v6 = (struct s_140d6bbc0_33 *)sub_1401ee510(*(uint64_u *)&g_149dc5c30, v1);
    if (v6 != NULL) {
        v7 = v6->f0x3e0_32;
        if ((v7 & 0x10) != 0) {
            v8 = v6->f0x1e8_8;
        } else if ((v7 & 0x20) == 0) {
            v8 = 0;
        } else if (v6->f0x152_8 != 0) {
            v8 = 0;
        } else {
            v8 = v6->f0x1e8_8;
        }
    } else {
        v8 = 0;
    }
    if (((uint8_t)v4 | v8) == 0) {
        v9 = sub_144dc06c0(a1->f0x30_32);
        if ((uint32_t)v9 < a1->f0x60_32 && (a1->f0x19c_8 & 1) == 0) {
            *(uint8_t *)a2 = 1;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = sub_140f5be80(a1, 0, a2);
    if ((uint32_t)v10 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d6bcc0((uint32_t)v10) == 0), 0)) {
        *(uint8_t *)a3 = 0;
        v11 = 1;
    } else {
        v11 = 1;
    }
    return v11;
}

int8_t sub_140d6bcc0(uint32_t a1)
{
    return (a1 != 28) & (a1 != 18);
}

void sub_140d6bcd0(struct s_140d6bcd0_0 *a1, struct s_140d6bcd0_1 *a2)
{
    void *v1, *v13;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1c_32 = a2->f0x20_32;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = a2->f0x0_f32;
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    if (__builtin_expect(!!(v9 >= v8 || (v10 = v8 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))), 0)) {
        v11 = a2->f0x4_f32;
        if (v11 >= v9 || (v12 = v11 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
            v13 = (void *)a2 + 8;
            a1->f0x1c_32 = *(uint32_u *)v13;
            return;
        }
    }
    v14 = a2->f0xc_f32;
    if (__builtin_expect(!!(v9 >= v14 || (v15 = v14 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))), 0)) {
        v16 = a2->f0x10_f32;
        if (v16 >= v9 || (v17 = v16 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) {
            v13 = (void *)a2 + 20;
            a1->f0x1c_32 = *(uint32_u *)v13;
            return;
        }
    }
    v18 = a2->f0x18_f32;
    if (v9 >= v18 || (v19 = v18 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) {
        v20 = a2->f0x1c_f32;
        if (v20 >= v9) {
            v13 = (void *)a2 + 32;
            a1->f0x1c_32 = *(uint32_u *)v13;
        } else {
            v21 = v20 + 1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)) {
                v13 = (void *)a2 + 32;
                a1->f0x1c_32 = *(uint32_u *)v13;
            }
        }
    }
    return;
}

int32_t sub_140d6bf20(struct s_140d6bf20_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v35, *v45;
    uint32_t v2, v4, v9, v19, v22, v23, v38, v41, v43, v44;
    struct s_140d6bf20_32 *v5;
    bool v6, v21;
    struct s_140d6c9c0_2 *v7;
    uint64_t v8, v13, v16, v27;
    struct s_140d6bf20_33 *v10;
    struct s_140d6bf20_34 *v11;
    struct s_140d6bf20_35 *v12;
    struct s_140d6bf20_36 *v14;
    struct s_14152f9d0_0 *v15;
    struct s_140447980_0 *v17;
    struct s_140d6bf20_37 *v18;
    struct s_140d6bf20_38 *v20;
    struct s_140d6c650_0 *v24;
    struct s_140d6bf20_39 *v25;
    struct s_140d6bf20_40 *v26;
    struct s_140d6bf20_41 *v28;
    struct s_140d6c790_3 *v29;
    struct s_140d6bf20_47 *v30;
    uint8_t v31, v50, v51;
    uint128_t v32, v33, v34, v53;
    struct s_140d6bf20_42 *v36;
    struct s_140d6bf20_54 *v37;
    struct s_140d6bf20_43 *v39;
    struct s_140d6bf20_44 *v40;
    struct s_140d6bf20_49 *v42;
    struct s_140d6bf20_50 *v46;
    struct s_140d6bf20_51 *v47;
    struct s_140d6bf20_52 *v48;
    struct s_140d6bf20_45 *v49;
    struct s_140d6bf20_46 *v52;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 1;
    } else if ((a2 & 1) != 0 || (a1->f0x14_8 & 3) == 0) {
        v3 = v1 + 156;
        v4 = *(uint32_u *)v3;
        v5 = (struct s_140d6bf20_32 *)sub_144f3e9a0(v4, 0, 0xffffffff);
        v6 = v5 != NULL;
        if (__builtin_expect(!!(v6), 0)) {
            v7 = (struct s_140d6c9c0_2 *)sub_145440e00(v5->f0x1e0_64, v5->f0x3f0_64);
            if ((uint8_t)sub_140d6c9c0(a1->f0x124_32, a1->f0x128_64, v7) != 0) {
                return 4;
            }
        }
        v8 = sub_144fa1860(v4);
        if (v8 == 0) {
            v9 = v4;
        } else {
            if (__builtin_expect(!!(*(int8_t *)(v8 + 3653) < 0), 1)) {
                return 6;
            }
            if ((*(uint8_t *)(v8 + 3675) & 0x40) != 0) {
                return 7;
            }
            if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
                return 8;
            }
            v9 = *(uint32_u *)v3;
        }
        v10 = (struct s_140d6bf20_33 *)sub_144ef6310(v9);
        if (v10 != NULL) {
            if (sub_144fce000(v10->f0x14_32) != 0) {
                return 9;
            }
        }
        v11 = (struct s_140d6bf20_34 *)sub_144fdf400(v9);
        if (__builtin_expect(!!(v11 == NULL || (v11->f0x10_8 & 0x10) == 0), 1)) {
            v12 = (struct s_140d6bf20_35 *)sub_144da10f0(v9);
            if (v12 != NULL) {
                v13 = sub_144f3ea40(v12->f0x650_64, 1);
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    if ((*(uint8_t *)(v13 + 1280) & 4) != 0) {
                        return 11;
                    }
                    if (*(int8_t *)(v13 + 2861) <= -1) {
                        return 11;
                    }
                }
                if (__builtin_expect(!!((uint32_t)sub_144e92640((void *)v12 + 848, 266) != -1), 0)) {
                    return 12;
                }
            }
            v14 = (struct s_140d6bf20_36 *)sub_144e23bb0(v9);
            if (v14 != NULL) {
                if ((uint8_t)sub_140f5c650(v14, 1) == 0) {
                    return 13;
                }
                v9 = *(uint32_u *)v3;
            }
            v15 = (struct s_14152f9d0_0 *)sub_144d9f7c0(v9);
            if (v15 != NULL) {
                if ((uint8_t)sub_144eea7a0(v15, 0) != 0) {
                    return 14;
                }
                v9 = *(uint32_u *)v3;
            }
            v16 = sub_144ef6280(v9);
            if (__builtin_expect(!!(v16 != 0), 0)) {
                if ((*(uint8_t *)(v16 + 104) & 2) != 0 || (*(uint8_t *)(v16 + 244) & 2) != 0) {
                    return 15;
                }
                if ((*(uint8_t *)(v16 + 33) & 0x40) != 0 || (*(uint8_t *)(v16 + 173) & 0x40) != 0) {
                    return 16;
                }
            }
            v17 = (struct s_140447980_0 *)sub_144fe0500(v9);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                if ((uint8_t)sub_140447980(v17) != 0) {
                    return 17;
                }
                v9 = *(uint32_u *)v3;
            }
            v18 = (struct s_140d6bf20_37 *)sub_144efb270(v9);
            if (v18 != NULL) {
                if (sub_144efb2c0(v18->f0x158_32) != 0) {
                    return 18;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140d6c680(v9, 0, 0, 1) != 0), 1)) {
                v2 = 19;
            } else {
                v19 = *(uint32_u *)v3;
                v20 = (struct s_140d6bf20_38 *)sub_144e63d10(v19);
                v21 = v20 == NULL;
                if (__builtin_expect(!!(v21 || (v20->f0x234_8 & 0x40) == 0), 1)) {
                    if ((uint8_t)sub_140d6c630(v19) == 0) {
                        if ((uint8_t)sub_144eb1320(v19) != 0) {
                            return 21;
                        }
                        if ((uint8_t)sub_140695ec0(v1) != 0) {
                            return 22;
                        }
                        if ((uint8_t)sub_14534c8f0(v1) != 0) {
                            return 23;
                        }
                        v22 = *(uint32_u *)v3;
                        if (__builtin_expect(!!((uint8_t)sub_144e71090(v22) != 0), 0)) {
                            return 24;
                        }
                        v23 = v22;
                    } else {
                        v23 = v19;
                    }
                    v24 = (struct s_140d6c650_0 *)sub_144f99170(v23);
                    if (v24 != NULL) {
                        sub_140d6c650(v24, &local_4c);
                        if (local_4c != 0) {
                            sub_140d6c650(v24, &local_50);
                            v25 = (struct s_140d6bf20_39 *)sub_14048af70(local_50);
                            if (__builtin_expect(!!(v25 != NULL && (v25->f0xc_8 & 0x20) != 0), 0)) {
                                return 34;
                            }
                        }
                    }
                    v26 = (struct s_140d6bf20_40 *)sub_1451e6790(v23);
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        v27 = sub_140d6ce60(v26->f0x10_64);
                        if ((uint32_t)v27 != 0) {
                            if ((uint32_t)sub_144dc06d0((uint32_t)v27, *(uint32_u *)&g_14abbef40) < 0x2710) {
                                return 25;
                            }
                        }
                    }
                    v28 = (struct s_140d6bf20_41 *)sub_144dd7540(v23);
                    if (v28 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_144e2e850(v28->f0x4e0_32) != 0), 1)) {
                            return 26;
                        }
                        if ((uint8_t)sub_144e2e850(v28->f0x4e4_32) != 0) {
                            return 26;
                        }
                        if (__builtin_expect(!!(v6), 0)) {
                            v29 = (struct s_140d6c790_3 *)sub_145440e00(v5->f0x1e0_64, v5->f0x3f0_64);
                        } else {
                            v29 = NULL;
                        }
                        if ((uint8_t)sub_140d6c740(v1, v29) == 0) {
                            return 27;
                        }
                        if ((v28->f0x10_8 & 0x20) != 0) {
                            v30 = (struct s_140d6bf20_47 *)v28->f0x898_64;
                            if (v30 != NULL) {
                                v31 = v30->f0x30_8;
                                if ((uint8_t)sub_144dd12a0(v31, v30->f0x9c_32, &local_54) == 0) {
                                    v32 = 0;
                                } else {
                                    v32 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v31 << 3)) + 8) + ((uint64_t)local_54 << 4));
                                }
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 900.0f), 0)) {
                                    return 28;
                                }
                                if ((uint8_t)(v30->f0xfa_8 - 9) >= 254) {
                                    return 29;
                                }
                            }
                        }
                    }
                    v35 = (void *)sub_144dd30b0(*(uint32_u *)v3);
                    if (v35 != NULL) {
                        v36 = (struct s_140d6bf20_42 *)sub_144dd9c70(VCALL(v35, 44)(v35), 0xe5191663);
                        if (v36 != NULL) {
                            v37 = (struct s_140d6bf20_54 *)v36->f0x68_64;
                            if (v37 != NULL) {
                                if (v37->f0x55e_8 != 0) {
                                    return 30;
                                }
                            }
                        }
                    }
                    v38 = *(uint32_u *)v3;
                    v39 = (struct s_140d6bf20_43 *)sub_1450e1520(v38);
                    if (v39 != NULL) {
                        v40 = (struct s_140d6bf20_44 *)v39->f0x88_64;
                        if (v40 != NULL) {
                            v41 = v40->f0x18_32;
                            if (v41 != 0x1ffff) {
                                v42 = *(ptr_u *)&g_14abbe2e8;
                                v43 = v41 & 0x1ffff;
                                v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                                if ((~v44 & v42->f0x30_32) == 0) {
                                    if ((v44 & 0x7fe0000) == (v41 & 0xfffe0000)) {
                                        v45 = (void *)v42->f0x0_64;
                                        if (v45 != NULL) {
                                            v46 = (struct s_140d6bf20_50 *)sub_144eaa5a0(*(uint32_u *)(v45 + v43 * v42->f0x8_32 + 156));
                                            if (v46 != NULL) {
                                                v47 = (struct s_140d6bf20_51 *)v46->f0x28_64;
                                                if (v47 != NULL) {
                                                    v48 = (struct s_140d6bf20_52 *)v47->f0x28_64;
                                                    if (v48 != NULL) {
                                                        if (*(int8_t *)(v48->f0x10_64 + 849) > -1) {
                                                            return 31;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v49 = (struct s_140d6bf20_45 *)sub_144eda820(v38);
                    if (v49 == NULL || (v49->f0x10_8 & 8) == 0) {
                        if (v14 != NULL) {
                            v50 = v14->f0x10_32;
                            if ((v50 & 3) != 0) {
                                return 0;
                            }
                            v51 = (v50 & 4) == 0;
                        } else {
                            v51 = 1;
                        }
                        if (v21) {
                            return 0;
                        }
                        if (v51 == 0) {
                            v2 = 0;
                        } else {
                            v52 = (struct s_140d6bf20_46 *)sub_144dd1230(v38);
                            if (v52 == NULL || (v52->f0x10_8 & 1) == 0) {
                                v2 = 0;
                            } else {
                                v53 = sub_14534c240(v20->f0x8_64, v20->f0x9b0_32, 0);
                                if (!(as_f32((uint32_t)v53) >= as_f32((uint32_t)sub_140d6cf70(v1, 0)))) {
                                    v2 = 0;
                                } else {
                                    v2 = 33;
                                }
                            }
                        }
                    } else {
                        v2 = 32;
                    }
                } else {
                    v2 = 20;
                }
            }
        } else {
            v2 = 10;
        }
    } else {
        v2 = 3;
    }
    return v2;
}

int8_t sub_140d6c630(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) == 0;
    return v1;
}

int32_t sub_140d6c650(struct s_140d6c650_0 *a1, void *a2)
{
    struct s_140d6c650_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d6c650_32 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x90_32;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

int8_t sub_140d6c680(uint32_t a1, uint8_t a2, struct s_140d6c680_2 *a3, uint8_t a4)
{
    struct s_1453d8250_0 *v1;
    uint64_t v2;
    struct s_140d6c680_2 *v3;

    v1 = (struct s_1453d8250_0 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_1453d8250(v1, 1, 1, 1) != 0) {
            return 0;
        }
    }
    v2 = sub_144ef6110(a1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144ef6100(v2) + 8) & 0x40) == 0) {
        return 0;
    }
    v3 = (struct s_140d6c680_2 *)sub_144fe0500(a1);
    if (v3 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_140d6c680_2 *)sub_140083360(v3->f0x20_32);
        if (a3 == NULL) {
            return 0;
        }
        v3 = a3;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = (struct s_140d6c680_2 *)sub_140083270(a3->f0x18c_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            v3 = (struct s_140d6c680_2 *)sub_1408e7d50(a3->f0x184_32);
            if (v3 == NULL) {
                return 0;
            }
            if ((int32_t)v3->f0x204_32 <= 0) {
                return 0;
            }
        }
    }
    if (a4 != 0) {
        v3 = (struct s_140d6c680_2 *)sub_140d6ce80(a3);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140d6c740(struct s_140d6c740_0 *a1, struct s_140d6c790_3 *a2)
{
    uint32_t v1;
    struct s_140d6c790_1 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d6c790_1 *)sub_144e58980(v1);
    if (v2 == NULL) {
        v2 = (struct s_140d6c790_1 *)sub_144fd7720(v1, 0);
    }
    return sub_140d6c790(a1, v2, 0xffffffff, a2);
}

int32_t sub_140d6c790(struct s_140d6c790_0 *a1, struct s_140d6c790_1 *a2, int32_t a3, struct s_140d6c790_3 *a4)
{
    uint64_t r14;
    struct s_140d6c790_32 *v1, *v9, *v12;
    uint32_t v2, v6, v8, v13;
    bool v3;
    struct s_140d6c790_33 *v4;
    uint64_t v5, v7, v11;
    struct s_140d6c790_34 *v10;

    v1 = (struct s_140d6c790_32 *)((r14 & 0xffffffffffffff00) | 1);
    if (((a4 == NULL) | (a2 == NULL)) != 0) {
        return (uint64_t)v1;
    }
    if (sub_145234970(a2, 0, 0) == (uint64_t)a1) {
        if (__builtin_expect(!!((uint8_t)sub_140300400(a4, 1) != 0), 0)) {
            return 0;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144fd7720(v2, 0) == (uint64_t)a2;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = (struct s_140d6c790_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(a2->f0x9c_32, 0);
        v5 = sub_1414671b0(v2);
        if (v4 == NULL || (uint32_t)v5 != (uint32_t)(int8_t)v4->f0x40_8) {
            v6 = v2;
        } else {
            if ((uint8_t)sub_140300400(a4, 1) != 0) {
                return 0;
            }
            v6 = a1->f0x9c_32;
        }
    } else {
        v6 = v2;
    }
    v7 = sub_144ef6280(v6);
    if (v7 != 0 && ((*(uint8_t *)(v7 + 137) & 1) != 0 || (*(uint8_t *)(v7 + 277) & 1) != 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, 0xb0220d24)   != 0) {
            return (uint64_t)v1;
        }
    }
    v8 = a4->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v8, 22) == 0) {
        if (a2->f0x30_8 == 2) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(a1->f0x9c_32, 22)   == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1452fecb0(v8, 33) != 0 && (uint8_t)(a2->f0xfa_8 - 9) > 253), 0)) {
                    return 0;
                }
            }
        }
        v9 = (struct s_140d6c790_32 *)sub_144eb3780(a2->f0x9c_32);
        if (v9 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v10 = (struct s_140d6c790_34 *)sub_140394a60(v9, a1);
        if (v10 == NULL) {
            if (a3 < 0) {
                if (!v3) {
                    v1 = v9;
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
                v11 = (uint32_t)sub_1414671b0(a1->f0x9c_32);
            } else {
                v11 = (uint32_t)a3;
            }
            v10 = (struct s_140d6c790_34 *)sub_145305110(v9->f0x8_64, v11);
            if (v10 == NULL) {
                v1 = v9;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        v12 = (struct s_140d6c790_32 *)v10->f0xa8_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = a1->f0x9c_32;
            if (*(uint8_t *)((uint8_t)sub_144da28f0(v13) != 0 ? (uint64_t)v12 : (uint64_t)&v10->f0x38_8) != 0) goto L_140d6c925;
            if (*(uint16_u *)(((uint8_t)sub_144da28f0(v13) != 0 ? (uint64_t)v12 : (uint64_t)&v10->f0x38_8) + 16) != 0) goto L_140d6c925;
            v1 = (uint8_t)sub_144da28f0(a1->f0x9c_32) == 0 ? (void *)v10 + 56 : v12;
        } else {
            if (v10->f0x38_8 != 0 || v10->f0x48_16 != 0) goto L_140d6c925;
            v1 = (void *)v10 + 56;
        }
        if (v1->f0x40_16 == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    L_140d6c925:
        if ((uint32_t)sub_140ce82a0(a1, v8, (void *)v10 + 56, 0) == 1) {
            return 0;
        }
        v1 = NULL;
        v1 = (struct s_140d6c790_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    } else {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

int8_t sub_140d6c9c0(uint32_t a1, void *a2, struct s_140d6c9c0_2 *a3)
{
    uint64_t v1, v5, v7, v12, v13, v14;
    uint16_t v2, v10;
    struct s_140d6c9c0_32 *v3, *v6;
    uint32_t v4, v9;
    void *v8, *v11;

    if (a3 == NULL) {
        return 0;
    }
    v1 = sub_1402f4220(a1, a2, a3->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(uint16_u *)&g_14929bba8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14929bba0;
    v4 = a3->f0x48_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + v7 * 72;
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_140d6c9c0_32 *)(v9 < v4 ? (uint64_t)v8 + 72 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 72 || v6->f0x0_32 != v4) {
        return 0;
    }
    v10 = v6->f0x10_16;
    if (v10 != 0) {
        v11 = (void *)v6->f0x8_64;
        v12 = ((uint64_t)v10 << 2) - 4;
        v13 = 0;
        for (;;) {
            v14 = sub_1402f4220(a1, a2, *(uint32_u *)(v11 + v13));
            if ((uint8_t)v14 != 0) {
                return v14;
            }
            if (v12 == v13) {
                return v14;
            }
            v13 = v13 + 4;
        }
    }
    return 0;
}

void sub_140d6caa0(struct s_140d6caa0_0 *a1, struct s_140d6caa0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v12, v14, v23, v24, v25;
    uint64_t v4, v6, v10, v17, v20, v28, v29, v33;
    struct s_140d6caa0_32 *v9;
    void *v11, *v19, *v22, *v26;
    struct s_140d6caa0_33 *v13;
    struct s_144f02e30_0 *v15;
    float v16;
    struct s_140d6caa0_34 *v18;
    uint8_t v21;
    struct s_140d6caa0_35 *v27;
    uint128_t v30, v31, v32;
    uint8_t local_da[1];
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[52];

    if (sub_144fa1860(a2->f0x9c_32) == 0) {
        return;
    }
    local_d9 = 0;
    v1 = (uint32_t)sub_140d6b6f0(a1, &local_d9, local_da);
    if (v1 != a1->f0x118_32) {
        a1->f0x118_32 = v1;
    }
    if (v1 != 0) {
        return;
    }
    sub_1430482d0(local_a8, a2);
    v2 = *(uint32_u *)local_a8;
    a1->f0x148_32 = v2;
    if (v2 == 0) {
        v3 = a2->f0x9c_32;
    } else {
        v4 = sub_141313a40(a2);
        v5 = a2->f0x9c_32;
        if ((uint8_t)v4 == 0) {
            v3 = v5;
        } else {
            v6 = sub_144f3aef0(v5);
            if (v6 == 0) {
                v7 = v5;
            } else {
                if ((uint32_t)sub_1450e52e0(v6 + 16, 229) != 0) goto L_b18;
                v7 = a2->f0x9c_32;
            }
            v8 = a1->f0x148_32;
            if ((uint8_t)sub_1451a3820(v7) == 0) {
                v9 = (struct s_140d6caa0_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 34, 0, 1, 5);
                if (v9 != NULL) {
                    v10 = v9->f0x70_64;
                    v11 = (void *)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
                    if (v10 != 0) {
                        ((fn_t)v10)(v11);
                    }
                    if (v11 != NULL) {
                        *(uint32_u *)v11 = v8;
                        *(ptr_u *)(v11 + 8) = a2;
                    }
                    v9->f0x60_64 = (uint64_t)sub_1429758c0;
                    v9->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v9->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                sub_1440ce700(sub_140a0aa60(v7), v8);
            }
        L_b18:
            v12 = a2->f0x9c_32;
            v13 = (struct s_140d6caa0_33 *)sub_144fa4e80(v12);
            if (v13 == NULL || (v13->f0x180_8 & 2) != 0) {
                return;
            }
            v3 = v12;
        }
    }
    if (sub_144f3e9a0(v3, 0, 0xffffffff) != 0) {
        return;
    }
    v14 = *(uint32_u *)&g_147bb9f48;
    if ((uint8_t)sub_145478b00(v3) != 0) {
        if ((uint8_t)sub_14522d0a0(v3) == 0) {
            v14 = *(uint32_u *)&g_147bb9f4c;
        }
    }
    v15 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v15 == NULL) {
        v16 = as_f32(v14);
    } else {
        v17 = sub_144f02e30(v15, 0);
        if (v17 == 0) {
            v16 = as_f32(v14);
        } else {
            v18 = *(ptr_u *)&g_14abb6918;
            v19 = (void *)(v17 + 64);
            v20 = 0;
            v21 = 0;
            for (;;) {
                v22 = v19 + v20 * 192;
                for (;;) {
                    v23 = *(uint32_u *)v22;
                    if (v23 == 0x1ffff) goto continue_b34;
                    v24 = v23 & 0x1ffff;
                    v25 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v24 << 2));
                    if ((~v25 & v18->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b34;
                    v26 = (void *)v18->f0x0_64;
                    if (v26 == NULL) goto continue_b34;
                    v27 = (struct s_140d6caa0_35 *)sub_144f3e9a0(*(uint32_u *)(v26 + v24 * v18->f0x8_32 + 156), 0, 0xffffffff);
                    if (v27 != NULL && 3.0f > v27->f0xd8_f32) break;
                continue_b34:
                    if (v20 == 19) {
                        if ((v21 & 1) != 0) goto break_b38;
                        v16 = as_f32(v14);
                        goto L_b41;
                    }
                    v22 = v22 + 192;
                    v20 = v20 + 1;
                }
                if (v20 == 19) break;
                v20 = v20 + 1;
                v21 = 1;
            }
        break_b38:
            if ((uint8_t)sub_140c181f0(a2, 0) != 0) {
                v16 = 0.0f;
            } else {
                v16 = as_f32(v14);
            }
        }
    }
L_b41:
    v28 = *(uint64_u *)&g_146df5b88;
    v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    *(uint64_u *)&g_146df5b88 = v29;
    if (!(v16 > (float)(int32_t)((uint32_t)v29 & 0x7fff) * 0.003051851f)) {
        return;
    }
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    sub_144ee74d0(&local_d8);
    *(v256_u *)&local_a8[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_14526e1b0(local_a8);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_a8)) & 7) != 0), 0)) {
        local_d8 = *(uint128_t *)local_a8;
    }
    v30 = v_fsub32x4(local_d8, local_c8);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (*(float_u *)&g_147bba020 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
        v33 = sub_141313a40(a2);
        sub_140d6d1d0(a1, (uint8_t)v33, (uint8_t)v33);
    }
    return;
}

int32_t sub_140d6ce60(struct s_140d6ce60_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x370_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)((void *)a1 + (int64_t)v2 * 88 - 40);
        }
    }
    return v1;
}

int8_t sub_140d6ce80(struct s_140d6ce80_0 *a1)
{
    struct s_140d6ce80_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_140d6ce80_32 *)sub_140d6ced0(a1, 0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        return 1;
    }
    v2 = a1->f0x58_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    for (;;) {
        v1 = *(ptr_u *)(v3 + (v4 << 3));
        if (v1 != NULL && v1->f0xf0_32 != 3) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140d6ced0(struct s_140d6ced0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4, v6, v8;
    struct s_140d6ced0_33 *v5;
    void *v7;
    struct s_140d6ced0_32 *v9;

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else if ((uint8_t)a2 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
            if (v5 == NULL || v5->f0x228_32 == 2) goto continue_b14;
            v6 = VCALL(v5, 10)(v5, a2, v4);
            if ((uint8_t)v6 != 0) {
                return 1 & 1;
            }
            v4 = a1->f0x48_16;
            a2 = __clobbered_rdx;
        continue_b14:
            v3 = v3 + 1;
        } while (v3 < (uint16_t)v4);
        v2 = 0;
    } else {
        v7 = (void *)a1->f0x40_64;
        v8 = 1;
        v2 = 1;
        for (;;) {
            v9 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v9 != NULL && v9->f0x228_32 != 2) {
                return v2 & 1;
            }
            v2 = v8 < v1;
            if (v8 != v1) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

float sub_140d6cf70(struct s_140d6cf70_0 *a1, struct s_140d6cf70_1 *a2)
{
    float v1, v2;
    uint128_t v3, v7;
    uint32_t v4;
    struct s_140d6cf70_32 *v5;
    struct s_14522cf70_0 *v6;

    if (a2 == NULL) {
        v1 = 0.6f;
        v2 = 0.3f;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1454bf380(a1, a2, 3) != 0), 0)) {
            v3 = sub_140d6d0a0(a1->f0x9c_32);
            return as_f32((uint32_t)v3) + 0.125f;
        }
        if (__builtin_expect(!!((uint8_t)sub_1454bf380(a1, a2, 2) != 0), 0)) {
            v3 = sub_140d6d120(a1->f0x9c_32, a2);
            return as_f32((uint32_t)v3) + 0.125f;
        }
        v1 = a2->f0x1b4_f32;
        if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
            v1 = 0.6f;
        }
        v2 = a2->f0x1b8_f32;
        if (!(v2 >= 0.0f)) {
            v2 = 0.3f;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140d6cf70_32 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) == 0) {
            v2 = v1;
        }
        v1 = v2;
    }
    v6 = (struct s_14522cf70_0 *)sub_144e726b0(v4);
    if (v6 == NULL) {
        v7 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v6,   &v7);
    }
    return as_f32((uint32_t)v7) * v1;
}

float sub_140d6d0a0(uint32_t a1)
{
    struct s_140d6d0a0_32 *v1;
    float v2;
    struct s_14522cf70_0 *v3;
    uint128_t v4;

    v1 = (struct s_140d6d0a0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 1.0f;
    } else if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
        v2 = 0.5f;
    } else {
        v2 = 1.0f;
    }
    v3 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v4);
    }
    return as_f32((uint32_t)v4) * v2;
}

float sub_140d6d120(uint32_t a1, struct s_140d6d120_1 *a2)
{
    struct s_140d6d120_32 *v1;
    float v2, v3;
    struct s_14522cf70_0 *v4;
    uint128_t v5;

    v1 = (struct s_140d6d120_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0.8f;
        v3 = 1.0f;
    } else if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
        v2 = 0.4f;
        v3 = 0.5f;
    } else {
        v2 = 0.8f;
        v3 = 1.0f;
    }
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452fec90(a2->f0x48_32) == 0), 0)) {
            v3 = v2;
        }
        v2 = v3;
    }
    v4 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v4,   &v5);
    }
    return as_f32((uint32_t)v5) * v2;
}

int32_t sub_140d6d1d0(struct s_140d6d1d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t xmm9;
    uint64_t v1, v2, v6, v9, v13, v18, v35, v36, v37, v42, v43, v44, v46, v57, v58, v59, v60, v68, v71,
        v72, v76, v90, v91, v92, v96, v97, v98, v100, v110, v111, v112, v113, v120, v123, v124, v128,
        v150, v153, v160, v162, v171, v172, v173, v179, v181, v182, v193, v195, v201, v203;
    struct s_140f5c650_0 *v3;
    struct s_140d6d1d0_32 *v4;
    uint128_t v5, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v41, v45, v48, v50, v53, v61, v62, v67, v75, v95, v99, v103, v106, v114, v119, v127, v166;
    float v7, v183, v187, v202;
    void *v8, *v10, *v14, *v154, *v163, *v169, *v175, *v178, *v185, *v196, *v199;
    struct s_140d6d1d0_33 *v11;
    uint16_t v12, v151, v158, v190;
    v256_t v15, v16, v38, v39, v40, v47, v49, v51, v52, v54, v55, v56, v63, v64, v65, v66, v69, v70, v73,
        v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v93, v94, v101, v102, v104,
        v105, v107, v108, v109, v115, v116, v117, v118, v121, v122, v125, v126, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149;
    uint8_t v152;
    uint32_t v155, v156, v157, v164, v167, v168, v170, v174, v176, v177, v184, v188, v189, v191, v197,
        v200;
    struct s_140d6d1d0_34 *v159, *v161;
    struct s_141154300_3 *v165;
    struct s_142975900_0 *v180;
    struct s_140d6d1d0_35 *v186;
    struct s_140d6d1d0_36 *v192, *v194;
    struct s_142975900_3 *v198;
    int32_t v204;
    uint8_t local_117;
    uint8_t local_116[30];
    uint8_t local_f4[12];

    v1 = a1->f0x8_64;
    local_117 = a2;
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140f5c650_0 *)sub_144e23bb0(*(uint32_u *)(v2 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_140f5c650(v3, 1) == 0) {
            return 0;
        }
    }
    v4 = (struct s_140d6d1d0_32 *)a1->f0x138_64;
    if (v4->f0x18_16 == 0) {
        return 0;
    }
    v5 = v_eq32x4(xmm9, xmm9);
    *(uint64_u *)&local_116[22] = v2;
    *(uint8_t *)&local_116[1] = a3;
    *(uint64_u *)&local_116[6] = 0;
    *(uint32_u *)&local_116[2] = 0;
    *(uint32_u *)&local_116[18] = 0;
    v6 = 0;
    v7 = 0.0f;
    do {
        v8 = (void *)a1->f0xe0_64;
        *(uint64_u *)&local_f4[4] = v6;
        v9 = v6 * 24;
        v10 = v8 + v9;
        *(uint8_t *)v10 = 0;
        v11 = (struct s_140d6d1d0_33 *)sub_140c138c0(*(uint32_u *)(v4->f0x10_64 + (v6 << 2)));
        if (v11 == NULL) goto continue_b29;
        if (*(uint32_u *)(v10 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b29;
        if (!((uint8_t)sub_14121e350(*(uint64_u *)&local_116[22], v11) == 0)) {
            v12 = v11->f0x18_16;
            if (v12 == 0) goto continue_b29;
            if (__builtin_expect(!!(*(uint16_u *)&g_14ab72ec0 == 0), 0)) {
                v13 = (uint32_t)((uint64_t)v12 + 31) >> 5 << 8;
                v14 = *(ptr_u *)(a1->f0xe0_64 + v9 + 16);
                v15 = zext256_64((uint64_t)v12 - 1);
                v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
                v17 = u128(0x1, 0x0);
                v18 = 0;
                v19 = u128(0x3, 0x2);
                v20 = u128(0x5, 0x4);
                v21 = u128(0x7, 0x6);
                v22 = u128(0x9, 0x8);
                v23 = u128(0xb, 0xa);
                v24 = u128(0xd, 0xc);
                v25 = u128(0xf, 0xe);
                v26 = u128(0x11, 0x10);
                v27 = u128(0x13, 0x12);
                v28 = u128(0x15, 0x14);
                v29 = u128(0x17, 0x16);
                v30 = u128(0x19, 0x18);
                v31 = u128(0x1b, 0x1a);
                v32 = u128(0x1d, 0x1c);
                v33 = u128(0x1f, 0x1e);
                do {
                    v34 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v35 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                    v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v5);
                    v37 = v_truncsats16to8x8(((uint128_t)v36 << 64) | v36);
                    if (((uint8_t)v37 & 1) != 0) {
                        *(uint8_t *)(v14 + v18) = 0;
                    }
                    if (((uint8_t)(v37 >> 8) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 8) = 0;
                    }
                    v38 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v39 = concat256_128(v19, v17);
                    v40 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 16) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 16) = 0;
                    }
                    v43 = v_truncsats32to16x4(extract128_256(v40, 128));
                    v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 24) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 24) = 0;
                    }
                    v45 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                    v46 = v_truncsats32to16x4(v45);
                    v47 = zext256_128((((uint128_t)v46 << 64) | v46) ^ v5);
                    v48 = v_truncsats32to16x8(v16);
                    v49 = concat256_128(v48, v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
                    v50 = extract16_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 32) = 0;
                    }
                    v51 = zext256_128(v_shuffle16x8(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                    v52 = concat256_128(v48, v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
                    v53 = extract32_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 40) = 0;
                    }
                    v54 = concat256_128(v21, v20);
                    v55 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v56 = concat256_128(v_truncsats32to16x8(v55), v48);
                    v57 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 48) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 48) = 0;
                    }
                    v58 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v58 << 64) | v58) >> 56) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 56) = 0;
                    }
                    v59 = v_truncsats32to16x4(v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                    v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v5);
                    v61 = ((uint128_t)v60 << 64) | v60;
                    v62 = v_truncsats16to8x16(v16);
                    v63 = concat256_128(v62, v_truncsats16to8x16(v_zext16to32x8(v61)));
                    if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 64) = 0;
                    }
                    v64 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v61), zext256_128(v61), 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 136) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 72) = 0;
                    }
                    v65 = concat256_128(v23, v22);
                    v66 = v_sgt64x4(xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v67 = extract32_256(v_shuffle16x16(v66, v66, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v68 = v_truncsats32to16x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0) ^ v5);
                    v69 = zext256_128(((uint128_t)v68 << 64) | v68);
                    v70 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 144) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 80) = 0;
                    }
                    v71 = v_truncsats32to16x4(extract128_256(v66, 128));
                    v72 = v_truncsats32to16x4((((uint128_t)v71 << 64) | v71) ^ v5);
                    v73 = zext256_128(((uint128_t)v72 << 64) | v72);
                    v74 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 152) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 88) = 0;
                    }
                    v75 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                    v76 = v_truncsats32to16x4(v75);
                    v77 = zext256_128((((uint128_t)v76 << 64) | v76) ^ v5);
                    v78 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v77, v77, 1, 1, 1, 1)), v48);
                    v79 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 160) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 96) = 0;
                    }
                    v80 = zext256_128(v_shuffle16x8(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                    v81 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)), v48);
                    v82 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v81, v81, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 168) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 104) = 0;
                    }
                    v83 = concat256_128(v25, v24);
                    v84 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v85 = concat256_128(v_truncsats32to16x8(v84), v48);
                    v86 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v48);
                    v87 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v86, v86, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 176) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 112) = 0;
                    }
                    v88 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v48);
                    v89 = concat256_128(v62, v_truncsats16to8x16(v_shuffle64x4(v88, v88, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 184) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 120) = 0;
                    }
                    v90 = v_truncsats32to16x4(v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                    v91 = v_truncsats32to16x4((((uint128_t)v90 << 64) | v90) ^ v5);
                    v92 = v_truncsats16to8x8(((uint128_t)v91 << 64) | v91);
                    if (((uint8_t)v92 & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 128) = 0;
                    }
                    if (((uint8_t)(v92 >> 8) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 136) = 0;
                    }
                    v93 = concat256_128(v27, v26);
                    v94 = v_sgt64x4(xor256(v93, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v95 = extract32_256(v_shuffle16x16(v94, v94, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v96 = v_truncsats32to16x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v96 << 64) | v96) >> 16) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 144) = 0;
                    }
                    v97 = v_truncsats32to16x4(extract128_256(v94, 128));
                    v98 = v_truncsats32to16x4((((uint128_t)v97 << 64) | v97) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v98 << 64) | v98) >> 24) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 152) = 0;
                    }
                    v99 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                    v100 = v_truncsats32to16x4(v99);
                    v101 = zext256_128((((uint128_t)v100 << 64) | v100) ^ v5);
                    v102 = concat256_128(v48, v_truncsats32to16x8(v_shuffle64x4(v101, v101, 1, 1, 1, 1)));
                    v103 = extract16_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 160) = 0;
                    }
                    v104 = zext256_128(v_shuffle16x8(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                    v105 = concat256_128(v48, v_truncsats32to16x8(v_shuffle64x4(v104, v104, 1, 1, 1, 1)));
                    v106 = extract32_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 168) = 0;
                    }
                    v107 = concat256_128(v29, v28);
                    v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v109 = concat256_128(v_truncsats32to16x8(v108), v48);
                    v110 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v110 << 64) | v110) >> 48) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 176) = 0;
                    }
                    v111 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v111 << 64) | v111) >> 56) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 184) = 0;
                    }
                    v112 = v_truncsats32to16x4(v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                    v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ v5);
                    v114 = ((uint128_t)v113 << 64) | v113;
                    v115 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v114)), v62);
                    if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 192) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 192) = 0;
                    }
                    v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v114), zext256_128(v114), 1, 1, 1, 1)), v62);
                    if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 200) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 200) = 0;
                    }
                    v117 = concat256_128(v31, v30);
                    v118 = v_sgt64x4(xor256(v117, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v119 = extract32_256(v_shuffle16x16(v118, v118, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v120 = v_truncsats32to16x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0) ^ v5);
                    v121 = zext256_128(((uint128_t)v120 << 64) | v120);
                    v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v62);
                    if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 208) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 208) = 0;
                    }
                    v123 = v_truncsats32to16x4(extract128_256(v118, 128));
                    v124 = v_truncsats32to16x4((((uint128_t)v123 << 64) | v123) ^ v5);
                    v125 = zext256_128(((uint128_t)v124 << 64) | v124);
                    v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 1, 1, 1, 1)), v62);
                    if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 216) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 216) = 0;
                    }
                    v127 = v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                    v128 = v_truncsats32to16x4(v127);
                    v129 = zext256_128((((uint128_t)v128 << 64) | v128) ^ v5);
                    v130 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v129, v129, 1, 1, 1, 1)), v48);
                    v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)), v62);
                    if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 224) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 224) = 0;
                    }
                    v132 = zext256_128(v_shuffle16x8(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                    v133 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v132, v132, 1, 1, 1, 1)), v48);
                    v134 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)), v62);
                    if ((extract8_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 232) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 232) = 0;
                    }
                    v135 = concat256_128(v33, v32);
                    v136 = v_sgt64x4(xor256(v135, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                    v137 = concat256_128(v_truncsats32to16x8(v136), v48);
                    v138 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v48);
                    v139 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v138, v138, 0, 2, 1, 3)), v62);
                    if ((extract8_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 240) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 240) = 0;
                    }
                    v140 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v136, v136, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v48);
                    v141 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v140, v140, 0, 2, 1, 3)), v62);
                    if ((extract8_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 248) & 1) != 0) {
                        *(uint8_t *)(v14 + v18 + 248) = 0;
                    }
                    v18 = v18 + 256;
                    v142 = v_add64x4(v39, v256(0x20, 0x20, 0x20, 0x20));
                    v143 = v_add64x4(v54, v256(0x20, 0x20, 0x20, 0x20));
                    v144 = v_add64x4(v65, v256(0x20, 0x20, 0x20, 0x20));
                    v145 = v_add64x4(v83, v256(0x20, 0x20, 0x20, 0x20));
                    v146 = v_add64x4(v93, v256(0x20, 0x20, 0x20, 0x20));
                    v147 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
                    v148 = v_add64x4(v117, v256(0x20, 0x20, 0x20, 0x20));
                    v149 = v_add64x4(v135, v256(0x20, 0x20, 0x20, 0x20));
                    v17 = trunc128_256(v142);
                    v19 = extract128_256(v142, 128);
                    v20 = trunc128_256(v143);
                    v21 = extract128_256(v143, 128);
                    v22 = trunc128_256(v144);
                    v23 = extract128_256(v144, 128);
                    v24 = trunc128_256(v145);
                    v25 = extract128_256(v145, 128);
                    v26 = trunc128_256(v146);
                    v27 = extract128_256(v146, 128);
                    v28 = trunc128_256(v147);
                    v29 = extract128_256(v147, 128);
                    v30 = trunc128_256(v148);
                    v31 = extract128_256(v148, 128);
                    v32 = trunc128_256(v149);
                    v33 = extract128_256(v149, 128);
                } while (v13 != v18);
            } else {
                v150 = 0;
                v151 = v12;
                do {
                    v152 = local_117;
                    v153 = *(uint64_u *)(a1->f0xe0_64 + v9 + 16) + (v150 << 3);
                    *(uint8_t *)v153 = 0;
                    v154 = (void *)(v11->f0x10_64 + v150 * 56);
                    v155 = *(uint32_u *)v154;
                    v156 = *(uint32_u *)(v154 + 48);
                    v157 = v156 == 0 ? v155 : (v152 != 0 ? v156 : v155);
                    v158 = *(uint16_u *)&g_14ab72ec0;
                    if (v158 == 0) goto continue_b24;
                    v159 = *(ptr_u *)&g_14ab72eb8;
                    v160 = v158;
                    v161 = v159;
                    do {
                        v162 = v160 >> 1;
                        v163 = (void *)v161 + (v162 << 4);
                        v164 = *(uint32_u *)v163;
                        v160 = v164 >= v157 ? v162 : ~v162 + v160;
                        v161 = (struct s_140d6d1d0_34 *)(v164 < v157 ? (uint64_t)v163 + 16 : (uint64_t)v161);
                    } while ((int64_t)v160 > 0);
                    if ((uint64_t)v161 != (uint64_t)v159 + ((uint32_t)v158 << 4) && v161->f0x0_32 == v157) {
                        v165 = (struct s_141154300_3 *)v161->f0x8_64;
                        if (v165 == NULL || *(uint32_u *)(v153 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b24;
                        *(uint32_u *)local_f4 = 0;
                        v166 = sub_141154300(a1->f0x8_64, *(uint64_u *)&local_116[22], v154, v165, local_f4);
                        v167 = *(uint32_u *)&local_116[2];
                        if (__builtin_expect(!!((uint16_t)v167 != *(uint16_u *)&local_116[18]), 1)) {
                            v168 = v167;
                            v169 = *(ptr_u *)&local_116[6];
                        } else {
                            v170 = (uint64_t)(uint16_t)v167 + 16;
                            *(uint32_u *)&local_116[18] = v170;
                            v169 = (void *)sub_144d9c140(8, v170 << 5);
                            v171 = (uint32_t)(uint16_t)v167 << 5;
                            memcpy(v169, *(uint64_u *)&local_116[6], v171);
                            v172 = v171 + (uint64_t)v169;
                            if (v169 != NULL) {
                                *(uint128_u *)(v172 + 16) = 0;
                                *(uint64_u *)v172 = 0xffffffffffffffff;
                                *(uint32_u *)(v172 + 8) = 0;
                            }
                            *(uint128_u *)(v172 + 48) = 0;
                            v168 = *(uint32_u *)&local_116[2];
                            *(uint64_u *)(v172 + 32) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 40) = 0;
                            *(uint128_u *)(v172 + 80) = 0;
                            *(uint64_u *)(v172 + 64) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 72) = 0;
                            *(uint128_u *)(v172 + 112) = 0;
                            *(uint64_u *)(v172 + 96) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 104) = 0;
                            *(uint128_u *)(v172 + 144) = 0;
                            *(uint64_u *)(v172 + 128) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 136) = 0;
                            *(uint128_u *)(v172 + 176) = 0;
                            *(uint64_u *)(v172 + 160) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 168) = 0;
                            *(uint128_u *)(v172 + 208) = 0;
                            *(uint64_u *)(v172 + 192) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 200) = 0;
                            *(uint128_u *)(v172 + 240) = 0;
                            *(uint64_u *)(v172 + 224) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 232) = 0;
                            *(uint128_u *)(v172 + 272) = 0;
                            *(uint64_u *)(v172 + 256) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 264) = 0;
                            *(uint128_u *)(v172 + 304) = 0;
                            *(uint64_u *)(v172 + 288) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 296) = 0;
                            *(uint128_u *)(v172 + 336) = 0;
                            *(uint64_u *)(v172 + 320) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 328) = 0;
                            *(uint128_u *)(v172 + 368) = 0;
                            *(uint64_u *)(v172 + 352) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 360) = 0;
                            *(uint128_u *)(v172 + 400) = 0;
                            *(uint64_u *)(v172 + 384) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 392) = 0;
                            *(uint128_u *)(v172 + 432) = 0;
                            *(uint64_u *)(v172 + 416) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 424) = 0;
                            *(uint128_u *)(v172 + 464) = 0;
                            *(uint64_u *)(v172 + 448) = 0xffffffffffffffff;
                            *(uint32_u *)(v172 + 456) = 0;
                            *(uint128_u *)(v172 + 496) = 0;
                            *(uint64_u *)(v172 + 480) = 0xffffffffffffffff;
                            v173 = *(uint64_u *)&local_116[6];
                            *(uint32_u *)(v172 + 488) = 0;
                            if (v173 != 0) {
                                sub_144d9c130(v173);
                                v168 = *(uint32_u *)&local_116[2];
                            }
                        }
                        v174 = *(uint64_u *)&local_f4[4];
                        *(ptr_u *)&local_116[6] = v169;
                        *(uint32_u *)&local_116[2] = v168 + 1;
                        v175 = v169 + ((uint32_t)(uint16_t)v167 << 5);
                        *(uint32_u *)v175 = v174;
                        *(uint32_u *)(v175 + 4) = v150;
                        *(uint32_u *)(v175 + 8) = v166;
                        *(ptr_u *)(v175 + 16) = v11;
                        *(ptr_u *)(v175 + 24) = v154;
                        v151 = v11->f0x18_16;
                        v7 = as_f32((uint32_t)v166) + v7;
                    }
                continue_b24:
                    v150 = v150 + 1;
                } while (v150 < v151);
            }
        } else {
            sub_1415aa690(v9 + a1->f0xe0_64, v11);
        }
    continue_b29:
        v4 = (struct s_140d6d1d0_32 *)a1->f0x138_64;
        v6 = *(uint64_u *)&local_f4[4] + 1;
    } while (v6 < v4->f0x18_16);
    v176 = *(uint32_u *)&local_116[2];
    if (__builtin_expect(!!((uint16_t)v176 == 0), 1)) {
        v177 = 0;
        v178 = *(ptr_u *)&local_116[6];
    } else {
        v179 = *(uint64_u *)&g_146df5b88;
        v180 = *(ptr_u *)&local_116[22];
        v181 = (uint64_t)(uint32_t)v179 * 0x5cdcfaa7 + (v179 >> 32);
        *(uint64_u *)&g_146df5b88 = v181;
        v182 = 0;
        v178 = *(ptr_u *)&local_116[6];
        v183 = v7 * 3.051851e-5f * (float)(int32_t)((uint32_t)v181 & 0x7fff);
        v184 = v176;
        do {
            v185 = v178 + ((uint64_t)(uint32_t)v182 << 5);
            v186 = *(ptr_u *)(v185 + 24);
            if (v186 == NULL) goto continue_b117;
            v187 = *(float_u *)(v185 + 8);
            if (v187 >= v183) {
                v188 = v186->f0x0_32;
                v189 = v186->f0x30_32;
                v191 = v189 == 0 ? v188 : (local_117 != 0 ? v189 : v188);
                v190 = *(uint16_u *)&g_14ab72ec0;
                if (v190 != 0) {
                    v192 = *(ptr_u *)&g_14ab72eb8;
                    v193 = v190;
                    v194 = v192;
                    do {
                        v195 = v193 >> 1;
                        v196 = (void *)v194 + (v195 << 4);
                        v197 = *(uint32_u *)v196;
                        v193 = v197 >= v191 ? v195 : ~v195 + v193;
                        v194 = (struct s_140d6d1d0_36 *)(v197 < v191 ? (uint64_t)v196 + 16 : (uint64_t)v194);
                    } while ((int64_t)v193 > 0);
                    if ((uint64_t)v194 != (uint64_t)v192 + ((uint32_t)v190 << 4) && v194->f0x0_32 == v191) {
                        v198 = (struct s_142975900_3 *)v194->f0x8_64;
                        if (v198 != NULL) {
                            *(uint8_t *)local_116 = 0;
                            v199 = v185 + 16;
                            if ((uint8_t)sub_142975900(v180, *(uint64_u *)v199, v186, v198, local_116) == 0) {
                                if (*(uint8_t *)local_116 == 1) {
                                    sub_1415aa700(((uint64_t)*(uint32_u *)(v185 + 4) << 3) + *(uint64_u *)(a1->f0xe0_64 + (uint64_t)*(uint32_u *)v185 * 24 + 16), v186);
                                }
                            } else {
                                sub_1415aa690((uint64_t)*(uint32_u *)v185 * 24 + a1->f0xe0_64, *(uint64_u *)v199);
                                if ((uint8_t)sub_1418d8bd0(a1, v186, v185, local_117, *(uint8_t *)&local_116[1]) != 0) {
                                    v177 = (v182 & 0xffffffffffffff00) | 1;
                                    v178 = *(ptr_u *)&local_116[6];
                                    goto L_b120;
                                }
                            }
                        }
                    }
                }
                v200 = v184 - 1;
                v178 = *(ptr_u *)&local_116[6];
                *(v256_u *)(v178 + (((uint32_t)v182 & 0xffff) << 5)) = *(v256_u *)(v178 + ((v200 & 0xffff) << 5));
                if ((uint16_t)v200 == 0) break;
                v201 = *(uint64_u *)&g_146df5b88;
                v202 = v7 - v187;
                v203 = (uint64_t)(uint32_t)v201 * 0x5cdcfaa7 + (v201 >> 32);
                *(uint64_u *)&g_146df5b88 = v203;
                v182 = 0xffffffff;
                v184 = v200;
                v183 = v202 * 3.051851e-5f * (float)(int32_t)((uint32_t)v203 & 0x7fff);
                v7 = v202;
            } else {
                v183 = v183 - v187;
            }
        continue_b117:
            v204 = (uint32_t)v182 + 1;
            v182 = (uint32_t)v204;
        } while (v204 < (uint16_t)v184);
        v177 = 0;
    }
L_b120:
    if (*(uint16_u *)&local_116[18] == 0 || v178 == NULL) {
        return v177;
    }
    sub_144d9c130(v178);
    return v177;
}
