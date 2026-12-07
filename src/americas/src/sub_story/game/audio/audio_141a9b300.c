#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9b300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"
#include "americas/src/sub_story/game/audio/audio_140b98f70.h"
#include "americas/src/sub_story/game/audio/audio_1419031b0.h"
#include "americas/src/sub_story/game/audio/audio_1420eea50.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141a9b300(struct s_141a9b300_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141a9b300_33 *v1;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v3;
    void *v8;
    struct s_141a9b300_32 *v9;

    v1 = (struct s_141a9b300_33 *)a5;
    memset(a1, 0, 448);
    a1->f0x34_32 = a2;
    a1->f0x38_32 = a3;
    a1->f0x9c_32 = 1;
    v1->f0x638_32 = 1;
    v2 = v1->f0x14_32;
    v3 = (a2 * a3) << 1;
    if (v2 != 0) {
        v4 = v1->f0x18_32;
        if (v4 != 0) {
            v3 = v4 * v3 * v1->f0x8_32 / v2;
        }
    }
    a1->f0x94_32 = v3;
    a1->f0x74_64 = (uint64_t)v1;
    a1->f0x44_32 = 1;
    a1->f0x170_64 = (uint64_t)sub_1420eeb40;
    a1->f0x180_64 = (uint64_t)sub_140b98f70;
    a1->f0x178_64 = (uint64_t)sub_14442e820;
    a1->f0x188_64 = (uint64_t)sub_140004380;
    a1->f0x190_64 = (uint64_t)sub_140004380;
    a1->f0x198_64 = (uint64_t)sub_14442e850;
    a1->f0x1a8_64 = (uint64_t)sub_1419031b0;
    a1->f0x1a0_64 = (uint64_t)sub_14442e860;
    a1->f0x1b0_64 = (uint64_t)sub_140004380;
    if ((uint32_t)sub_141a9b4a0(a1) == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x98_32;
        a1->f0x3c_32 = v6;
        v7 = v6 << 1;
        a1->f0x48_32 = 0;
        v8 = (void *)sub_144d9c140(16, v7);
        memset(v8, 0, v7);
        v9 = (struct s_141a9b300_32 *)sub_144f97130(96);
        sub_144ee9870(v9);
        v9->f0x58_32 = 1;
        a1->f0x6c_64 = (uint64_t)v9;
        sub_144ee9ae0(v9, v8, v7, 1, 1);
        sub_141a9b570(a1->f0x74_64, a1->f0x6c_64, a1->f0x38_32, a1->f0x34_32);
        v5 = 1;
    }
    return v5;
}

int32_t sub_141a9b4a0(struct s_141a9b4a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    void *v5;
    uint64_t v7;

    v1 = a1->f0x94_32;
    v2 = a1->f0x34_32 * a1->f0x38_32 * 2000;
    v4 = (v2 / 0x3e80 + 31) & 0xffffffe0;
    v3 = (v2 / 2000 + 31) & 0xffffffe0;
    a1->f0x98_32 = v4;
    a1->f0x90_32 = v3 >= v1 ? v1 : v3;
    a1->f0x7c_32 = 1;
    a1->f0x8c_32 = 0;
    a1->f0x84_64 = 0xffffffffffffffff;
    v5 = (void *)a1->f0xa4_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v4;
    } else {
        v5 = (void *)((fn_t)*(uint64_u *)&g_149dc62f0)(&g_149dc62d8, v4 << 4, 16);
        v7 = (uint64_t)v5 != 0xffffffffffffffff ? (uint64_t)v5 : 0;
        a1->f0xa4_64 = v7;
        if (v7 == 0) {
            return 0;
        }
        v6 = a1->f0x98_32;
    }
    memset(v5, 0, v6 << 4);
    return 1;
}

void sub_141a9b570(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141a9b570_32 *v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_149dc6328 == 0), 1)) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6320;
    } else if (*(uint64_u *)&g_149dc6340 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6338;
    } else if (*(uint64_u *)&g_149dc6358 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6350;
    } else if (*(uint64_u *)&g_149dc6370 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6368;
    } else if (*(uint64_u *)&g_149dc6388 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6380;
    } else if (*(uint64_u *)&g_149dc63a0 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc6398;
    } else if (*(uint64_u *)&g_149dc63b8 == 0) {
        v1 = (struct s_141a9b570_32 *)&g_149dc63b0;
    } else {
        if (*(uint64_u *)&g_149dc63d0 != 0) {
            return;
        }
        v1 = (struct s_141a9b570_32 *)&g_149dc63c8;
    }
    v1->f0x8_64 = a1;
    v1->f0x0_64 = a2;
    v1->f0x10_32 = a3;
    v1->f0x14_32 = a4;
    return;
}
