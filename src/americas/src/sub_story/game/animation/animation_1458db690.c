#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458db690.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/control/control_14001a4d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/control/control_141037380.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eef20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/animation/animation_1431b4940.h"
#include "americas/src/sub_story/game/animation/animation_1431b4960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3530.h"
#include "americas/src/sub_story/game/network/network_144dacd60.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/camera/camera_14549cf30.h"
#include "americas/src/sub_story/game/physics/physics_1455b9f00.h"

void sub_1458db690(uint32_t a1)
{
    struct s_1458db690_32 *v1;

    if (a1 == 4) {
        v1 = (struct s_1458db690_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x5ee8, 8);
        sub_1458db740(v1);
        *(ptr_u *)&g_149fe6540 = v1;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = (uint64_t)sub_14514ea70;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = (uint64_t)sub_14514eb80;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = (uint64_t)sub_14514e9e0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = (uint64_t)sub_14549cf30;
        v1->f0x40_64 = 0;
        v1->f0x48_64 = (uint64_t)sub_141037380;
        v1->f0x50_64 = 0;
        v1->f0x58_64 = (uint64_t)sub_1455b9f00;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = (uint64_t)sub_144dacd60;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = (uint64_t)sub_144da3530;
    }
    return;
}

struct s_1458db740_0 *sub_1458db740(struct s_1458db740_0 *a1)
{
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)&a1->f0x68_64;
    local_48 = (uint64_t)&a1->f0x78_64;
    *(v256_u *)&a1->f0x60_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x40_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1458db860((void *)a1 + 128);
    a1->f0x8_64 = 0;
    sub_1458db890(a1, (void *)a1 + 8);
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x18_64 = 0;
    sub_1458db8a0(a1, (void *)a1 + 24);
    a1->f0x10_64 = (uint64_t)a1;
    a1->f0x28_64 = 0;
    sub_1458db8b0(a1, (void *)a1 + 40);
    a1->f0x20_64 = (uint64_t)a1;
    a1->f0x38_64 = 0;
    sub_1458db8c0(a1, (void *)a1 + 56);
    a1->f0x30_64 = (uint64_t)a1;
    a1->f0x48_64 = 0;
    sub_1458db870(a1, (void *)a1 + 72);
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x58_64 = 0;
    sub_1458db870(a1, (void *)a1 + 88);
    a1->f0x50_64 = (uint64_t)a1;
    a1->f0x68_64 = 0;
    sub_1458db880(a1, (void *)a1 + 104);
    a1->f0x60_64 = (uint64_t)a1;
    a1->f0x78_64 = 0;
    sub_1458db880(a1, (void *)a1 + 120);
    a1->f0x70_64 = (uint64_t)a1;
    return a1;
}

void sub_1458db860(struct s_1458db8d0_0 *a1)
{
    sub_1458db8d0(a1); return;
}

void *sub_1458db870(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14001a4d0;
    return a1;
}

void *sub_1458db880(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140004810;
    return a1;
}

void *sub_1458db890(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1410eef20;
    return a1;
}

void *sub_1458db8a0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1431b4940;
    return a1;
}

void *sub_1458db8b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1431b4960;
    return a1;
}

void *sub_1458db8c0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14045af80;
    return a1;
}

struct s_1458db8d0_0 *sub_1458db8d0(struct s_1458db8d0_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    a1->f0x48_64 = 0;
    a1->f0x12e8_64 = 0;
    *(uint128_u *)((void *)a1 + 4816) = 0;
    a1->f0x12e0_32 = 0;
    sub_141bf2360();
    a1->f0x12f8_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)((void *)a1 + 4864) = 0;
    a1->f0x1310_64 = 0;
    a1->f0x1318_64 = 12;
    a1->f0x1320_64 = 0;
    a1->f0x1328_8 = 0;
    a1->f0x12f0_64 = (uint64_t)&g_14618dfd0;
    *(uint128_u *)((void *)a1 + 4912) = 0;
    a1->f0x1340_64 = 0;
    a1->f0x1340_32 = 1200;
    a1->f0x38c8_64 = 1200;
    return a1;
}
