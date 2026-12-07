#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_140688a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/control/control_14074e010.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/system/system_140b02d40.h"
#include "americas/src/sub_story/game/system/system_140b02da0.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c160.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113acf0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"
#include "americas/src/sub_story/game/physics/physics_1416b0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5240.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/physics/physics_142001f20.h"
#include "americas/src/sub_story/game/physics/physics_142001ff0.h"
#include "americas/src/sub_story/game/physics/physics_142002080.h"
#include "americas/src/sub_story/game/animation/animation_142002110.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/physics/physics_142bb5bc0.h"
#include "americas/src/sub_story/game/physics/physics_142bb5c30.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"
#include "americas/src/sub_story/game/scene/scene_143176180.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_14411e650.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/renderer/renderer_14529b8f0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5360.h"
#include "americas/src/sub_story/game/animation/animation_14583ebc0.h"
#include "americas/src/sub_story/game/peds/peds_145992e30.h"
#include "americas/src/sub_story/game/animation/animation_145aab4f0.h"
#include "americas/src/sub_story/game/scene/scene_145b4e7e0.h"
#include "americas/src/sub_story/game/animation/MotionStore.h"

int32_t sub_1431ad220(struct s_1431ad220_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1431ad220_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    sub_1431ad310(a1);
    if (a1->f0x14_32 > 7) {
        return 0;
    }
    v1 = (struct s_1431ad220_32 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a4;
    }
    v1->f0x0_32 = (uint32_t)sub_1431ad3b0(a1);
    v1->f0x4_32 = a2;
    v1->f0x8_32 = a3;
    v1->f0x18_16 = 0;
    v1->f0x1c_32 = 0;
    v2 = a1->f0x14_32;
    if (v2 != a1->f0x10_32) {
        v3 = v2;
        v4 = (void *)a1->f0x18_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x14_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x18_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v5;
        v3 = a1->f0x14_32;
    }
    a1->f0x14_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_1416b0dc0(a1);
    return v1->f0x0_32;
}

void sub_1431ad310(struct s_1431ad310_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v4, *v7;
    uint64_t v3;
    uint8_t v5;
    struct s_1431ad310_32 *v8;
    uint64_t local_18;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    v5 = 0;
    do {
        v6 = a1->f0x70_32;
        v7 = ((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3);
        for (;;) {
            v8 = ((struct s_1431ad310_32 *)(*(ptr_u *)v4));
            if (v8->f0x0_32 == v6) goto continue_1431ad342;
            if (v8->f0x19_8 == 1 && *(uint32_u *)&g_14abbef44 >= v8->f0x1c_32) break;
        continue_1431ad342:
            v4 = ((char *)(v4)) + 8;
            if (v4 == v7) {
                if ((v5 & 1) == 0) {
                    return;
                }
                a1->f0x8_64 = 0;
                sub_1416b0dc0(a1); return;
            }
        }
        local_18 = (uint64_t)v4;
        sub_1416b0b90(a1, &local_18, 0);
        v2 = (void *)a1->f0x18_64;
        v3 = a1->f0x14_32;
        v4 = (void *)local_18;
        v5 = 1;
    } while ((uint64_t)v4 != (uint64_t)v2 + (v3 << 3));
    a1->f0x8_64 = 0;
    sub_1416b0dc0(a1); return;
}

int32_t sub_1431ad3b0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 + 1;
    return v1;
}

uint64_t sub_1431ad3c0(struct s_1431ad3c0_0 *a1, struct s_1431ad3c0_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    struct s_1431ad3c0_32 *v2, *v5;
    struct s_1431ad3c0_1 *v4;

    if (a1->f0x8_64 != (uint64_t)a2) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_1431ad3c0_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        }
        v4 = (struct s_1431ad3c0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1431ad3c0_32 *)v4->f0x18_64;
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v4, 0)(v4, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x28_32 = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0x3f8000003f800000;
    a1->f0x1c_32 = 0;
    a1->f0x3c_64 = 0x3e0000003e000000;
    a1->f0x68_64 = 0;
    return 0x3e0000003e000001;
}

int32_t sub_1431ad480(uint8_t a1)
{
    return a1 < 10 ? (uint32_t)a1 : (uint32_t)(uint8_t)(a1 - 10);
}

uint64_t sub_1431ad490(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint8_t)sub_144ead9e0(a2) != 0 ? (uint32_t)0x1c3fb744 : 0x5f46e0f9;
    return 0x1c3fb744;
}

void sub_1431ad4c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint8_t)sub_144ead9e0(a2) != 0 ? (uint32_t)0xdd86aa56 : 0x8f4fa568;
    return;
}

int32_t sub_1431ad4f0(uint32_t a1)
{
    return a1 != 0xb416790 ? (uint32_t)0 : 46;
}

int8_t sub_1431ad510(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0x89d0343a && a1 != 0xbf510728 && a1 != 0x65d316e0) {
        v1 = 0;
    }
    return v1;
}

void sub_1431ad530(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148008a38;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148008a38 = 0;
    *(uint32_u *)&g_148008a40 = 0;
    *(uint8_t *)&g_148008a30 = 1;
    return;
}

void sub_1431ad570(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3;
    uint8_t v5;
    void *v6;

    if (((a1 == 0) | (a4 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = v2 & a4;
    v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 3));
    v5 = v4 != 0;
    if (((v4 == a4) | (v4 == 0)) == 0) {
        v6 = ((char *)(a2)) + 8;
        do {
            v3 = (uint32_t)(((uint64_t)v6 + (v3 << 3) - (uint64_t)a2) >> 3) & v2;
            v7 = *(uint32_u *)(((char *)(a2)) + (v3 << 3));
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a4);
    }
    if (v5 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(a2)) + (v3 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_1431ad5e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab73b88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab73b88 = 0;
    *(uint32_u *)&g_14ab73b90 = 0;
    *(uint8_t *)&g_14ab73b80 = 1;
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_14ab73b98)));
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_14ab73ba8))); return;
}

uint64_t sub_1431ad630(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1431ad630_32 *v2, *v4;
    uint64_t v3, v5, v9;
    void *v6;
    uint32_t v7, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148008b08;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140005030_32 *)(*(ptr_u *)&g_148008b00));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1431ad630_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != a1) {
        return 0;
    }
    v8 = v4->f0x4_32;
    if (v8 != 0) {
        v9 = sub_1431ad6c0(v8);
        if (a2 == NULL || v9 == 0) {
            return v9;
        }
        *(uint32_u *)a2 = v8;
        return v9;
    }
    return 0;
}

uint64_t sub_1431ad6c0(uint32_t a1)
{
    int16_t v1;
    struct s_1431ad6c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab73b90;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab73b88));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1431ad6c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_1431ad730(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148008b00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148008b00 = 0;
    *(uint32_u *)&g_148008b08 = 0;
    *(uint8_t *)&g_148008af8 = 1;
    return;
}

void sub_1431ad770(uint32_t a1, uint32_t a2, float a3, int32_t a4)
{
    int32_t v1;
    struct s_1431ad770_32 *v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v4, *v9;
    uint128_t v6, v10;

    if (a2 == 0) {
        v1 = 1;
    } else {
        v2 = ((struct s_1402d9100_33 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x80_32;
        if (v3 == 0) {
            v1 = 1;
        } else {
            v4 = (void *)v2->f0x88_64;
            v5 = v3 - 1;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1431ad7ef;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) {
                            v1 = 1;
                            goto break_b14;
                        }
                        v15 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                        if (v15 == -1) {
                            v1 = 1;
                            goto break_b14;
                        }
                        if ((int32_t)v15 < 0) {
                            v1 = 0;
                            goto break_b14;
                        }
                        v1 = v15 < 4 ? v15 : 4;
                        goto break_b14;
                    continue_1431ad7ef:
                        v16 = (v12 - 1) & v12;
                        v12 = v16;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v1 = 1;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    }
break_b14:
    if (a1 <= 5) {
        sub_1422777e0(((void *)(*(uint64_u *)&g_14a02df80)), a1 + 3, a2, (uint32_t)(v1 > a4 ? v1 : a4), a3, 0);
    }
    return;
}

void sub_1431ad880(uint32_t a1)
{
    struct class_1461981b8 *v1;

    if (a1 == 8) {
        v1 = ((struct class_1461981b8 *)(*(ptr_u *)&g_148008b10));
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
            *(uint64_u *)&g_148008b10 = 0;
        }
    }
    return;
}

void sub_1431ad8b0(void)
{
    struct s_1431ad8b0_32 *v1, *v3;
    uint64_t v2, v4, v6, v8;
    struct s_1431ad8b0_33 *v5, *v7;

    v1 = ((struct s_1424a2fa0_16 *)(*(ptr_u *)&g_149aa2718));
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144d9c130(v2);
        v3 = ((struct s_1424a2fa0_16 *)(*(ptr_u *)&g_149aa2718));
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x0_8 = 1;
    v4 = v3->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v3->f0x20_64 = 0;
    v3->f0x28_32 = 0;
    v3->f0x18_8 = 1;
    v5 = ((struct s_1424a2fa0_16 *)(*(ptr_u *)&g_149aa2720));
    v6 = v5->f0x8_64;
    if (v6 == 0) {
        v7 = v5;
    } else {
        sub_144d9c130(v6);
        v7 = ((struct s_1424a2fa0_16 *)(*(ptr_u *)&g_149aa2720));
    }
    v5->f0x8_64 = 0;
    v5->f0x10_32 = 0;
    v5->f0x0_8 = 1;
    v8 = v7->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v7->f0x20_64 = 0;
    v7->f0x28_32 = 0;
    v7->f0x18_8 = 1;
    return;
}

uint64_t sub_1431ad970(uint32_t a1, uint8_t a2)
{
    struct s_1431ad970_32 *v1;

    if (a2 == 0) {
        v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149aa2718));
    } else {
        v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149aa2720));
    }
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, a1)));
}

uint64_t sub_1431ad9a0(uint32_t a1, uint8_t a2)
{
    struct s_1431ad9a0_32 *v1;

    if (a2 == 0) {
        v1 = ((struct s_1408fe830_32 *)(*(ptr_u *)&g_149aa2718));
    } else {
        v1 = ((struct s_1408fe830_32 *)(*(ptr_u *)&g_149aa2720));
    }
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, a1)));
}

int32_t sub_1431ad9d0(uint32_t a1)
{
    if (a1 == 0x994edfe1) {
        return 1;
    }
    if (a1 == 0xc801d6c) {
        return 2;
    }
    if (a1 != 0x74e06fac) {
        return (uint32_t)(a1 == 0x3a423fe8) << 2;
    }
    return 3;
}

void sub_1431ada10(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14ab72fa8;
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab72fa8 = 0;
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v5)) + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    *(uint64_u *)&g_14ab72fa8 = 0;
    return;
}

struct s_1431adb40_0 *sub_1431adb40(struct s_1431adb40_0 *a1, float a2, float a3, uint64_t a4)
{
    a1->f0x8_64 = (uint64_t)((((uint128_t)a4 << 64) | 0xffffffff) >> 32);
    a1->f0x0_64 = (uint32_t)f32_to_i64_trunc(a3 * 0.1f) | (f32_to_i64_trunc(a2 * 0.1f) << 32);
    return a1;
}

struct s_1431adb80_0 *sub_1431adb80(struct s_1431adb80_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a4 | a3;
    return a1;
}

