#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3e510.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de870.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8920.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"
#include "americas/src/sub_story/game/animation/animation_145b56db0.h"

void sub_145aeaec0(void)
{
    struct s_145aeaf30_0 *v1;

    v1 = (struct s_145aeaf30_0 *)sub_144f97130(0x9c78);
    sub_145aeaf70(v1);
    *(ptr_u *)&g_148564288 = v1;
    sub_145aeaf30(v1);
    sub_145aeaf00(); return;
}

void sub_145aeaf00(void)
{
    *(uint64_u *)&g_147b97378 = sub_141adcc20("postfx_splines", 0);
    sub_145aeb140(); return;
}

void sub_145aeaf30(struct s_145aeaf30_0 *a1)
{
    uint8_t local_b0[152];

    if (a1->f0x58_32 != 0) {
        do {
        } while ((uint8_t)sub_145aeb0b0((void *)a1 + 88, local_b0) != 0);
    }
    sub_145aeafb0(a1); return;
}

struct s_145aeaf70_0 *sub_145aeaf70(struct s_145aeaf70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    sub_141d3e510((void *)a1 + 88);
    return a1;
}

void sub_145aeafb0(struct s_145aeafb0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint64_u *)&g_147b973f8;
    v2 = (uint8_t)sub_145aeb010(*(uint64_u *)&g_14abcd240, *(int8_t *)&g_147b97407 < 0 ? (uint64_t)&g_147b973f8 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), a1);
    a1->f0x20_8 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = sub_145aeb1e0(a1);
    }
    a1->f0x20_8 = v3;
    return;
}

int32_t sub_145aeb010(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_145aeb040(a3);
    return sub_145aeb070(a1, a2, a3);
}

void sub_145aeb040(uint64_t a1)
{
    sub_1411b37f0(sub_145aeb060(), a1); return;
}

struct class_14659e650 *sub_145aeb060(void)
{
    return *(ptr_u *)&g_14693f9f8;
}

int32_t sub_145aeb070(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, "meta", sub_145aeb060(), a3);
}

int8_t sub_145aeb0b0(struct s_145aeb0b0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    uint64_t v10;
    void *v11;

    if (__builtin_expect(!!(a1->f0x4_32 == a1->f0x8_32), 0)) {
        v1 = 0;
    } else {
        do {
            v2 = a1->f0x0_32;
            v3 = v2 - 1;
            do {
                v4 = a1->f0x4_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v4 == v7) {
                    v10 = v9 & v3;
                    memcpy(a2, v10 * 152 + a1->f0x18_64, 152);
                    v11 = (void *)a1->f0x10_64;
                    *(uint32_u *)(v11 + (v10 << 2)) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (a1->f0x4_32 != a1->f0x8_32);
        v1 = 0;
    }
    return v1;
}

void sub_145aeb140(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b97378;
    if (v1 == 0) {
        return;
    }
    sub_145a58a70(&g_147b97380, v1);
    sub_141c547d0(&g_147b97380, 0x29304e07, 1);
    sub_141c547d0(&g_147b97380, 0x3131e5e4, 1);
    sub_141c547d0(&g_147b97380, 0x6655b272, 1);
    sub_145937d20(&g_147b97380, 0xe6fa3957, 1);
    sub_1415063e0(&g_147b97380, 0x1eabb23d, 1);
    sub_141c54610(&g_147b97380, 0x5609167f, 1);
    sub_145a58a50(&g_147b97380); return;
}

int32_t sub_145aeb1e0(struct s_145aeb1e0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint64_t v2, v3, v7;
    struct s_145b56db0_16 *v5;
    uint16_t v6;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[150];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        return v1;
    }
    *(ptr_u *)&local_108[8] = (void *)a1 + 40;
    v2 = 0;
    v3 = 0;
    for (;;) {
        *(uint32_u *)&local_d8[128] = 0;
        *(uint64_u *)&local_d8[142] = 0;
        *(uint64_u *)&local_d8[136] = 0;
        if ((uint8_t)sub_1428f8920(a1->f0x0_64 + v2, local_d8) == 0) break;
        *(uint64_u *)local_108 = 0;
        v4 = *(uint32_u *)&local_d8[128];
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_f8 = 0;
        sub_1405dfe30(local_d8, v4, local_108, &local_e0, &local_e8, &local_f0, &local_f8);
        v5 = (struct s_145b56db0_16 *)sub_145b56db0(a1, *(uint32_u *)local_108, *(uint32_u *)&local_108[4], &local_e0, &local_e8, &local_f0, &local_f8);
        *(ptr_u *)&local_d8[136] = v5;
        if (v5 == NULL) break;
        v6 = a1->f0x30_16;
        if (v6 != a1->f0x32_16) {
            v7 = v6;
        } else {
            sub_141fb4d60(*(uint64_u *)&local_108[8], (uint64_t)v6 + 16, v6);
            v7 = a1->f0x30_16;
        }
        a1->f0x30_16 = v7 + 1;
        memcpy((uint64_t)(uint16_t)v7 * 152 + a1->f0x28_64, local_d8, 152);
        v3 = v3 + 1;
        v2 = v2 + 32;
        if (v3 >= a1->f0x8_16) {
            return v1;
        }
    }
    return 0;
}
