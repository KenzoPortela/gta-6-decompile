#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be71e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_1402b7e10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/animation/animation_1407ce880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/network/network_1414db9a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b080.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/scene/scene_141dac950.h"
#include "americas/src/sub_story/game/audio/audio_141fcd6a0.h"
#include "americas/src/sub_story/game/camera/camera_141fcdab0.h"
#include "americas/src/sub_story/game/camera/camera_141fcdc20.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142be71e0(void)
{
    *(ptr_u *)&g_14aae38c0 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_14aae38c0);
}

void sub_142be7270(void)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    v1 = 2040;
    do {
        v2 = v1 + (uint64_t)g_147c18340;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 32;
    } while (v1 != -8);
    return;
}

void sub_142be72b0(void)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147c18b58;
    v2 = *(uint32_u *)&g_147c18b54;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147c18b58;
    }
    *(uint32_u *)&g_147c18b54 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c18b50 = 0;
    *(uint64_u *)&g_147c18b58 = 0;
    return;
}

void sub_142be7320(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1498f6af0;
    v2 = *(uint32_u *)&g_1498f6ae4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        do {
            v4 = *(uint64_u *)(v1 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(v1);
            }
            v1 = v1 + 288;
            v3 = v3 - 288;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1498f6af0;
    }
    *(uint32_u *)&g_1498f6ae4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1498f6b00)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f6ae0 = 4;
    *(uint64_u *)&g_1498f6af0 = 0;
    return;
}

int32_t sub_142be73b0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14957f1c4, 0);
    *(uint32_u *)&g_14957f1c0 = 2048;
    return v1;
}

int32_t sub_142be73d0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_147c18b8c, 0);
    *(uint32_u *)&g_147c18b88 = 2048;
    return v1;
}

void sub_142be73f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1cc04 = 0;
    v1 = *(uint64_u *)&g_147c1cc08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1cc00 = 0;
    *(uint64_u *)&g_147c1cc08 = 0;
    return;
}

void sub_142be7430(void)
{
    uint64_t v1;

    sub_140c626d0();
    v1 = *(uint64_u *)&g_147c1cc18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c1cc18 = 0;
    return;
}

void sub_142be7460(void)
{
    sub_1427228b0(&g_147c1cc20); return;
}

void sub_142be7470(void)
{
    sub_1427228b0(&g_147c1cc48); return;
}

void sub_142be7480(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14926a98c = 0;
    v1 = *(uint64_u *)&g_14926a990;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14926a988 = 0;
    *(uint64_u *)&g_14926a990 = 0;
    return;
}

void sub_142be74c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1cc94 = 0;
    v1 = *(uint64_u *)&g_147c1cc98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1cc90 = 0;
    *(uint64_u *)&g_147c1cc98 = 0;
    return;
}

void sub_142be7500(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1cca4 = 0;
    v1 = *(uint64_u *)&g_147c1cca8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1cca0 = 0;
    *(uint64_u *)&g_147c1cca8 = 0;
    return;
}

void sub_142be7540(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1ccb4 = 0;
    v1 = *(uint64_u *)&g_147c1ccb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1ccb0 = 0;
    *(uint64_u *)&g_147c1ccb8 = 0;
    return;
}

void sub_142be7580(void)
{
    struct s_142be7580_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;
    struct s_1450cb0e0_0 *v8;

    v1 = *(ptr_u *)&g_147c1ccc8;
    v2 = *(uint32_u *)&g_147c1ccc4;
    if (v2 != 0) {
        v3 = (void *)v1 + 39;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            v1->f0x94_32 = 0;
            v5 = v1->f0x98_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v1->f0x90_32 = 0;
            v1->f0x98_64 = 0;
            v1->f0x84_32 = 0;
            v6 = v1->f0x88_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v1->f0x80_32 = 0;
            v1->f0x88_64 = 0;
            v7 = v1->f0x78_64;
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)v3 & 0xfffffffffffffff0);
            }
            v8 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v1);
            }
            v1->f0x0_64 = 0;
            v1 = (void *)v1 + 160;
            v3 = v3 + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147c1ccc8;
    }
    *(uint32_u *)&g_147c1ccc4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1ccc0 = 0;
    *(uint64_u *)&g_147c1ccc8 = 0;
    return;
}

void sub_142be7690(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1ccfc = 0;
    v1 = *(uint64_u *)&g_147c1cd00;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c1cd08)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1ccf8 = 100;
    *(uint64_u *)&g_147c1cd00 = 0;
    return;
}

void sub_142be76e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1cf9c = 0;
    v1 = *(uint64_u *)&g_147c1cfa0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c1cfa8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1cf98 = 128;
    *(uint64_u *)&g_147c1cfa0 = 0;
    return;
}

void sub_142be7730(void)
{
    *(uint64_u *)&g_147c1dfa8 = 1024;
    return;
}

void sub_142be7740(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c1efcc = 0;
    v1 = *(uint64_u *)&g_147c1efd0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c1efd8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c1efc8 = 1;
    *(uint64_u *)&g_147c1efd0 = 0;
    return;
}

void sub_142be7790(void)
{
    *(uint64_u *)&g_147c1f020 = 40;
    return;
}

void sub_142be77a0(void)
{
    *(uint64_u *)&g_147c20bc0 = 20;
    return;
}