void sub_1431adba0(void *a1, struct s_1431adba0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1431adba0_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4, v10, v13, v14, v15, v18, v26, v28, v29, v32, v34, v35, v38, v40, v47, v55, v56, v58,
        v60, v61, v62, v65, v67, v68, v69, v70, v71, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v87, v88, v89, v90, v91, v92, v93, v96, v97;
    uint64_t v5, v9, v11, v20, v21, v22, v23, v24, v25, v49, v50, v51, v52, v53, v54, v74, v94, v95;
    struct s_1431adba0_33 *v6;
    void *v7, *v8, *v16, *v19, *v30, *v33, *v42, *v59, *v63, *v66, *v72, *v86;
    int32_t v12, v37;
    uint128_t v17, v27, v31, v39, v41, v43, v44, v46, v64;
    bool v36;
    struct s_1431adba0_34 *v45;
    struct s_1431adba0_35 *v48;
    uint8_t v57;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = (struct s_1431adba0_32 *)a5;
    v2 = ((struct s_140004b40_0 *)(((char *)(a1)) + 0x4410));
    sub_140004b40(v2);
    local_98 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_98, local_88);
    sub_1431adb40(((struct s_140007b80_0 *)(local_d8)), *(uint32_u *)local_88, *(uint32_u *)&local_88[4], a4);
    v3 = v1->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_1431adba0_33 *)a6;
        local_f8 = (uint64_t)v2;
        local_f0 = (uint64_t)a2;
        v7 = ((char *)((void *)v1)) + ((uint64_t)v3 << 3);
        v8 = ((char *)((void *)v1)) + 8;
        v9 = *(uint64_u *)local_d8;
        v10 = *(uint32_u *)a1;
        v11 = *(uint64_u *)&local_d8[8];
        local_e0 = (uint64_t)a1;
        v12 = v6->f0x18_32;
        *(uint64_u *)&local_c8[40] = v9;
        v13 = v6->f0x14_32;
        *(uint64_u *)&local_c8[24] = v10;
        *(uint64_u *)&local_c8[32] = v11;
        local_e4 = v10 - 1;
        local_100 = (uint64_t)a1 + 16;
        local_e8 = v12;
        v14 = v12 > 1 ? v12 : 1;
        v15 = v13 + 1;
        v16 = v8;
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)v16;
            if (v18 == 0) goto continue_b22;
            sub_1431adb80(((struct s_140007b80_0 *)(local_c8)), *(uint64_u *)&local_c8[40], *(uint64_u *)&local_c8[32], v18);
            v19 = (void *)local_100;
            if (*(uint32_u *)&local_c8[24] != 0) {
                v20 = *(uint64_u *)&local_c8[8];
                v21 = (*(uint64_u *)local_c8 ^ v20) * 0x9ddfea08eb382d69;
                v22 = ((v21 >> 47) ^ (v20 ^ v21)) * 0x9ddfea08eb382d69;
                v23 = ((v22 >> 47) ^ v22) * 0x9ddfea08eb382d69;
                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (v25 >> 33) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & local_e4;
                    v30 = ((char *)(v19)) + (uint64_t)v29 * 272;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v32 != 0), 0)) {
                        v33 = ((char *)(v30)) + 16;
                        v34 = (uint16_t)v32;
                        for (;;) {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(((char *)(v33)) + (v35 << 4)) == v23) {
                                v36 = (v35 | (v29 << 4)) != -1;
                                if ((((int32_t)local_e8 < 1) | v36) == 0) {
                                    v37 = v15;
                                    v38 = v14;
                                    goto L_b16;
                                }
                                v39 = *(uint32_u *)(g_14616be30 + ((uint64_t)v36 << 2));
                                v17 = insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)v17)), 0, 32);
                                goto continue_b22;
                            }
                            v40 = (v34 - 1) & v34;
                            if (v40 == 0) break;
                            v34 = v40;
                        }
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
            }
            if (__builtin_expect(!!((int32_t)local_e8 <= 0), 1)) {
                v41 = 0x3f800000;
                v17 = insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)v17)), 0, 32);
                goto continue_b22;
            }
            v37 = v15;
            v38 = v14;
            do {
            L_b16:
                v42 = ((char *)((void *)v6)) + ((int64_t)(v37 % 2) << 3);
                if (*(uint32_u *)v42 != a4 || *(uint32_u *)(((char *)(v42)) + 4) != v18) goto continue_1431ade33;
                v43 = 0x3c23d70a;
                v17 = insert128(v43, as_u32(as_f32((uint32_t)v43) + as_f32((uint32_t)v17)), 0, 32);
                goto continue_b22;
            continue_1431ade33:
                v37 = v37 + 1;
                v38 = v38 - 1;
            } while (v38 != 0);
            v44 = 0x3f800000;
            v17 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v17)), 0, 32);
        continue_b22:
            *(uint32_u *)(((char *)(v16)) + 4) = v17;
            if (v16 != v7) {
                v16 = ((char *)(v16)) + 8;
            } else {
                break;
            }
        }
        v45 = (struct s_1431adba0_34 *)a5;
        v4 = v45->f0x8_32;
        v46 = sub_14503ff50(0.0, v17);
        v47 = v45->f0x4_32;
        if (v47 == 0) {
            v48 = (struct s_1431adba0_35 *)local_e0;
        } else {
            v48 = (struct s_1431adba0_35 *)local_e0;
            v49 = v47;
            for (;;) {
                if (*(float_u *)(((char *)(v8)) + 4) >= as_f32((uint32_t)v46)) break;
                if (v49 == 1) goto L_b30;
                v8 = ((char *)(v8)) + 8;
                v49 = v49 - 1;
            }
            v4 = *(uint32_u *)v8;
        }
    L_b30:
        if (v4 == 0) {
            v2 = (struct s_140004b40_0 *)local_f8;
            a2 = (struct s_1431adba0_1 *)local_f0;
            v4 = 0;
            v5 = 0;
        } else {
            sub_1431adb80(((struct s_140007b80_0 *)(local_c8)), *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8], v4);
            v50 = *(uint64_u *)&local_c8[8];
            v51 = (*(uint64_u *)local_c8 ^ v50) * 0x9ddfea08eb382d69;
            v52 = ((v51 >> 47) ^ (v50 ^ v51)) * 0x9ddfea08eb382d69;
            v5 = ((v52 >> 47) ^ v52) * 0x9ddfea08eb382d69;
            v53 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
            v55 = (v54 >> 33) ^ v54;
            v56 = v55 >> 7;
            v57 = (uint8_t)v55 & 0x7f;
            v58 = v48->f0x0_32;
            v59 = (void *)local_100;
            if (v58 == 0) {
                __trap("bp");
            }
            v60 = v58 - 1;
            v61 = v56;
            for (;;) {
                v62 = v61 & v60;
                v63 = ((char *)(v59)) + (uint64_t)v62 * 272;
                v64 = *(uint128_t *)v63;
                v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v65 != 0), 0)) {
                    v66 = ((char *)(v63)) + 16;
                    v67 = (uint16_t)v65;
                    for (;;) {
                        v68 = ctz32(v67);
                        if (*(uint64_u *)(((char *)(v66)) + (v68 << 4)) == v5) {
                            v69 = v58 << 4;
                            v70 = v68 | (v62 << 4);
                            if (v70 == v69) {
                                v71 = v69;
                                v72 = (void *)local_100;
                                v2 = (struct s_140004b40_0 *)local_f8;
                                a2 = (struct s_1431adba0_1 *)local_f0;
                                v73 = v71 & 0xf;
                                v74 = v71 >> 4;
                                v75 = v73;
                                v76 = *(uint32_u *)(((char *)(v72)) + v74 * 272 + (v73 << 4) + 24) + 1;
                            } else {
                                a2 = (struct s_1431adba0_1 *)local_f0;
                                v2 = (struct s_140004b40_0 *)local_f8;
                                v72 = (void *)local_100;
                                v77 = v70;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v72)) + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) goto continue_1431ae115;
                                    v78 = v77;
                                    v79 = v78 & 0xf;
                                    v74 = v78 >> 4;
                                    v75 = v79;
                                    v76 = *(uint32_u *)(((char *)(v72)) + v74 * 272 + (v79 << 4) + 24) + 1;
                                    goto L_b65;
                                continue_1431ae115:
                                    v80 = v77 + 1;
                                    v77 = v80;
                                } while (v69 != v77);
                                v81 = v69;
                                v82 = v81 & 0xf;
                                v74 = v81 >> 4;
                                v75 = v82;
                                v76 = *(uint32_u *)(((char *)(v72)) + v74 * 272 + (v82 << 4) + 24) + 1;
                            }
                        L_b65:
                            *(uint32_u *)(((char *)(v72)) + v74 * 272 + (v75 << 4) + 24) = v76;
                            goto L_b52;
                        }
                        v83 = (v67 - 1) & v67;
                        if (v83 == 0) break;
                        v67 = v83;
                    }
                }
                v84 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                if (v84 != 0) break;
                v61 = v62 + 1;
                v59 = (void *)local_100;
            }
            v85 = v48->f0x4_32;
            v86 = (void *)local_100;
            if (v85 == v58 * 1392 / 100) {
                __trap("bp");
            }
            v87 = ctz32(v84);
            v88 = v58 << 4;
            v89 = (v62 << 4) | v87;
            *(uint8_t *)(((char *)(v63)) + v87) = v57;
            v48->f0x4_32 = v85 + 1;
            if (v89 == v88) {
                v90 = v88;
                v2 = (struct s_140004b40_0 *)local_f8;
                a2 = (struct s_1431adba0_1 *)local_f0;
            } else {
                a2 = (struct s_1431adba0_1 *)local_f0;
                v2 = (struct s_140004b40_0 *)local_f8;
                v91 = v89;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) {
                        v90 = v91;
                        goto L_b48;
                    }
                    v92 = v91 + 1;
                    v91 = v92;
                } while (v88 != v91);
                v90 = v88;
            }
        L_b48:
            v93 = v90 & 0xf;
            v94 = v90 >> 4;
            v95 = (v93 << 4) + (v94 * 272 + (uint64_t)v86);
            *(uint64_u *)(v95 + 16) = v5;
            *(uint32_u *)(v95 + 24) = 0;
            v96 = v93;
            v97 = 1;
            *(uint32_u *)(((char *)(v86)) + v94 * 272 + (v96 << 4) + 24) = v97;
        }
    }
L_b52:
    a2->f0x0_32 = v4;
    a2->f0x8_64 = v5;
    sub_144d9dab0(v2);
    return;
}

void *sub_1431ae170(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = ((char *)(v2)) + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(((char *)(v25)) + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 272;
    } while (v13 != v12);
    return v2;
}

void sub_1431ae300(void)
{
    uint64_t v1;

    sub_143176180(((struct s_140003fc0_0 *)(&g_148008d18)));
    v1 = *(uint64_u *)&g_148008d20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148008d20 = 0;
    *(uint32_u *)&g_148008d18 = 0;
    return;
}

int8_t sub_1431ae340(uint32_t a1)
{
    uint64_t v1, v3, v4;
    struct s_14004d4a0_0 *v2;
    uint8_t local_12;
    uint8_t local_11;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_11 = 0;
    v3 = sub_14004d4a0(v2, 0xd3df3a81, &local_11);
    if ((uint8_t)v3 != 0) {
        return local_11 ^ 1;
    }
    local_12 = 0;
    v4 = sub_14004d4a0(v2, 0x810f5e15, &local_12);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        if (local_12 != 1) {
            return 1;
        }
    }
    return 0;
}

void sub_1431ae3b0(uint32_t a1)
{
    struct s_143175a10_0 *v1;

    if (a1 == 1) {
        v1 = ((struct s_143175a10_0 *)(*(ptr_u *)&g_14a9ecac0));
        if (v1 != NULL) {
            sub_143175a10(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88); return;
        }
    }
    return;
}

int8_t sub_1431ae3f0(void)
{
    sub_145b4e7e0();
    return 1;
}

void sub_1431ae400(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148009560;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148009560 = 0;
    *(uint32_u *)&g_148009568 = 0;
    *(uint8_t *)&g_148009558 = 1;
    return;
}

void sub_1431ae440(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149099af8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149099af8 = 0;
    *(uint32_u *)&g_149099b00 = 0;
    *(uint8_t *)&g_149099af0 = 1;
    return;
}

uint64_t sub_1431ae480(uint32_t a1)
{
    int16_t v1;
    struct s_1431ae480_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149099b00;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_149099af8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1431ae480_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_1431ae4f0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149099ae0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149099ae0 = 0;
    *(uint32_u *)&g_149099ae8 = 0;
    *(uint8_t *)&g_149099ad8 = 1;
    return;
}

