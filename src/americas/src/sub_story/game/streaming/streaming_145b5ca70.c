#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5ca70.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145b5ca70(void)
{
    struct s_145b5caf0_0 *v1;
    struct s_145b5cc90_0 *v2;
    struct s_145b5ce30_0 *v3;

    *(uint32_u *)&g_149254a38 = *(uint32_u *)&g_149254a38 + 1;
    v1 = (struct s_145b5caf0_0 *)sub_144f97130(216);
    if (v1 != NULL) {
        sub_145b5caf0(v1);
    }
    *(ptr_u *)&g_14aad3cd0 = v1;
    v2 = (struct s_145b5cc90_0 *)sub_144f97130(216);
    if (v2 != NULL) {
        sub_145b5cc90(v2);
    }
    *(ptr_u *)&g_14a922f10 = v2;
    v3 = (struct s_145b5ce30_0 *)sub_144f97130(216);
    if (v3 != NULL) {
        sub_145b5ce30(v3);
    }
    *(ptr_u *)&g_14aae3868 = v3;
    return;
}

struct s_145b5caf0_0 *sub_145b5caf0(struct s_145b5caf0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x28_16 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0xffffffff00000001;
    *(uint64_u *)((void *)a1 + 136) = 0x400000014;
    a1->f0x90_64 = 0x400000004;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_8 = 0;
    a1->f0xa9_16 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 127;
    a1->f0xc0_64 = 127;
    *(uint128_u *)&a1->f0xc8_32 = 0;
    sub_145b5cbd0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_149299748 + 12);
    if (a1->f0x18_32 < v1) {
        sub_145791040((void *)a1 + 24, v1);
    }
    if (a1->f0xc8_32 < v1) {
        sub_141cb3580((void *)a1 + 200, v1);
    }
    sub_145b5cc30(a1);
    return a1;
}

void sub_145b5cbd0(void)
{
    struct s_145b5cbd0_32 *v1;
    struct s_145b5cbd0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145b5cbd0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x69497b33, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 1536);
    }
    *(ptr_u *)&g_149299748 = v1;
    return;
}

void sub_145b5cc30(struct s_145b5cc30_0 *a1)
{
    a1->f0x84_32 = 8;
    if (a1->f0x70_32 <= 39) {
        sub_145791040((void *)a1 + 112, 40);
    }
    if (a1->f0x40_32 <= 39) {
        sub_145791040((void *)a1 + 64, 40);
    }
    if (a1->f0x50_32 <= 39) {
        sub_140054850((void *)a1 + 80, 40);
    }
    a1->f0x88_32 = 1;
    return;
}

struct s_145b5cc90_0 *sub_145b5cc90(struct s_145b5cc90_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x28_16 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0xffffffff00000001;
    *(uint64_u *)((void *)a1 + 136) = 0x400000014;
    a1->f0x90_64 = 0x400000004;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_8 = 0;
    a1->f0xa9_16 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 127;
    a1->f0xc0_64 = 127;
    *(uint128_u *)&a1->f0xc8_32 = 0;
    sub_145b5cd70();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14926a9a8 + 12);
    if (a1->f0x18_32 < v1) {
        sub_145791040((void *)a1 + 24, v1);
    }
    if (a1->f0xc8_32 < v1) {
        sub_141cb3580((void *)a1 + 200, v1);
    }
    sub_145b5cdd0(a1);
    return a1;
}

void sub_145b5cd70(void)
{
    struct s_145b5cd70_32 *v1;
    struct s_145b5cd70_33 *v2;
    uint64_t v3;

    v1 = (struct s_145b5cd70_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x23a26452, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 2992);
    }
    *(ptr_u *)&g_14926a9a8 = v1;
    return;
}

void sub_145b5cdd0(struct s_145b5cdd0_0 *a1)
{
    if (a1->f0x70_32 <= 19) {
        sub_145791040((void *)a1 + 112, 20);
    }
    if (a1->f0x40_32 <= 19) {
        sub_145791040((void *)a1 + 64, 20);
    }
    if (a1->f0x50_32 <= 19) {
        sub_140054850((void *)a1 + 80, 20);
    }
    a1->f0x88_32 = 1;
    a1->f0xa9_8 = 1;
    return;
}

struct s_145b5ce30_0 *sub_145b5ce30(struct s_145b5ce30_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x28_16 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0xffffffff00000001;
    *(uint64_u *)((void *)a1 + 136) = 0x400000014;
    a1->f0x90_64 = 0x400000004;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_8 = 0;
    a1->f0xa9_16 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 127;
    a1->f0xc0_64 = 127;
    *(uint128_u *)&a1->f0xc8_32 = 0;
    sub_145b5cf70();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14926a9a0 + 12);
    if (a1->f0x18_32 < v1) {
        sub_145791040((void *)a1 + 24, v1);
    }
    if (a1->f0xc8_32 < v1) {
        sub_141cb3580((void *)a1 + 200, v1);
    }
    sub_145b5cf10(a1);
    return a1;
}

void sub_145b5cf10(struct s_145b5cf10_0 *a1)
{
    if (a1->f0x70_32 <= 7) {
        sub_145791040((void *)a1 + 112, 8);
    }
    if (a1->f0x40_32 <= 7) {
        sub_145791040((void *)a1 + 64, 8);
    }
    if (a1->f0x50_32 > 7) {
        return;
    }
    sub_140054850((void *)a1 + 80, 8); return;
}

void sub_145b5cf70(void)
{
    struct s_145b5cf70_32 *v1;
    struct s_145b5cf70_33 *v2;
    uint64_t v3;

    v1 = (struct s_145b5cf70_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xaf3469bc, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 1328);
    }
    *(ptr_u *)&g_14926a9a0 = v1;
    return;
}