int32_t class_1463d0ee0__vf5(uint64_t a1, uint32_t a2)
{
    return sub_1422789a0(((struct s_14107bf80_0 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

int32_t class_1463d0ee0__vf6(uint64_t a1, uint32_t a2)
{
    return sub_142278bb0(((struct s_14107bf80_0 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

uint64_t sub_1431ae550(void)
{
    uint64_t v1;
    struct class_1463d0ee0 *v2;

    ((uint64_t (*)(FD_ANYARGS))sub_145b54e40)(  &v1);
    v2 = ((struct class_1463d0ee0 *)(*(ptr_u *)&g_148009570));
    if (v2 != NULL) {
        v1 = v2->vt->vf0(v2, 1);
    }
    *(uint64_u *)&g_148009570 = 0;
    return v1;
}

int8_t sub_1431ae580(void)
{
    sub_14583ebc0();
    return 1;
}

int32_t class_1463d0f20__vf5(uint64_t a1, uint32_t a2)
{
    return sub_142278dc0(((struct s_1402a4a80_32 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

int32_t class_1463d0f20__vf6(uint64_t a1, uint32_t a2)
{
    return sub_142278f40(((struct s_1402a4a80_32 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

void sub_1431ae5b0(void)
{
    struct class_1463d0f20 *v1;

    v1 = ((struct class_1463d0f20 *)(*(ptr_u *)&g_148009578));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(uint64_u *)&g_148009578 = 0;
    return;
}

int8_t sub_1431ae5e0(void)
{
    sub_145aab4f0();
    return 1;
}

void class_1463d0f80::vf3()
{
    uint64_t r8;
    struct s_1431ae5f0_33 *v1;
    struct s_1431ae5f0_37 *v2;
    void *v3;
    uint64_t v4;
    struct s_1431ae5f0_35 *v5;
    uint8_t v6;
    struct s_1431ae5f0_39 *v7;
    struct s_1431ae5f0_40 *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140032520_53 *)(*(ptr_u *)(this->f0x8_64 + 1768)));
    if (v1 == NULL || v1->f0x44_32 != 0x1fcf7454) {
        v2 = (struct s_1431ae5f0_37 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x1d0_64 + 8) + 156));
        if (v2 != NULL) {
            *(uint8_t *)(v2->f0x668_64 + 392) = 1;
        }
    } else {
        v3 = ((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24;
        if (*(uint32_u *)(*(uint64_u *)(this->f0x1d0_64 + 8) + 1060) != 0x3e7d5826) {
            v4 = (r8 & 0xffffffffffffff00) | 1;
        } else {
            v4 = 0;
        }
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(v3)), 0xe3968d14, v4);
    }
    if (this->f0x30c_32 == 1) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa9976948);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x507ba131, 1);
        v5 = ((struct s_1431ae5f0_35 *)(*(ptr_u *)(this->f0x1d0_64 + 8)));
        v6 = *(uint8_t *)(((char *)((void *)v5)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
        if (v6 != 30) {
            v7 = ((struct s_1431ae5f0_39 *)(*(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 160)));
            if (v7 != NULL) {
                v8 = (struct s_1431ae5f0_40 *)v7->f0x18_64;
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x507ba131, 1);
            }
        }
    }
    local_28 = 0;
    local_38 = 0;
    sub_1431afb70(((struct s_141c98200_0 *)(this)), ((uint64_t)(&local_38)), &local_28);
    sub_14074e060(((struct class_14633aac0 *)(this))); return;
}

uint64_t class_1463d0f80::vf4(uint128_t a2)
{
    struct s_1431ae810_33 *v1;
    struct s_1431ae810_36 *v2;
    uint64_t v3, v10;
    uint128_t v4, v5;
    float v6, v8;
    uint32_t v7;
    void *v9;

    v1 = ((struct s_140032520_53 *)(*(ptr_u *)(this->f0x8_64 + 1768)));
    if (v1 != NULL && v1->f0x44_32 == 0x1fcf7454) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xe3968d14, *(uint32_u *)(*(uint64_u *)(this->f0x1d0_64 + 8) + 1052) != 0x3e7d5826);
    }
    v2 = ((struct s_1431ae810_36 *)(*(ptr_u *)*(uint64_u *)(this->f0x1d0_64 + 8)));
    if (this->f0x339_8 == 1) {
        v3 = ((uint64_t)(((char *)(sub_144f12500(v2->f0x9c_32))) + 533));
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
    }
    if ((*(uint8_t *)(((char *)(sub_144f12500(v2->f0x9c_32))) + 533) & 0x20) == 0) {
        v4 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_143caff60)(v2->f0x20_64,   &v5);
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) + -1.0f), 0, 32);
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x3298b583, v4);
    this->sub_1431ae9a0(v2, a2);
    this->sub_14529b8f0(v2->f0x9c_32, a2);
    v6 = this->f0x318_f32;
    if (!(v6 >= 0.0f)) {
        v7 = this->f0x31c_32;
        if (v7 == 0 || *(uint32_u *)&g_14abbef40 - v7 < 5001) {
            return v7;
        }
        return sub_142001f20(this);
    }
    v8 = v6 + as_f32((uint32_t)a2);
    this->f0x318_f32 = v8;
    v9 = (void *)sub_144f20ff0(v2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = sub_140688aa0(v9, 0);
    }
    if (v8 > 1.0f || (uint8_t)v10 != 0) {
        sub_142001f20(this);
    }
    v7 = this->f0x31c_32;
    if (v7 == 0 || *(uint32_u *)&g_14abbef40 - v7 < 5001) {
        return v7;
    }
    return sub_142001f20(this);
}

void class_1463d0f80::sub_1431ae9a0(struct s_1431ae810_36 *a2, float a3)
{
    uint32_t v1, v32, v37, v38, v47, v48, v51, v60, v61, v64, v71, v72, v75, v82, v83, v86, v93, v94,
        v97, v103, v104, v107, v111, v121, v154, v156, v157;
    struct s_1431ae9a0_32 *v2;
    struct s_1431ae9a0_33 *v3;
    float v4, v5, v9, v10, v12, v19, v23, v24, v25, v26, v29, v31, v110, v119, v120, v123, v158, v160,
        v162;
    struct s_1431ae9a0_34 *v6;
    uint128_t v7, v8, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v27, v28, v109, v118, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v138, v139, v141, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v159;
    bool v30, v122, v153, v161;
    uint64_t v33, v39, v41, v44, v53, v54, v55, v56, v59, v66, v67, v70, v77, v78, v81, v88, v89, v92,
        v99, v100, v124, v125;
    struct s_1431ae9a0_35 *v34;
    struct s_1431ae9a0_36 *v35;
    uint16_t v36, v49, v62, v73, v84, v95, v105;
    struct class_1466228f0 *v40;
    void *v42, *v43, *v137, *v140, *v142, *v155;
    struct s_1431ae9a0_38 *v45;
    struct s_1431ae9a0_40 *v46, *v50;
    struct class_14651c7e0 *v52;
    struct s_1431ae9a0_41 *v57;
    struct s_1431ae9a0_43 *v58, *v63;
    struct class_14651c7e0 *v65;
    struct s_1431ae9a0_44 *v68;
    struct s_1431ae9a0_46 *v69, *v74;
    struct class_14651c7e0 *v76;
    struct s_1431ae9a0_47 *v79;
    struct s_1431ae9a0_49 *v80, *v85;
    struct class_14651c7e0 *v87;
    struct s_1431ae9a0_50 *v90;
    struct s_1431ae9a0_52 *v91, *v96;
    struct class_14651c7e0 *v98;
    struct s_1431ae9a0_53 *v101;
    struct s_1431ae9a0_55 *v102, *v106;
    struct class_14651c7e0 *v108;
    int32_t v112, v113, v114, v115, v116, v117;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[32];
    uint32_t local_198;
    uint8_t local_188[24];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_164[12];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if ((uint32_t)sub_14540bfc0(this->f0x310_32, this->f0x314_32) != 2) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_1431ae9a0_32 *)sub_144dd1230(v1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (!(0.1f > v2->f0x44_f32)) {
                v3 = (struct s_1431ae9a0_33 *)sub_144de6230(v1);
                if ((uint8_t)sub_144db7b40(v1) == 0) {
                    v4 = 0.0f;
                    v5 = this->f0x324_f32;
                } else {
                    if (v3 != NULL && v3->f0x30_8 == 2) {
                        if ((uint8_t)(v3->f0xfa_8 - 9) < 3) {
                            v4 = 0.0f;
                            v5 = this->f0x324_f32;
                            goto L_b45;
                        }
                        if ((uint8_t)sub_144dd09f0(v3->f0x9c_32) != 0) {
                            v4 = 0.0f;
                            v5 = this->f0x324_f32;
                            goto L_b45;
                        }
                    }
                    v6 = (struct s_1431ae9a0_34 *)sub_144e63d10(v1);
                    if (v6 != NULL) {
                        v6->f0x223_8 = v6->f0x223_8 | 0x40;
                    }
                    if ((v2->f0x10_8 & 1) == 0 || v2->f0x14_32 != 2) {
                        local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_128, local_158);
                        local_b8 = *(uint128_t *)local_158;
                        if (__builtin_expect(!!((uint8_t)sub_1407b96d0(&local_b8, local_1b8, 6.0f, a2, 1) == 0), 0)) {
                            v7 = 0;
                            v8 = 0x3f80000000000000;
                        } else {
                            local_c8 = *(uint128_t *)local_158;
                            if ((uint8_t)sub_14134a000(&local_c8, local_1e0, 6.0f, a2) == 0) {
                                v7 = 0;
                                v8 = 0x3f80000000000000;
                            } else {
                                v9 = *(float_u *)local_1b8;
                                if (!(-5.0f > *(float_u *)&local_158[8] - v9)) {
                                    v10 = *(float_u *)local_1e0 - v9;
                                    v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v12 = f32_max_x86(as_f32((uint32_t)v11), v10);
                                    v7 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f666666, as_u32(f32_fma(f32_min_x86(1.0f, v12), 0.9f, 0.1f)), 0, 32));
                                    v8 = 0x3f80000000000000;
                                } else {
                                    v7 = 0x3f0ccccd;
                                    v8 = 0x3f80000000000000;
                                }
                            }
                        }
                    } else {
                        v13 = *(uint128_t *)(((char *)((void *)v2)) + 176);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v7 = 0;
                            v8 = 0x3f80000000000000;
                        } else {
                            v17 = rsqrtps(v16);
                            v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
                            v8 = v_fmul32x4(v18, v13);
                            v19 = 1.0f / as_f32((uint32_t)v18);
                            if (__builtin_expect(!!(!(v19 >= 0.1f)), 0)) {
                                v7 = 0;
                            } else {
                                v7 = insert128(0x3f666666, as_u32(f32_fma(f32_min_x86(1.0f, v19 * 0.16666667f), 0.9f, 0.1f)), 0, 32);
                            }
                        }
                    }
                    local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_138, &local_d8);
                    sub_144f2b0e0(&local_e8);
                    v20 = v_fsub32x4(local_e8, local_d8);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0.005f, -0.125f);
                    v24 = 1.0f + a2->f0x5c_f32;
                    v25 = as_f32((uint32_t)v7) * as_f32((uint32_t)v_select32x4(insert128(0x3ba3d70a, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3fa00000, as_u32(f32_fma(f32_min_x86(1.0f, v23), 1.25f, 0.75f)), 0, 32)));
                    v26 = this->f0x320_f32;
                    v27 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < v24), 0, 32), insert128(v7, as_u32((v25 + v25) / v24), 0, 32), insert128(v7, as_u32(v25), 0, 32));
                    if (0.0f > v26) {
                        this->f0x320_32 = v27;
                        v28 = v27;
                    } else {
                        if (!(as_f32((uint32_t)v27) > v26)) {
                            if (!(v26 > as_f32((uint32_t)v27))) {
                                v28 = (uint128_t)as_u32(v26);
                                goto L_b37;
                            }
                            v29 = f32_fma(a3, -0.1f, v26);
                            v28 = (uint128_t)as_u32(v29);
                            v30 = !(as_f32((uint32_t)v27) > v29);
                        } else {
                            v31 = f32_fma(a3, 0.1f, v26);
                            v28 = (uint128_t)as_u32(v31);
                            v30 = !(v31 > as_f32((uint32_t)v27));
                        }
                        this->f0x320_32 = v28;
                        if (__builtin_expect(!!(!v30), 0)) {
                            this->f0x320_32 = v27;
                            v28 = v27;
                        }
                    }
                L_b37:
                    if (as_f32((uint32_t)v28) > 0.0f) {
                        *(uint32_u *)local_1b8 = 0x3f800000;
                        *(uint32_u *)local_1e0 = 0x3f800000;
                        local_1c8 = 0x3f800000;
                        local_1bc = 0x3f800000;
                        local_1d8 = 0x3f800000;
                        local_1c0 = 0x3f800000;
                        v32 = a2->f0x9c_32;
                        v33 = sub_144dd1230(v32);
                        v34 = (struct s_1431ae9a0_35 *)sub_1450f21c0(v32);
                        if (((v34 == NULL) | (v33 == 0)) == 0) {
                            *(uint64_u *)&local_164[4] = v33;
                            *(uint32_u *)local_164 = 0;
                            *(uint32_u *)local_188 = 0;
                            local_170 = 0;
                            local_168 = 0;
                            local_198 = 0;
                            local_16c = 0;
                            v35 = (struct s_1431ae9a0_36 *)v34->f0x28_64;
                            v36 = *(uint16_u *)(v35->f0x1a8_64 + 54);
                            if (v36 == 0) {
                                v37 = 0;
                            } else {
                                v37 = 0;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v35, 129))(v35, v37)   != 0xffff) break;
                                    v38 = v37 + 1;
                                    if (v36 == (uint16_t)v38) goto L_b124;
                                    v37 = v38;
                                }
                            }
                            if ((uint16_t)v37 < v36) {
                                for (;;) {
                                    sub_14032bdc0(v35->f0x10_32, ((struct s_1402c5990_0 *)(local_158)), (uint16_t)v37);
                                    v39 = *(uint64_u *)local_158;
                                    v40 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                    v41 = v39 >> 32;
                                    *(uint64_u *)&local_1b8[24] = v39 >> 48;
                                    v42 = (void *)v40->f0x28_64;
                                    *(uint64_u *)&local_188[16] = (uint16_t)v39;
                                    *(uint32_u *)&local_1e0[4] = (uint32_t)v39 >> 16;
                                    *(uint64_u *)&local_1b8[16] = v41;
                                    v43 = ((char *)(v42)) + ((uint32_t)(uint16_t)v39 << 4);
                                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v43)) + 8) != (uint16_t)(v39 >> 16)), 0)) {
                                        v44 = 0;
                                    } else {
                                        v45 = ((struct s_1431ae9a0_38 *)(*(ptr_u *)v43));
                                        if (v45 == NULL) {
                                            v44 = 0;
                                        } else {
                                            v46 = ((struct s_1431ae9a0_40 *)(*(ptr_u *)(v45->f0x8_64 + 32)));
                                            if (__builtin_expect(!!(v46 == NULL), 1)) {
                                                v44 = 0;
                                            } else if ((uint16_t)(v39 >> 32) == 0xfffe) {
                                                v47 = *(uint64_u *)&local_1b8[24];
                                                VCALL(v46, 9)(v46, v47 == 0xffff ? 0 : v47,   &v44);
                                            } else if (v46->f0x10_8 != 6) {
                                                v48 = *(uint64_u *)&local_1b8[24];
                                                VCALL(v46, 9)(v46, v48 == 0xffff ? 0 : v48,   &v44);
                                            } else {
                                                v49 = (uint16_t)sub_1403dc2f0(v45, v41);
                                                if (v49 == 0xffff) {
                                                    v44 = 0;
                                                } else if (v49 >= v46->f0x9a_16) {
                                                    v44 = 0;
                                                } else {
                                                    v50 = ((struct s_1431ae9a0_40 *)(*(ptr_u *)(v46->f0x70_64 + ((uint64_t)v49 << 3))));
                                                    if (v50 == NULL) {
                                                        v44 = 0;
                                                    } else {
                                                        v51 = *(uint64_u *)&local_1b8[24];
                                                        VCALL(v50, 9)(v50, v51 == 0xffff ? 0 : v51,   &v44);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v52 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf13)(v52, v44, 0xdee0669f)   != 0) {
                                        v53 = (uint64_t)local_1b8;
                                        v54 = (uint64_t)local_188;
                                    } else {
                                        v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_188[16] << 4);
                                        if (__builtin_expect(!!(*(uint16_u *)(v55 + 8) != (uint16_t)*(uint32_u *)&local_1e0[4]), 0)) {
                                            v56 = 0;
                                        } else {
                                            v57 = ((struct s_1431ae9a0_41 *)(*(ptr_u *)v55));
                                            if (v57 == NULL) {
                                                v56 = 0;
                                            } else {
                                                v58 = ((struct s_1431ae9a0_43 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
                                                if (v58 == NULL) {
                                                    v56 = 0;
                                                } else {
                                                    v59 = *(uint64_u *)&local_1b8[16];
                                                    if ((uint16_t)v59 == 0xfffe) {
                                                        v60 = *(uint64_u *)&local_1b8[24];
                                                        VCALL(v58, 9)(v58, v60 == 0xffff ? 0 : v60,   &v56);
                                                    } else if (v58->f0x10_8 != 6) {
                                                        v61 = *(uint64_u *)&local_1b8[24];
                                                        VCALL(v58, 9)(v58, v61 == 0xffff ? 0 : v61,   &v56);
                                                    } else {
                                                        v62 = (uint16_t)sub_1403dc2f0(v57, v59);
                                                        if (v62 == 0xffff) {
                                                            v56 = 0;
                                                        } else if (v62 >= v58->f0x9a_16) {
                                                            v56 = 0;
                                                        } else {
                                                            v63 = ((struct s_1431ae9a0_43 *)(*(ptr_u *)(v58->f0x70_64 + ((uint64_t)v62 << 3))));
                                                            if (v63 == NULL) {
                                                                v56 = 0;
                                                            } else {
                                                                v64 = *(uint64_u *)&local_1b8[24];
                                                                VCALL(v63, 9)(v63, v64 == 0xffff ? 0 : v64,   &v56);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v65 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                        if (((uint8_t (*)(FD_ANYARGS))v65->vt->vf13)(v65, v56, 0xb8ee372b)   != 0) {
                                            v53 = (uint64_t)local_1e0;
                                            v54 = (uint64_t)local_164;
                                        } else {
                                            v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_188[16] << 4);
                                            if (__builtin_expect(!!(*(uint16_u *)(v66 + 8) != (uint16_t)*(uint32_u *)&local_1e0[4]), 0)) {
                                                v67 = 0;
                                            } else {
                                                v68 = ((struct s_1431ae9a0_44 *)(*(ptr_u *)v66));
                                                if (v68 == NULL) {
                                                    v67 = 0;
                                                } else {
                                                    v69 = ((struct s_140443a80_39 *)(*(ptr_u *)(v68->f0x8_64 + 32)));
                                                    if (v69 == NULL) {
                                                        v67 = 0;
                                                    } else {
                                                        v70 = *(uint64_u *)&local_1b8[16];
                                                        if ((uint16_t)v70 == 0xfffe) {
                                                            v71 = *(uint64_u *)&local_1b8[24];
                                                            VCALL(v69, 9)(v69, v71 == 0xffff ? 0 : v71,   &v67);
                                                        } else if (v69->f0x10_8 != 6) {
                                                            v72 = *(uint64_u *)&local_1b8[24];
                                                            VCALL(v69, 9)(v69, v72 == 0xffff ? 0 : v72,   &v67);
                                                        } else {
                                                            v73 = (uint16_t)sub_1403dc2f0(v68, v70);
                                                            if (v73 == 0xffff) {
                                                                v67 = 0;
                                                            } else if (v73 >= v69->f0x9a_16) {
                                                                v67 = 0;
                                                            } else {
                                                                v74 = ((struct s_140443a80_39 *)(*(ptr_u *)(v69->f0x70_64 + ((uint64_t)v73 << 3))));
                                                                if (v74 == NULL) {
                                                                    v67 = 0;
                                                                } else {
                                                                    v75 = *(uint64_u *)&local_1b8[24];
                                                                    VCALL(v74, 9)(v74, v75 == 0xffff ? 0 : v75,   &v67);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v76 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                            if (((uint8_t (*)(FD_ANYARGS))v76->vt->vf13)(v76, v67, 0x5ef1d1a8)   != 0) {
                                                v53 = (uint64_t)&local_1c8;
                                                v54 = (uint64_t)&local_170;
                                            } else {
                                                v77 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_188[16] << 4);
                                                if (__builtin_expect(!!(*(uint16_u *)(v77 + 8) != (uint16_t)*(uint32_u *)&local_1e0[4]), 0)) {
                                                    v78 = 0;
                                                } else {
                                                    v79 = ((struct s_1431ae9a0_47 *)(*(ptr_u *)v77));
                                                    if (v79 == NULL) {
                                                        v78 = 0;
                                                    } else {
                                                        v80 = ((struct s_14010e990_37 *)(*(ptr_u *)(v79->f0x8_64 + 32)));
                                                        if (v80 == NULL) {
                                                            v78 = 0;
                                                        } else {
                                                            v81 = *(uint64_u *)&local_1b8[16];
                                                            if ((uint16_t)v81 == 0xfffe) {
                                                                v82 = *(uint64_u *)&local_1b8[24];
                                                                VCALL(v80, 9)(v80, v82 == 0xffff ? 0 : v82,   &v78);
                                                            } else if (v80->f0x10_8 != 6) {
                                                                v83 = *(uint64_u *)&local_1b8[24];
                                                                VCALL(v80, 9)(v80, v83 == 0xffff ? 0 : v83,   &v78);
                                                            } else {
                                                                v84 = (uint16_t)sub_1403dc2f0(v79, v81);
                                                                if (v84 == 0xffff) {
                                                                    v78 = 0;
                                                                } else if (v84 >= v80->f0x9a_16) {
                                                                    v78 = 0;
                                                                } else {
                                                                    v85 = ((struct s_14010e990_37 *)(*(ptr_u *)(v80->f0x70_64 + ((uint64_t)v84 << 3))));
                                                                    if (v85 == NULL) {
                                                                        v78 = 0;
                                                                    } else {
                                                                        v86 = *(uint64_u *)&local_1b8[24];
                                                                        VCALL(v85, 9)(v85, v86 == 0xffff ? 0 : v86,   &v78);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v87 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                if (((uint8_t (*)(FD_ANYARGS))v87->vt->vf13)(v87, v78, 0x989c16d2)   != 0) {
                                                    v53 = (uint64_t)&local_1bc;
                                                    v54 = (uint64_t)&local_168;
                                                } else {
                                                    v88 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_188[16] << 4);
                                                    if (__builtin_expect(!!(*(uint16_u *)(v88 + 8) != (uint16_t)*(uint32_u *)&local_1e0[4]), 0)) {
                                                        v89 = 0;
                                                    } else {
                                                        v90 = ((struct s_1431ae9a0_50 *)(*(ptr_u *)v88));
                                                        if (v90 == NULL) {
                                                            v89 = 0;
                                                        } else {
                                                            v91 = ((struct s_1431ae9a0_52 *)(*(ptr_u *)(v90->f0x8_64 + 32)));
                                                            if (v91 == NULL) {
                                                                v89 = 0;
                                                            } else {
                                                                v92 = *(uint64_u *)&local_1b8[16];
                                                                if ((uint16_t)v92 == 0xfffe) {
                                                                    v93 = *(uint64_u *)&local_1b8[24];
                                                                    VCALL(v91, 9)(v91, v93 == 0xffff ? 0 : v93,   &v89);
                                                                } else if (v91->f0x10_8 != 6) {
                                                                    v94 = *(uint64_u *)&local_1b8[24];
                                                                    VCALL(v91, 9)(v91, v94 == 0xffff ? 0 : v94,   &v89);
                                                                } else {
                                                                    v95 = (uint16_t)sub_1403dc2f0(v90, v92);
                                                                    if (v95 == 0xffff) {
                                                                        v89 = 0;
                                                                    } else if (v95 >= v91->f0x9a_16) {
                                                                        v89 = 0;
                                                                    } else {
                                                                        v96 = ((struct s_1431ae9a0_52 *)(*(ptr_u *)(v91->f0x70_64 + ((uint64_t)v95 << 3))));
                                                                        if (v96 == NULL) {
                                                                            v89 = 0;
                                                                        } else {
                                                                            v97 = *(uint64_u *)&local_1b8[24];
                                                                            VCALL(v96, 9)(v96, v97 == 0xffff ? 0 : v97,   &v89);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    v98 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                    if (((uint8_t (*)(FD_ANYARGS))v98->vt->vf13)(v98, v89, 0xb5739701)   != 0) {
                                                        v53 = (uint64_t)&local_1d8;
                                                        v54 = (uint64_t)&local_198;
                                                    } else {
                                                        v99 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_188[16] << 4);
                                                        if (*(uint16_u *)(v99 + 8) != (uint16_t)*(uint32_u *)&local_1e0[4]) {
                                                            v100 = 0;
                                                        } else {
                                                            v101 = ((struct s_1431ae9a0_53 *)(*(ptr_u *)v99));
                                                            if (v101 == NULL) {
                                                                v100 = 0;
                                                            } else {
                                                                v102 = ((struct s_1431ae9a0_55 *)(*(ptr_u *)(v101->f0x8_64 + 32)));
                                                                if (v102 == NULL) {
                                                                    v100 = 0;
                                                                } else if (*(uint16_u *)&local_1b8[16] == 0xfffe) {
                                                                    v103 = *(uint64_u *)&local_1b8[24];
                                                                    VCALL(v102, 9)(v102, v103 == 0xffff ? 0 : v103,   &v100);
                                                                } else if (v102->f0x10_8 != 6) {
                                                                    v104 = *(uint64_u *)&local_1b8[24];
                                                                    VCALL(v102, 9)(v102, v104 == 0xffff ? 0 : v104,   &v100);
                                                                } else {
                                                                    v105 = (uint16_t)sub_1403dc2f0(v101, *(uint64_u *)&local_1b8[16]);
                                                                    if (v105 == 0xffff) {
                                                                        v100 = 0;
                                                                    } else if (v105 >= v102->f0x9a_16) {
                                                                        v100 = 0;
                                                                    } else {
                                                                        v106 = ((struct s_1431ae9a0_55 *)(*(ptr_u *)(v102->f0x70_64 + ((uint64_t)v105 << 3))));
                                                                        if (v106 == NULL) {
                                                                            v100 = 0;
                                                                        } else {
                                                                            v107 = *(uint64_u *)&local_1b8[24];
                                                                            VCALL(v106, 9)(v106, v107 == 0xffff ? 0 : v107,   &v100);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        v108 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                        if (((uint8_t (*)(FD_ANYARGS))v108->vt->vf13)(v108, v100, 0x158f9456)   == 0) goto L_b119;
                                                        v53 = (uint64_t)&local_1c0;
                                                        v54 = (uint64_t)&local_16c;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v109 = sub_14411e650(((struct s_140676570_33 *)(*(uint64_u *)&local_164[4])), v39);
                                    v110 = as_f32((uint32_t)v109) + *(float_u *)v53;
                                    *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                                    *(float_u *)v53 = v110;
                                    for (;;) {
                                    L_b119:
                                        v111 = v37 + 1;
                                        if ((uint16_t)v111 < v36) goto continue_1431af40d;
                                        v112 = *(uint32_u *)local_188;
                                        if (v112 < 1) goto L_b124;
                                        *(float_u *)local_1b8 = *(float_u *)local_1b8 / (float)v112;
                                        goto L_b124;
                                    continue_1431af40d:
                                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v35, 129))(v35, v111)   == 0xffff) {
                                            v37 = v111;
                                        } else {
                                            break;
                                        }
                                    }
                                    v37 = v111;
                                }
                            }
                        L_b124:
                            v113 = *(uint32_u *)local_164;
                            if (v113 >= 1) {
                                *(float_u *)local_1e0 = *(float_u *)local_1e0 / (float)v113;
                            }
                            v114 = local_170;
                            if (v114 >= 1) {
                                local_1c8 = as_u32(as_f32(local_1c8) / (float)v114);
                            }
                            v115 = local_168;
                            if (v115 >= 1) {
                                local_1bc = as_u32(as_f32(local_1bc) / (float)v115);
                            }
                            v116 = local_198;
                            if (v116 >= 1) {
                                local_1d8 = as_u32(as_f32(local_1d8) / (float)v116);
                            }
                            v117 = local_16c;
                            if (v117 >= 1) {
                                local_1c0 = as_u32(as_f32(local_1c0) / (float)v117);
                            }
                            v28 = this->f0x320_32;
                        }
                        v118 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0xbefae148, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v28)), -0.49f, 0.5f)), 0, 32));
                        v119 = this->f0x324_f32;
                        if (!(1.0f > v119)) {
                            if (!(v119 > 1.0f)) goto L_b141;
                            v120 = f32_fma(a3, -0.35f, v119);
                            v121 = as_u32(v120);
                            v122 = !(1.0f > v120);
                        } else {
                            v123 = f32_fma(a3, 0.35f, v119);
                            v121 = as_u32(v123);
                            v122 = !(v123 > 1.0f);
                        }
                        this->f0x324_32 = v121;
                        if (__builtin_expect(!!(!v122), 0)) {
                            this->f0x324_32 = 0x3f800000;
                        }
                    L_b141:
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xd6cf1ef5, *(uint32_u *)local_1b8);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xd2e4d810, *(uint32_u *)local_1e0);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x6b4ca278, local_1c8);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x3d8946f2, local_1bc);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xc7160950, local_1d8);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x6c17d351, local_1c0);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x3c83fed5, 0.1f);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x12211787, 0.3f);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xeff97562, insert128(0x3dcccccd, as_u32(0.1f * this->f0x320_f32), 0, 32));
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa831a756, this->f0x320_f32 * 0.75f);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x8cd91c8f, this->f0x320_32);
                        v124 = *(uint64_u *)&g_14abc3ca8;
                        v125 = (uint64_t)(uint32_t)v124 * 0x5cdcfaa7 + (v124 >> 32);
                        *(uint64_u *)&g_14abc3ca8 = v125;
                        v126 = insert128(0x35490fdb, as_u32(f32_fma((float)(int32_t)((uint32_t)v125 & 0x7fffff), 7.490141e-7f, -3.1415927f)), 0, 32);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x7579ca72, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x9b18166c, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x78ba368c, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x8330cb79, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x6307f8, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x8feb2706, v126);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x27449ee, v118);
                        sub_144f7ac60(&local_f8);
                        v127 = local_f8;
                        v128 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                        v129 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                        v130 = v_fmuladd32x4(v_fneg32x4(v129), v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v128));
                        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        v134 = rsqrtps(v133);
                        v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130);
                        v136 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                        v137 = ((char *)((void *)a2)) + 96;
                        v138 = *(uint128_t *)v137;
                        v139 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v136, v128)))), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v8, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v136, v136)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e))));
                        v140 = ((char *)((void *)a2)) + 64;
                        v141 = *(uint128_t *)v140;
                        v142 = ((char *)((void *)a2)) + 80;
                        v143 = *(uint128_t *)v142;
                        v144 = v_shuffle32x4(v141, v138, 0, 4, 1, 5);
                        v145 = v_shuffle32x4(v143, 0, 0, 4, 1, 5);
                        v146 = (uint32_t)v139;
                        local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v141, v138, 2, 6, 3, 7), v_shuffle32x4(v143, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v144, v145, 2, 6, 3, 7), v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v144, v145, 0, 4, 1, 5))));
                        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xb1430331, &local_108);
                        v147 = *(uint128_t *)v142;
                        v148 = *(uint128_t *)v140;
                        v149 = *(uint128_t *)v137;
                        v150 = v_shuffle32x4(v148, v149, 0, 4, 1, 5);
                        v151 = v_shuffle32x4(v147, 0, 0, 4, 1, 5);
                        v152 = (uint32_t)v8;
                        local_118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v148, v149, 2, 6, 3, 7), v_shuffle32x4(v147, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v150, v151, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v151, 0, 4, 1, 5), v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
                        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x678ac102, &local_118);
                        v5 = this->f0x324_f32;
                        goto L_b142;
                    }
                    v4 = 0.0f;
                    v5 = this->f0x324_f32;
                }
            L_b45:
                if (!(v4 > v5)) {
                    if (!(v5 > v4)) goto L_b142;
                    v5 = f32_fma(a3, -2.0f, v5);
                    v153 = !(v4 > v5);
                } else {
                    v5 = f32_fma(a3, 2.0f, v5);
                    v153 = !(v5 > v4);
                }
                this->f0x324_f32 = v5;
                if (!v153) {
                    this->f0x324_32 = 0;
                    v154 = a2->f0x9c_32;
                    v155 = (void *)sub_144d9fa40(v154);
                    v156 = v154;
                    goto L_b144;
                }
            L_b142:
                v157 = a2->f0x9c_32;
                v155 = (void *)sub_144d9fa40(v157);
                if (!(v5 > 0.0f)) {
                    v156 = v157;
                } else {
                    sub_144f97b70(v155, local_158);
                    if (*(uint8_t *)local_158 < 4) {
                        v156 = v157;
                        goto L_b145;
                    }
                    v156 = v157;
                }
            L_b144:
                sub_144f97b70(v155, local_1b8);
                sub_142bb5bc0(v155, local_1e0);
                if (__builtin_expect(!!(*(uint8_t *)local_1b8 >= *(uint8_t *)local_1e0), 0)) {
                    if ((uint8_t)sub_142bb5c30(v155) != 0) {
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, this->f0x324_32);
                        return;
                    }
                    if ((uint8_t)sub_1455b5360(v155) == 0) {
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, this->f0x324_32);
                        return;
                    }
                }
            L_b145:
                if (((uint8_t)sub_144e68830(v156) & 2) != 0) {
                    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, this->f0x324_32);
                    return;
                }
                *(ptr_u *)local_158 = local_1b8;
                *(ptr_u *)&local_158[8] = (void *)sub_142d89c90;
                *(ptr_u *)local_1b8 = a2;
                *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, this->f0x324_32);
                return;
            }
        }
        v158 = this->f0x324_f32;
        if (!(0.0f > v158)) {
            if (!(v158 > 0.0f)) {
                v159 = (uint128_t)as_u32(v158);
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, v159); return;
            }
            v160 = f32_fma(a3, -2.0f, v158);
            v159 = (uint128_t)as_u32(v160);
            v161 = !(0.0f > v160);
        } else {
            v162 = f32_fma(a3, 2.0f, v158);
            v159 = (uint128_t)as_u32(v162);
            v161 = !(v162 > 0.0f);
        }
        this->f0x324_32 = v159;
        if (__builtin_expect(!!(!v161), 0)) {
            this->f0x324_32 = 0;
            v159 = 0;
        }
    } else {
        this->f0x324_32 = 0;
        v159 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x4e4dcd91, v159); return;
}

void sub_1431afb70(struct s_1431afb70_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v11, *v47, *v49, *v53;
    uint64_t v2, v4, v37, v44, v50, v58;
    uint8_t v3;
    struct s_1431afb70_33 *v5;
    uint32_t v6, v7, v9, v40, v41, v48, v52, v57, v59, v61, v63, v71;
    bool v8, v60, v65, v69;
    struct s_1431afb70_36 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    struct s_140229110_0 *v35;
    struct s_140229110_0 *v36;
    struct s_1431afb70_39 *v38;
    struct s_1431afb70_34 *v39, *v56, *v70;
    struct s_144da54f0_1 *v42;
    struct s_144da54f0_0 *v43;
    struct class_14669aff0 *v45;
    struct s_1431afb70_40 *v46;
    struct s_1431afb70_35 *v51;
    struct s_144da54f0_1 *v54;
    struct class_14669aff0 *v55;
    uint64_t v62, v64, v66, v67, v68;
    uint64_t local_180;
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint8_t local_e8[64];

    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = sub_144db7870(v1);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v3 != 255) {
        v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)&local_178[72] = a2;
            local_180 = v4;
            v5 = (struct s_1431afb70_33 *)sub_144db7870(v1);
            v6 = v5->f0x90_32;
            for (;;) {
                if (__builtin_expect(!!((v6 & 0x10000ff) == 0), 1)) {
                    v7 = atomic_cas32((uint64_t)&v5->f0x90_32, v6, v6 | 0x1000000);
                    v8 = v6 == v7;
                    if (v6 != v7) {
                        v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        continue;
                    }
                    v9 = a1->f0x30c_32;
                    if (v9 - 2 > 1) {
                        v10 = (struct s_1431afb70_36 *)local_180;
                        if (v9 != 0) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        if ((uint8_t)sub_144ffb390(v10, 0, 0x3a9e5416) != 0) {
                            v11 = *(ptr_u *)&local_178[72];
                            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_e8 = 0x3f800000;
                            *(uint32_u *)&local_e8[20] = 0x3f800000;
                            v12 = *(uint128_t *)a3;
                            *(uint32_u *)&local_e8[40] = 0x3f800000;
                            v13 = v_shuffle32x4(0, *(uint128_u *)v11, 4, 5, 6, 3);
                            v14 = v_fmul32x4(v13, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
                            v17 = v_sitof32x4(v16);
                            v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
                            v19 = v_fmul32x4(v18, v18);
                            v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                            v21 = v16 & u128(0x100000001, 0x100000001);
                            v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
                            v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
                            v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v28 = v_shuffle32x4(v26, v25, 2, 6, 3, 7);
                            v29 = (uint32_t)v25;
                            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                            v31 = (uint32_t)v26;
                            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                            v33 = v_fmul32x4(v28, v_shuffle32x4(v25, v26, 1, 1, 5, 4));
                            v34 = v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            *(uint128_t *)local_178 = v_fmul32x4(v28, v_shuffle32x4(v26, v27, 1, 1, 5, 4));
                            *(uint128_t *)&local_178[16] = v_fmuladd32x4(v34, v32, v_fmul32x4(v33, v30));
                            *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v30), v34, v_fmul32x4(v33, v32));
                            *(uint128_t *)&local_178[48] = v12;
                            v35 = (struct s_140229110_0 *)sub_144eb0a10(v10->f0x20_32, ((void *)(v10->f0x28_64)), 0x3a9e5416, 0);
                            *(uint64_u *)&local_128[8] = 0;
                            *(uint64_u *)local_128 = 0x3f800000;
                            *(uint64_u *)&local_128[24] = 0;
                            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_128[32] = 0;
                            *(uint64_u *)&local_128[40] = 0x3f800000;
                            *(uint128_t *)&local_128[48] = 0;
                            sub_140229110(v35, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_128)), 1);
                            v36 = (struct s_140229110_0 *)sub_144eb0a10(*(uint32_u *)(local_180 + 32), ((void *)(*(uint64_u *)(local_180 + 40))), 0xdd244a19, 0);
                            v10 = (struct s_1431afb70_36 *)local_180;
                            sub_140229110(v36, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_178)), 1);
                            sub_140229110(((struct s_140034e90_1 *)(sub_144eb0a10(v10->f0x20_32, ((void *)(v10->f0x28_64)), 0xdd244a19, 0))), 0xf791a95f, 0x98e1750c, 0x6686685c, ((uint64_t)(local_e8)), 0);
                        }
                        if (a1->f0x250_64 != 0) {
                            v37 = sub_14504e810();
                            sub_144da60a0(((struct s_144cd75c0_0 *)(local_178)), ((void *)(a1->f0x250_64 + 24)), 26, 0);
                            if (*(uint8_t *)&local_178[33] == 0) {
                                do {
                                    v38 = ((struct s_1431afb70_39 *)(*(ptr_u *)&local_178[8]));
                                    if (v38->f0xf_8 == 26) {
                                        v38->f0x10_32 = v37;
                                    }
                                    sub_144db7670(((struct s_144cd75c0_0 *)(local_178)));
                                } while (*(uint8_t *)&local_178[33] != 1);
                            }
                            v39 = (struct s_1431afb70_34 *)a1->f0x250_64;
                            if (v39 != NULL) {
                                v40 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                                if (v40 == 1) {
                                    VCALL(v39, 0)(v39, 1);
                                }
                                a1->f0x250_64 = 0;
                            }
                        }
                        if (a1->f0x314_32 != 0) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        if (a1->f0x33c_8 != 1) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        if ((uint8_t)sub_144ffb390(v10, 0, 0x43606c9) != 0) {
                            sub_140b0b460(v10, 0, 0x43606c9);
                        }
                        if ((uint8_t)sub_144ffb390(v10, 0, 0x85f0b99c) != 0) {
                            v41 = 0x85f0b99c;
                        } else {
                            if ((uint8_t)sub_144ffb390(v10, 0, 0x655615b7) == 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                                return;
                            }
                            v41 = 0x655615b7;
                        }
                        v42 = (struct s_144da54f0_1 *)sub_144eb0a10(v10->f0x20_32, ((void *)(v10->f0x28_64)), v41, 0);
                        if (v42 == NULL) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ffb390)(v10, 0, 0x43606c9, 0)   != 0) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        sub_140bb3980(v10, 0x43606c9, 1, 1, 0, 0);
                        v43 = (struct s_144da54f0_0 *)sub_144eb0a10(v10->f0x20_32, ((void *)(v10->f0x28_64)), 0x43606c9, 0);
                        if (v43 == NULL) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        sub_144da54f0(v43, v42, 0, ((uint64_t)(&g_14abbebc8)));
                        if ((uint8_t)sub_144ffb390(v10, 1, 0x655615b7) != 0) {
                            v44 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140b02da0)(v10->f0x30_32, v10->f0x38_64, 183)));
                            v45 = (struct class_14669aff0 *)sub_1401379f0(80);
                            if (v45 == NULL) {
                                sub_140433170(local_178);
                            } else {
                                ((struct class_146209118 *)((struct class_146209118 *)v45))->ctor_14();
                                v45->f0x10_32 = 1;
                                v45->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
                                sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v45)) + 24)), 1);
                                v45->f0x48_16 = 0;
                                sub_1400f2130(local_178, v45);
                            }
                            v46 = ((struct class_14667eb80 *)(*(ptr_u *)local_178));
                            if (v46 != NULL) {
                                v47 = (void *)(v44 + 24);
                                sub_144fb2170(((struct s_14003bdc0_0 *)(((char *)((void *)v46)) + 24)), ((struct s_144fb2170_1 *)(v47)));
                                sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa44d2d42, v46);
                                v48 = atomic_add32((uint64_t)&v46->f0x10_32, 0xffffffff);
                                if (v48 == 1) {
                                    VCALL(v46, 0)(v46, 1);
                                }
                            }
                        }
                        v49 = ((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24;
                        if (a1->f0x33d_8 != 1) {
                            v50 = 0xb1becb23;
                        } else {
                            v50 = 0xb7513f8b;
                        }
                        sub_144ff7ca0(((struct s_14003bdc0_0 *)(v49)), v50);
                    } else {
                        v51 = (struct s_1431afb70_35 *)local_180;
                        if (a1->f0x314_32 == 2) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                            return;
                        }
                        if ((uint8_t)sub_144ffb390(v51, 0, 0x43606c9) != 0) {
                            sub_140b0b460(v51, 0, 0x43606c9);
                        }
                        if ((uint8_t)sub_144ffb390(v51, 0, 0x3a9e5416) != 0) {
                            sub_140b0b460(v51, 0, 0x3a9e5416);
                        }
                        if ((uint8_t)sub_144ffb390(v51, 0, 0xdd244a19) != 0) {
                            sub_140b0b460(v51, 0, 0xdd244a19);
                        }
                        if ((uint8_t)sub_144ffb390(v51, 0, 0x3a9e5416) == 0) {
                            sub_140bb3980(v51, 0x3a9e5416, 1, 1, 0, 0);
                            v52 = v51->f0x20_32;
                            v53 = (void *)v51->f0x28_64;
                            v54 = (struct s_144da54f0_1 *)sub_144eb0a10(v52, v53, 0x85f0b99c, 0);
                            if (v54 != NULL) {
                                sub_144da54f0(((struct s_140034e90_1 *)(sub_144eb0a10(v52, v53, 0x3a9e5416, 0))), v54, 0, ((uint64_t)(&g_14abbebc8)));
                            }
                        }
                        if ((uint8_t)sub_144ffb390(v51, 0, 0xdd244a19) == 0) {
                            sub_140bb3980(v51, 0xdd244a19, 1, 1, 1, 0);
                        }
                        v55 = (struct class_14669aff0 *)sub_1401379f0(80);
                        if (v55 == NULL) {
                            sub_140433170(local_178);
                        } else {
                            ((struct class_146209118 *)((struct class_146209118 *)v55))->ctor_14();
                            v55->f0x10_32 = 1;
                            v55->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
                            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v55)) + 24)), 1);
                            v55->f0x48_16 = 0;
                            sub_1400f2130(local_178, v55);
                        }
                        v56 = (struct s_1431afb70_34 *)a1->f0x250_64;
                        a1->f0x250_64 = *(uint64_u *)local_178;
                        if (v56 != NULL) {
                            v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
                            if (v57 == 1) {
                                VCALL(v56, 0)(v56, 1);
                            }
                        }
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 144)));
                    return;
                }
                v58 = v6;
                v59 = atomic_cas32((uint64_t)&v5->f0x90_32, v6, v6 + 0x10000);
                v60 = v6 == v59;
                if (v6 != v59) {
                    v6 = v60 ? v58 : (uint64_t)v59;
                    continue;
                }
                v61 = ((uint32_t)v5->f0xa0_64 >> 7) & 0xffffff;
                if (v61 != 0) {
                    v62 = v5->f0xa0_64;
                    v63 = v61;
                    for (;;) {
                        if (__builtin_expect(!!(v62 < 4294967296), 0)) {
                            pause();
                            v62 = v5->f0xa0_64;
                        } else {
                            v64 = atomic_cas64((uint64_t)&v5->f0xa0_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                            v65 = v62 == v64;
                            v66 = v65 ? v62 : v64;
                            if (v62 == v66) goto L_b19;
                            v62 = v66;
                        }
                        if (v63 == 1) break;
                        v63 = v63 - 1;
                    }
                }
                v67 = v5->f0xa0_64;
                do {
                    *(uint64_u *)local_178 = v67;
                    for (; v67 <= 4294967295; v67 = *(uint64_u *)local_178) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v5)) + 160, 1, local_178) != 0) goto L_b19;
                    }
                    v68 = atomic_cas64((uint64_t)&v5->f0xa0_64, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                    v69 = v67 == v68;
                    v67 = v69 ? v67 : v68;
                } while (*(uint64_u *)local_178 != (uint64_t)v67);
            L_b19:
                v6 = v58;
            }
        }
    }
    v70 = (struct s_1431afb70_34 *)a1->f0x250_64;
    if (v70 == NULL) {
        return;
    }
    v71 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
    if (v71 == 1) {
        VCALL(v70, 0)(v70, 1);
    }
    a1->f0x250_64 = 0;
    return;
}

void sub_1431b0470(struct s_1431b0470_0 *a1)
{
    a1->f0x30a_8 = a1->f0x30a_8 & 0x7f;
    return;
}

int32_t sub_1431b0480(struct s_1431b0480_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x308_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        v2 = 32;
    } else {
        if (__builtin_expect(!!(((uint8_t)v1 & 0x40) == 0), 1)) {
            return v1;
        }
        v2 = 128;
    }
    v3 = v1 | v2;
    a1->f0x308_32 = v3;
    return v3;
}

int32_t sub_1431b04b0(struct s_1431b04b0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_1431b04b0_34 *v5;

    v1 = a1->f0x308_32;
    if ((v1 >> 12) & 1) {
        v2 = (v1 & 0xffff0fff) | 0x2000;
        a1->f0x308_32 = v2;
        v3 = v2;
    } else {
        if (!((v1 >> 14) & 1)) {
            return (uint64_t)v1;
        }
        a1->f0x308_32 = (v1 & 0xffff0fff) | 0x8000;
        v4 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        v5 = (struct s_1431b04b0_34 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)v4 + 156));
        if (v5 != NULL) {
            sub_14113acf0(((void *)(v5->f0x30_64)));
            v4 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        }
        v3 = sub_142001ff0(v4);
        if ((uint8_t)v3 == 0) {
            v3 = sub_142002080(((void *)(*(uint64_u *)(a1->f0x1d0_64 + 8))));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
        a1->f0x318_32 = 0;
    }
    return v3;
}

int8_t sub_1431b0550(struct s_1431b0550_0 *a1, void *a2)
{
    bool v1;

    v1 = *(uint32_u *)a2 != 0x583228c4;
    a1->f0x310_32 = v1;
    a1->f0x33c_8 = 1;
    return v1;
}

uint64_t sub_1431b0570(struct s_1431b0570_0 *a1, struct s_1431b0570_1 *a2)
{
    struct s_1431b0570_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1431b0570_32 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x8_64)), 0xbd8ef08);
    if (v1 != NULL) {
        v2 = *(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156;
        v3 = ((uint64_t)(sub_141223540(*(uint32_u *)v2, 1)));
        if (v3 != 0) {
            return ((uint64_t)(sub_144631610(*(uint32_u *)v2, v1->f0x8_32, 0xffffffff)));
        }
        v1 = (struct s_1431b0570_32 *)v3;
    }
    return (uint64_t)v1;
}

struct s_1431b05e0_16 *sub_1431b05e0(struct s_1431b05e0_0 *a1, void *a2)
{
    struct s_1431b05e0_16 *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = (struct s_1431b05e0_16 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = a1->f0x10_32;
        v3 = *(uint32_u *)a2;
        v4 = NULL;
    } else {
        sub_14521d3d0(v1, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(((void *)(*(uint64_u *)(a1->f0x1d0_64 + 8)))) + 136))), 0, 0, 1);
        v2 = a1->f0x10_32;
        v3 = *(uint32_u *)a2;
        v4 = v1;
    }
    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + v2 * 48 + 24)), v3, v4, 1);
    v5 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v5 == 1) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}

uint64_t sub_1431b0680(struct s_141c97f30_0 *a1, struct s_141c97f30_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    return sub_141c97f30(a1, a2, a3, a4, a5, a6, 0);
}

void sub_1431b06b0(struct s_1431b06b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    void *v2;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 24;
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x3d0f0fd3, (uint8_t)((a2 & 4) >> 2));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x38bc6e6a, (uint8_t)((a2 & 8) >> 3));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5c9a22b, (uint8_t)((a2 & 0x10) >> 4));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x6e3daad2, (uint8_t)((a2 & 0x20) >> 5));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x4aa99f45, (uint8_t)((a2 >> 8) & 1));
    if ((a2 & 0x11c) != 0) {
        sub_1431b05e0(a1, ((void *)(&g_1463d0f78)));
    }
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v2)) + (uint64_t)a1->f0x10_32 * 48)), 0xeadf4080, a3);
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v2)) + (uint64_t)a1->f0x10_32 * 48)), 0x3f7a1234, a4);
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v2)) + (uint64_t)a1->f0x10_32 * 48)), 0xf9df5be0, 0x7848bcf4);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v2)) + (uint64_t)a1->f0x10_32 * 48)), 0x1d8bf201, v1); return;
}

void sub_1431b0830(struct s_1431b0830_0 *a1, void *a2, uint128_t a3)
{
    if (a2 != NULL && a1->f0x230_64 == (uint64_t)a2) {
        sub_141c97f30(a1, 0, a3, 0, 0, 0, 0);
    }
    return;
}

void sub_1431b0860(struct s_145992e30_0 *a1, struct class_14633aab0 *a2, uint128_t a3)
{
    sub_145992e30(a1, a2, a3); return;
}

void sub_1431b0870(struct s_1431b0870_0 *a1, void *a2, uint128_t a3)
{
    if (__builtin_expect(!!(a2 == NULL || a1->f0x248_64 != (uint64_t)a2), 1)) {
        return;
    }
    sub_145992e30(a1, 0, a3); return;
}

void sub_1431b0890(struct s_1431b0890_0 *a1, uint128_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_1431b0890_33 *v3;
    struct s_1431b0890_34 *v4;

    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v2 != 30) {
        v3 = ((struct s_1431b0890_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL) {
            v4 = (struct s_1431b0890_34 *)v3->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x7904260f, a2);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x5f245a02, 1);
        }
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x7904260f, a2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5f245a02, 1); return;
}

void sub_1431b0960(struct s_1431b0960_0 *a1, uint128_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_1431b0960_33 *v3;
    struct s_1431b0960_34 *v4;

    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v2 != 30) {
        v3 = ((struct s_1431b0960_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL) {
            v4 = (struct s_1431b0960_34 *)v3->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x76fdeefc, a2);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x5f245a02, 0);
        }
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x76fdeefc, a2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5f245a02, 0); return;
}

void sub_1431b0a30(struct s_1431b0a30_0 *a1, void *a2)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144e29610(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), 0x6f9f6186, &local_14);
    *(uint32_u *)a2 = local_14;
    return;
}

void sub_1431b0a70(struct s_1431b0a70_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v12, *v16;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v13, v14;
    uint32_t v11;
    struct s_1431b0a70_33 *v15;
    uint32_t local_24;

    local_24 = a2;
    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            a1->f0x318_32 = 0xbf800000;
                            v11 = 0;
                            a1->f0x31c_32 = v11;
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
    if (v12 == NULL) {
        a1->f0x318_32 = 0xbf800000;
        v11 = 0;
        a1->f0x31c_32 = v11;
        return;
    }
    v13 = 1;
    if (a2 == 0) {
        v14 = 1;
    } else {
        v15 = (struct s_1431b0a70_33 *)((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(&local_24);
        if (v15 == NULL) {
            v14 = 1;
        } else {
            if (!(v15->f0x24_f32 > 0.4f) || !(v15->f0x38_f32 > 0.4f)) {
                v14 = 0;
            } else {
                v14 = v15->f0x3c_f32 > 0.4f;
            }
            if (!(v15->f0x1c_f32 > 0.4f)) {
                v13 = 0;
            } else if (!(v15->f0x28_f32 > 0.4f)) {
                v13 = 0;
            } else {
                v13 = v15->f0x2c_f32 > 0.4f;
            }
        }
    }
    v16 = ((char *)(v12)) + 168;
    sub_144f7bd40(((struct s_1400716e0_0 *)(v16)), 0x314b33edc124c2e0, v14, 2);
    sub_144f7bd40(((struct s_1400716e0_0 *)(v16)), 0x314b33ed2155c458, v13, 2);
    a1->f0x318_32 = 0xbf800000;
    if (__builtin_expect(!!(((v14 | v13) & 1) == 0), 0)) {
        v11 = 0;
        a1->f0x31c_32 = v11;
        return;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    a1->f0x31c_32 = v11;
    return;
}

void sub_1431b0bf0(struct s_1431b0bf0_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v6;
    struct s_1431b0bf0_33 *v4;
    struct s_1431b0bf0_34 *v5;
    struct s_1431b0bf0_35 *v7;
    struct s_1431b0bf0_36 *v8;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x33b_8 == 1) {
        sub_142002110(a1, 0.0);
        a1->f0x33b_8 = 0;
    }
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa9976948);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x507ba131, 1);
    sub_1453de320(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x8e50781a, ((struct s_1403c8e30_32 *)(&g_1480096b8)));
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xf73cc9ee, a2);
    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v3 = *(uint8_t *)(((char *)(v1)) + v2 + 27);
    if (v3 != 30) {
        v4 = ((struct s_1431b0bf0_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 160)));
        if (v4 != NULL) {
            v5 = (struct s_1431b0bf0_34 *)v4->f0x18_64;
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0xa9976948);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0x507ba131, 1);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0xf73cc9ee, a2);
            v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        }
    }
    v6 = *(uint8_t *)(((char *)(v1)) + v2 + 28);
    if (v6 != 30) {
        v7 = ((struct s_1431b0bf0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
        if (v7 != NULL) {
            v8 = (struct s_1431b0bf0_36 *)v7->f0x18_64;
            if (v8 != NULL) {
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x774b3ed9);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x507ba131, 1);
            }
        }
    }
    a1->f0x30c_32 = 1;
    local_38 = 0;
    local_48 = 0;
    sub_1431afb70(a1, ((uint64_t)(&local_48)), &local_38);
    sub_140b7c160(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156), 128); return;
}

void sub_1431b0f20(struct s_1431b0f20_0 *a1, uint128_t a2)
{
    struct s_145296550_3 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v7;
    struct s_1431b0f20_33 *v5;
    struct s_1431b0f20_34 *v6;
    struct s_1431b0f20_35 *v8;
    struct s_1431b0f20_36 *v9;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x30c_32 = 2;
    local_38 = 0;
    local_48 = 0;
    sub_1431afb70(a1, ((uint64_t)(&local_48)), &local_38);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa9976948);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xaca58f21, 1);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x507ba131, 0);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xf73cc9ee, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.25f)), 0, 32));
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x198d4352, ((struct class_14667eb80 *)(a1->f0x250_64)));
    v1 = (struct s_145296550_3 *)sub_140b02d40(((void *)(*(uint64_u *)(a1->f0x1d0_64 + 8))));
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x2d02cec8, v1);
    sub_142002110(a1, a2);
    v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v4 = *(uint8_t *)(((char *)(v2)) + v3 + 27);
    if (v4 != 30) {
        v5 = ((struct s_1431b0f20_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3) + 160)));
        if (v5 != NULL) {
            v6 = (struct s_1431b0f20_34 *)v5->f0x18_64;
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xa9976948);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xaca58f21, 1);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x507ba131, 0);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xf73cc9ee, a2);
            sub_1453de320(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x88d7a146, ((struct s_1403c8e30_32 *)(&g_148009678)));
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        }
    }
    v7 = *(uint8_t *)(((char *)(v2)) + v3 + 28);
    if (v7 != 30) {
        v8 = ((struct s_1431b0f20_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 != NULL) {
            v9 = (struct s_1431b0f20_36 *)v8->f0x18_64;
            if (v9 != NULL) {
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xaca58f21, 1);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0x507ba131, 0);
                v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
            }
        }
    }
    sub_140b7c160(*(uint32_u *)(*(uint64_u *)v2 + 156), 16); return;
}

void sub_1431b1270(struct s_1431b1270_0 *a1, uint128_t a2)
{
    struct s_145296550_3 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v7;
    struct s_1431b1270_33 *v5;
    struct s_1431b1270_34 *v6;
    struct s_1431b1270_35 *v8;
    struct s_1431b1270_36 *v9;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x30c_32 = 3;
    local_38 = 0;
    local_48 = 0;
    sub_1431afb70(a1, ((uint64_t)(&local_48)), &local_38);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa9976948);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 1);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x507ba131, 0);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xf73cc9ee, a2);
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x198d4352, ((struct class_14667eb80 *)(a1->f0x250_64)));
    v1 = (struct s_145296550_3 *)sub_140b02d40(((void *)(*(uint64_u *)(a1->f0x1d0_64 + 8))));
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x2d02cec8, v1);
    v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v4 = *(uint8_t *)(((char *)(v2)) + v3 + 27);
    if (v4 != 30) {
        v5 = ((struct s_1431b1270_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3) + 160)));
        if (v5 != NULL) {
            v6 = (struct s_1431b1270_34 *)v5->f0x18_64;
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xa9976948);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 1);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x507ba131, 0);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xf73cc9ee, a2);
            sub_1453de320(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x88d7a146, ((struct s_1403c8e30_32 *)(&g_148009678)));
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        }
    }
    v7 = *(uint8_t *)(((char *)(v2)) + v3 + 28);
    if (v7 != 30) {
        v8 = ((struct s_1431b1270_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 != NULL) {
            v9 = (struct s_1431b1270_36 *)v8->f0x18_64;
            if (v9 != NULL) {
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 1);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + (uint64_t)v9->f0x10_32 * 48 + 24)), 0x507ba131, 0);
                v2 = *(ptr_u *)(a1->f0x1d0_64 + 8);
            }
        }
    }
    sub_140b7c190(((struct s_140082520_32 *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)v2 + 156)))) + 2528))), 32); return;
}

void class_1463d1200::vf3()
{
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xe3968d14, *(uint32_u *)(*(uint64_u *)(this->f0x1d0_64 + 8) + 1060) != 0x3e7d5826);
    sub_14074e060(((struct class_14633aac0 *)(this))); return;
}

void sub_1431b1610(struct s_1431b1610_0 *a1, struct class_14633aab0 *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    struct class_14633aab0 *v2, *v4;
    uint32_t v3, v5, v6;

    v1 = ((char *)((void *)a1)) + 24;
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x100462a9, (a4 & 1) == 0);
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x18451a5, (a4 & 2) == 0);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x60ed0aef);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xe081021e, a3);
    if (a2 == NULL) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x83b5d556, 1);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x875328b6, 0);
        v2 = (struct class_14633aab0 *)a1->f0x2d8_64;
        if (v2 != NULL) {
            v2->f0x22c_8 = v2->f0x22c_8 | 4;
            v3 = atomic_add32((uint64_t)&v2->f0x228_32, 0xffffffff);
            if (v3 == 1) {
                v2->vt->vf0_deleting_dtor(v2, 1);
            }
        }
        a1->f0x2d8_64 = 0;
    } else {
        sub_140212a60(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0xcf5665ac, ((struct class_14633ce90 *)(a2->f0x8_64)));
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x83b5d556, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x875328b6, 1);
        v4 = (struct class_14633aab0 *)a1->f0x2d8_64;
        if (v4 != NULL) {
            v4->f0x22c_8 = v4->f0x22c_8 | 4;
            v5 = atomic_add32((uint64_t)&v4->f0x228_32, 0xffffffff);
            if (v5 == 1) {
                v4->vt->vf0_deleting_dtor(v4, 1);
            }
        }
        a1->f0x2d8_64 = (uint64_t)a2;
        v6 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return;
}

void sub_1431b17c0(struct s_1431b17c0_0 *a1, struct class_14633aab0 *a2, uint128_t a3, uint8_t a4)
{
    if (a2 == NULL || a1->f0x2d8_64 != (uint64_t)a2) {
        return;
    }
    sub_1431b1610(a1, 0, a3, a4); return;
}

void sub_1431b17e0(struct s_1431b17e0_0 *a1)
{
    struct s_1431b17e0_32 *v1;
    struct s_1431b17e0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1431b17e0_32 *)a1->f0x2e8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x2e0_64 = 0;
        sub_1431b1860(a1, 0, 0.0, 0); return;
    }
    v2 = (struct s_1431b17e0_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x2e8_64 = 0;
    a1->f0x2e0_64 = 0;
    sub_1431b1860(a1, 0, 0.0, 0); return;
}

void sub_1431b1860(struct s_1431b1860_0 *a1, struct s_1431b1860_1 *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    struct s_1431b1860_1 *v2, *v4;
    uint32_t v3, v5, v6;

    v1 = ((char *)((void *)a1)) + 24;
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x93a0c8d1, (a4 & 1) == 0);
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x7c80d55b, (a4 & 2) == 0);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x33a2bfc3);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x83aeb18b, a3);
    if (a2 == NULL) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x8ba859d1, 1);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x804b51c9, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0xf1569c6, 0);
        v2 = (struct s_1431b1860_1 *)a1->f0x2c8_64;
        if (v2 != NULL) {
            v2->f0x22c_8 = v2->f0x22c_8 | 4;
            v3 = atomic_add32((uint64_t)&v2->f0x228_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x2c8_64 = 0;
    } else {
        sub_140212a60(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x3e24a79b, ((struct class_14633ce90 *)(a2->f0x8_64)));
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x8ba859d1, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x804b51c9, 1);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0xf1569c6, 0);
        v4 = (struct s_1431b1860_1 *)a1->f0x2c8_64;
        if (v4 != NULL) {
            v4->f0x22c_8 = v4->f0x22c_8 | 4;
            v5 = atomic_add32((uint64_t)&v4->f0x228_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        a1->f0x2c8_64 = (uint64_t)a2;
        v6 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return;
}

void sub_1431b1a40(struct s_1431b1a40_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x2e0_32;
    if (((uint8_t)v1 & 4) == 0) {
        a1->f0x2e0_32 = (v1 & 0xffffffc1) | 2;
    }
    v2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a1->f0x2e4_32 = v2;
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x70b1ca8f, v2); return;
}

void sub_1431b1a90(struct s_1431b1a90_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x2e0_32;
    if (((uint8_t)v1 & 0x10) == 0) {
        a1->f0x2e0_32 = (v1 & 0xffffffc1) | 8;
    }
    v2 = a2 | u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x2e4_32 = v2;
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x70b1ca8f, v2); return;
}

void sub_1431b1ae0(struct s_1431b1ae0_0 *a1, uint128_t a2)
{
    bool v1;
    uint32_t v2;

    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x6ad606db, a2);
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
        v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v1), 0)) {
            return;
        }
        v2 = 16;
    } else {
        v2 = 4;
    }
    a1->f0x2e0_32 = a1->f0x2e0_32 | v2;
    return;
}

void sub_1431b1b50(struct s_1431b1b50_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x2c0_64 == a2), 0)) {
        sub_1412d64c0(a1, 0, 0.0, 0); return;
    }
    return;
}

void sub_1431b1b70(struct s_1431b1860_0 *a1, struct s_1431b1860_1 *a2, uint128_t a3)
{
    sub_1431b1860(a1, a2, a3, 0); return;
}

void sub_1431b1b80(struct s_1431b1b80_0 *a1, struct class_14633aab0 *a2, uint128_t a3, uint8_t a4)
{
    if (a2 == NULL || a1->f0x2c8_64 != (uint64_t)a2) {
        return;
    }
    sub_1431b1860(a1, 0, a3, a4); return;
}

void sub_1431b1ba0(struct s_1431b1ba0_0 *a1, uint64_t a2)
{
    if (a1->f0x2c8_64 != a2) {
        return;
    }
    sub_1431b1860(a1, 0, 0.0, 0); return;
}

void sub_1431b1bc0(struct s_1431b1bc0_0 *a1, struct s_1431b1bc0_1 *a2)
{
    struct s_1431b1bc0_32 *v1;
    struct s_1431b1bc0_33 *v2;
    uint64_t v3, v7, v8, v11, v12, v24, v34, v42;
    int16_t v4;
    struct s_1431b1bc0_34 *v5, *v6, *v9;
    uint32_t v10;
    void *v13, *v14, *v15, *v22, *v23, *v25, *v32, *v33, *v35, *v43, *v44, *v45, *v52;
    uint128_t v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31, v36, v37, v38, v39, v40, v41,
        v46, v47, v48, v49, v50, v51;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = (struct s_1431b1bc0_32 *)a1->f0x2d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1431b1bc0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = a2->f0x8_16;
    v5 = (struct s_1431b1bc0_34 *)a2->f0x0_64;
    if (v4 != 0) {
        v6 = v5;
        v7 = v4;
        do {
            if (v6->f0x0_64 == v3) {
                v6->f0x8_32 = v6->f0x8_32 + 1;
                return;
            }
            v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v4 != a2->f0xa_16) {
        v8 = v4;
        v9 = v5;
    } else {
        v10 = (uint64_t)v4 + 16;
        v9 = (struct s_1431b1bc0_34 *)sub_144d9c140(8, v10 << 4);
        v11 = (uint32_t)v4 << 4;
        memcpy(v9, v5, v11);
        v12 = (uint64_t)v9 + v11;
        v13 = (void *)(v12 + 32);
        v14 = (void *)(v12 + 48);
        v15 = (void *)(v12 + 16);
        v16 = v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v12, 0) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v17 = v_eq64x2(v_shuffle64x2((uint128_t)v12, (uint128_t)(uint64_t)v15, 0, 2), 0);
        v18 = v_eq32x4(v17, v17);
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
            *(uint64_u *)v15 = 0;
        }
        v19 = (uint64_t)v16;
        v20 = v_eq64x2(v_shuffle64x2(v19, v19, 0, 0), 0) ^ v18;
        if (((uint8_t)(v20 >> 64) & 1) != 0) {
            *(uint64_u *)v13 = 0;
        }
        v21 = v_eq64x2(v16, 0);
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v_eq32x4(v20, v20)) >> 96) & 1) != 0) {
            *(uint64_u *)v14 = 0;
        }
        v22 = (void *)(v12 + 96);
        v23 = (void *)(v12 + 112);
        v24 = v12 + 64;
        v25 = (void *)(v12 + 80);
        v26 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v24, 0) & 1) != 0) {
            *(uint64_u *)v24 = 0;
        }
        v27 = v_eq64x2(v_shuffle64x2((uint128_t)v24, (uint128_t)(uint64_t)v25, 0, 2), 0);
        v28 = v_eq32x4(v27, v27);
        if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v28) >> 32) & 1) != 0) {
            *(uint64_u *)v25 = 0;
        }
        v29 = (uint64_t)v26;
        v30 = v_eq64x2(v_shuffle64x2(v29, v29, 0, 0), 0) ^ v28;
        if (((uint8_t)(v30 >> 64) & 1) != 0) {
            *(uint64_u *)v22 = 0;
        }
        v31 = v_eq64x2(v26, 0);
        if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v_eq32x4(v30, v30)) >> 96) & 1) != 0) {
            *(uint64_u *)v23 = 0;
        }
        v32 = (void *)(v12 + 160);
        v33 = (void *)(v12 + 176);
        v34 = v12 + 128;
        v35 = (void *)(v12 + 144);
        v36 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v34, 0) & 1) != 0) {
            *(uint64_u *)v34 = 0;
        }
        v37 = v_eq64x2(v_shuffle64x2((uint128_t)v34, (uint128_t)(uint64_t)v35, 0, 2), 0);
        v38 = v_eq32x4(v37, v37);
        if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ v38) >> 32) & 1) != 0) {
            *(uint64_u *)v35 = 0;
        }
        v39 = (uint64_t)v36;
        v40 = v_eq64x2(v_shuffle64x2(v39, v39, 0, 0), 0) ^ v38;
        if (((uint8_t)(v40 >> 64) & 1) != 0) {
            *(uint64_u *)v32 = 0;
        }
        v41 = v_eq64x2(v36, 0);
        if (((uint8_t)((v_shuffle32x4(v41, v41, 2, 2, 2, 2) ^ v_eq32x4(v40, v40)) >> 96) & 1) != 0) {
            *(uint64_u *)v33 = 0;
        }
        v42 = v12 + 192;
        v43 = (void *)(v12 + 224);
        v44 = (void *)(v12 + 208);
        v45 = (void *)(v12 + 240);
        v46 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v45, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v42, 0) & 1) != 0) {
            *(uint64_u *)v42 = 0;
        }
        v47 = v_eq64x2(v_shuffle64x2((uint128_t)v42, (uint128_t)(uint64_t)v44, 0, 2), 0);
        v48 = v_eq32x4(v47, v47);
        if (((uint8_t)((v_shuffle32x4(v47, v47, 2, 2, 2, 2) ^ v48) >> 32) & 1) != 0) {
            *(uint64_u *)v44 = 0;
        }
        v49 = (uint64_t)v46;
        v50 = v_eq64x2(v_shuffle64x2(v49, v49, 0, 0), 0) ^ v48;
        if (((uint8_t)(v50 >> 64) & 1) != 0) {
            *(uint64_u *)v43 = 0;
        }
        v51 = v_eq64x2(v46, 0);
        if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v_eq32x4(v50, v50)) >> 96) & 1) != 0) {
            *(uint64_u *)v45 = 0;
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a2->f0xa_16 = v10;
        a2->f0x0_64 = (uint64_t)v9;
        v8 = a2->f0x8_16;
    }
    a2->f0x8_16 = v8 + 1;
    v52 = ((char *)((void *)v9)) + ((uint32_t)(uint16_t)v8 << 4);
    *(uint64_u *)v52 = v3;
    *(uint32_u *)(((char *)(v52)) + 8) = 1;
    return;
}

void sub_1431b1fe0(struct s_1431b1bc0_1 *a1)
{
    struct s_1431b1fe0_32 *v1;
    uint32_t v2, v3, v4, v6;
    void *v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149251b18));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = v3 - 1;
        v5 = (void *)v1->f0x0_64;
        v6 = v4 & 0x1ffff;
        if (__builtin_expect(!!(((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
            sub_1431b1bc0(((struct s_1431b1bc0_0 *)(((char *)(v5)) + v6 * v1->f0x8_32)), a1);
        }
        if (v3 != 1) {
            v3 = v4;
        } else {
            break;
        }
    }
    return;
}

struct s_1431b2040_0 *sub_1431b2040(struct s_1431b2040_0 *a1, uint64_t a2)
{
    a1->f0x0_32 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 84) = v256(0, 0, 0, 0);
    a1->f0x78_64 = a2;
    a1->f0x80_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    a1->f0x168_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)a1 + 368)))->ctor_5();
    a1->f0x200_16 = 0;
    a1->f0x228_64 = 0;
    a1->f0x230_8 = 0;
    a1->f0x234_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 520) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 532) = 0;
    sub_1416d5240(a1);
    return a1;
}

int32_t sub_1431b2110(struct s_1431ad220_0 *a1, uint32_t a2, uint32_t a3, struct s_141601bd0_0 *a4)
{
    if (a4 == NULL) {
        return 0;
    }
    sub_141601bd0(a4);
    return sub_1431ad220(a1, a2, a3, a4);
}
