#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/physics/physics_1401dc480.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/camera/camera_1404411c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/game/peds/peds_140f58ca0.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/stats/stats_1413ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141758240.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f950.h"
#include "americas/src/sub_story/game/scene/scene_141fe1280.h"
#include "americas/src/sub_story/game/animation/animation_142060ad0.h"
#include "americas/src/sub_story/game/scene/scene_142139dd0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a689d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/scene/scene_145148d40.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf970.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/network/network_1455d56e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140e51050_0 *sub_140e50f00(struct s_140e519a0_1 *a1, uint64_t a2)
{
    struct s_140e51050_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_140e51050_0 *)sub_140e50f40(local_1c);
    sub_140e519a0(v1, a1, a2);
    return v1;
}

struct s_140e51050_0 *sub_140e50f40(void *a1)
{
    struct s_140e50f40_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140e51050_0 *v10;
    struct s_140e50f40_33 *v11;
    int32_t v12;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_140e51050(v10);
            v11 = *(ptr_u *)&g_14a04ec10;
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            *(uint32_u *)a1 = v12;
            v13 = *(uint64_u *)&g_14a15a2c0 + v12;
            *(uint64_u *)((void *)v10 + 3128) = v13;
            *(uint8_t *)v13 = 0;
            v14 = *(uint64_u *)&g_14a15a2c8 + v12;
            *(uint64_u *)((void *)v10 + 3136) = v14;
            *(uint8_t *)v14 = 0;
            v15 = (uint64_t)(uint32_t)v12 << 4;
            *(uint64_u *)((void *)v10 + 3112) = *(uint64_u *)&g_14a15a2d8 + v15;
            *(uint64_u *)((void *)v10 + 3120) = v15 + *(uint64_u *)&g_14a15a2e8;
            sub_144ea3f00((void *)v10 + 2688, (uint32_t)v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140e51050_0 *sub_140e51050(struct s_140e51050_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    sub_140e516a0(a1);
    sub_140e512c0((void *)a1 + 2384);
    v1 = (void *)a1 + 2704;
    sub_140e51280(v1);
    v2 = (void *)a1 + 2760;
    sub_145155ab0(v2);
    a1->f0xb40_32 = *(uint32_u *)&g_14a04ec18;
    a1->f0xb44_8 = 0;
    a1->f0xb48_32 = 0xffffffff;
    a1->f0xb90_64 = 0;
    *(uint128_t *)((void *)a1 + 2976) = 0;
    a1->f0xbb0_32 = 0;
    *(v256_u *)((void *)a1 + 3008) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 3040) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 3048) = 0x3f80000000000000;
    a1->f0xc00_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 3056) = 0;
    a1->f0xc08_8 = 0;
    a1->f0xc20_64 = 0;
    *(uint128_u *)((void *)a1 + 3128) = 0;
    sub_140c50080((void *)a1 + 3144);
    a1->f0xc58_64 = 0x7fff00007fff;
    a1->f0xc60_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0xc64_32 = 0;
    }
    *(uint128_u *)((void *)a1 + 3176) = 0;
    *(uint64_u *)((void *)a1 + 3192) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 3200) = 0;
    *(uint64_u *)((void *)a1 + 3212) = 0xffffffff00000002;
    *(uint64_u *)((void *)a1 + 3220) = 0x100000020;
    a1->f0xc9c_32 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0xca0_32 = 0;
    }
    a1->f0xca4_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 3088) = 0x403000003fa00000;
    *(uint64_u *)((void *)a1 + 3096) = 0x3fa000003f800000;
    a1->f0xc88_32 = 0x40300000;
    sub_140e51240(v1);
    sub_145155d60(v2);
    return a1;
}

void sub_140e51240(struct s_140e51240_0 *a1)
{
    uint32_t v1;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v1;
    a1->f0x18_32 = v1;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff00004000;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x3fffff;
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    return;
}

struct s_140e51280_0 *sub_140e51280(struct s_140e51280_0 *a1)
{
    uint32_t v1;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff00004000;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x3fffff;
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    v1 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v1;
    a1->f0x18_32 = v1;
    return a1;
}

struct s_140e512c0_0 *sub_140e512c0(struct s_140e512c0_0 *a1)
{
    uint64_t v1, v2;

    sub_140e51380(a1);
    sub_144e523e0((void *)a1 + 304, 1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x138_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x13c_8 = 0;
    }
    a1->f0x138_32 = *(uint32_u *)&g_14a15e2c0;
    return a1;
}

struct s_140e51380_0 *sub_140e51380(struct s_140e51380_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x98_32 = 0xffffffff;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x110_32 = 0xffffffff;
    sub_140e51440(a1);
    return a1;
}

int32_t sub_140e51440(struct s_140e51440_0 *a1)
{
    a1->f0x118_16 = 1;
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_16 = 0xffff;
    a1->f0xe_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_16 = 0xffff;
    a1->f0x16_8 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 0xffff;
    a1->f0x1e_8 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 0xffff;
    a1->f0x26_8 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_16 = 0xffff;
    a1->f0x2e_8 = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_16 = 0xffff;
    a1->f0x36_8 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_16 = 0xffff;
    a1->f0x3e_8 = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_16 = 0xffff;
    a1->f0x46_8 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_16 = 0xffff;
    a1->f0x4e_8 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 0xffff;
    a1->f0x56_8 = 0;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_16 = 0xffff;
    a1->f0x5e_8 = 0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x64_16 = 0xffff;
    a1->f0x66_8 = 0;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_16 = 0xffff;
    a1->f0x6e_8 = 0;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x74_16 = 0xffff;
    a1->f0x76_8 = 0;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_16 = 0xffff;
    a1->f0x7e_8 = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_16 = 0xffff;
    a1->f0x86_8 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_16 = 0xffff;
    a1->f0x8e_8 = 0;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x94_16 = 0xffff;
    a1->f0x96_8 = 0;
    a1->f0x98_32 = 0xffffffff;
    a1->f0x9c_16 = 0xffff;
    a1->f0x9e_8 = 0;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa4_16 = 0xffff;
    a1->f0xa6_8 = 0;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_16 = 0xffff;
    a1->f0xae_8 = 0;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb4_16 = 0xffff;
    a1->f0xb6_8 = 0;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xbc_16 = 0xffff;
    a1->f0xbe_8 = 0;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc4_16 = 0xffff;
    a1->f0xc6_8 = 0;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_16 = 0xffff;
    a1->f0xce_8 = 0;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd4_16 = 0xffff;
    a1->f0xd6_8 = 0;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xdc_16 = 0xffff;
    a1->f0xde_8 = 0;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe4_16 = 0xffff;
    a1->f0xe6_8 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xec_16 = 0xffff;
    a1->f0xee_8 = 0;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf4_16 = 0xffff;
    a1->f0xf6_8 = 0;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0xfc_16 = 0xffff;
    a1->f0xfe_8 = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x104_16 = 0xffff;
    a1->f0x106_8 = 0;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_16 = 0xffff;
    a1->f0x10e_8 = 0;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x114_16 = 0xffff;
    a1->f0x116_8 = 0;
    return 0xffffffff;
}

struct s_140e516a0_0 *sub_140e516a0(struct s_140e516a0_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    sub_1451b4f00(a1);
    a1->f0x60_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 64);
    a1->f0xa0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 128);
    a1->f0xe0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 192);
    a1->f0x120_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 256);
    a1->f0x160_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 320);
    a1->f0x1a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 384);
    a1->f0x1e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 448);
    a1->f0x220_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 512);
    a1->f0x260_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 576);
    a1->f0x2a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 640);
    a1->f0x2e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 704);
    a1->f0x320_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 768);
    a1->f0x360_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 832);
    a1->f0x3a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 896);
    a1->f0x3e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 960);
    a1->f0x420_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1024);
    a1->f0x460_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1088);
    a1->f0x4a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1152);
    a1->f0x4e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1216);
    a1->f0x520_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1280);
    a1->f0x560_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1344);
    a1->f0x5a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1408);
    a1->f0x5e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1472);
    a1->f0x620_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1536);
    a1->f0x660_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1600);
    a1->f0x6a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1664);
    a1->f0x6e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1728);
    a1->f0x720_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1792);
    a1->f0x760_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1856);
    a1->f0x7a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1920);
    a1->f0x7e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1984);
    a1->f0x820_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2048);
    a1->f0x860_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2112);
    a1->f0x8a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2176);
    a1->f0x8f0_16 = 0;
    a1->f0x8f4_64 = 0xffffffffffffffff;
    a1->f0x8fc_64 = 0;
    a1->f0x8e0_8 = 0;
    a1->f0x8e4_64 = 0x2300000000;
    a1->f0x8ec_32 = 0;
    a1->f0x8e1_16 = 0;
    *(uint128_t *)((void *)a1 + 2256) = 0;
    *(v256_u *)((void *)a1 + 2320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2344) = v256(0, 0, 0, 0);
    a1->f0x948_32 = 0x3f800000;
    return a1;
}

void sub_140e519a0(struct s_140e519a0_0 *a1, struct s_140e519a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v15, v22, v25, v28, v52, v53, v84, v85, v88, v89, v92, v96, v118, v127, v128, v129, v140,
        v145, v146, v149, v150, v159;
    struct s_140e519a0_32 *v2, *v3;
    struct s_140e519a0_33 *v4;
    struct s_140e519a0_34 *v5;
    uint8_t v6, v7, v38, v39, v40, v64, v65, v104, v105, v106;
    void *v8, *v17, *v24, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v54, *v55, *v57, *v58, *v60,
        *v61, *v63, *v70, *v72, *v91, *v94, *v97, *v98, *v99, *v100, *v101, *v103, *v120, *v121, *v141,
        *v148;
    struct s_140e519a0_37 *v9;
    uint64_t v10, v11, v12, v13, v16, v23, v42, v68, v73, v75, v90, v95, v108, v122, v123, v124, v126,
        v136, v138, v147, v151;
    bool v14;
    struct s_140e519a0_38 *v18, *v27;
    struct s_140e519a0_39 *v19;
    struct s_140e519a0_40 *v20;
    struct s_140e519a0_41 *v21;
    struct s_140e519a0_42 *v26;
    struct s_140e519a0_43 *v36;
    struct s_145288d70_1 *v41;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v71, v74, v76, v77, v78, v79, v80, v81, v82, v109,
        v110, v111, v112, v113, v114, v115, v116, v142, v143, v153, v154, v155, v156;
    struct s_140e519a0_45 *v51;
    struct s_140e519a0_46 *v56;
    struct s_144eb41a0_0 *v59;
    struct s_140e519a0_47 *v62;
    struct s_140e519a0_50 *v66;
    struct s_145288d70_1 *v67;
    struct s_14310a190_1 *v69;
    struct s_140e519a0_55 *v83;
    struct s_140e519a0_56 *v86;
    struct s_140e519a0_57 *v87;
    struct s_140e519a0_58 *v93;
    struct s_140e519a0_60 *v102;
    struct s_145288d70_1 *v107;
    struct s_140e519a0_62 *v117;
    struct s_140e519a0_64 *v119;
    int32_t v125;
    struct s_140e519a0_65 *v130;
    float v131, v132, v133, v157, v158;
    struct s_140e519a0_67 *v134;
    struct s_140e519a0_68 *v135;
    uint16_t v137, v139;
    struct s_140e519a0_70 *v144;
    struct s_140e519a0_71 *v152;
    struct s_1453ecc10_0 *v160;
    struct s_1453ecc10_0 *v161;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[75];
    uint8_t local_11c[4];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    local_1e0 = (uint64_t)a2;
    v2 = (struct s_140e519a0_32 *)sub_144e4f2a0(v1);
    *(uint64_u *)&local_1c8[24] = a3;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (uint8_t)sub_145044990(v2->f0x9c_32) == 0 ? v2 : NULL;
    }
    v4 = (struct s_140e519a0_33 *)sub_1408a1820(v1);
    v5 = (struct s_140e519a0_34 *)local_1e0;
    a1->f0xabc_32 = *(uint32_u *)(v5->f0x20_64 + 92);
    v6 = (a1->f0xac0_8 & 0xfe) | ((v4->f0x10_8 >> 3) & 1);
    a1->f0xac0_8 = v6;
    v7 = (v6 & 0xfd) | ((uint8_t)(v4->f0x10_32 >> 12) & 2);
    a1->f0xac0_8 = v7;
    a1->f0xaac_64 = v4->f0x20_64;
    a1->f0xaa0_64 = v4->f0x18_64;
    a1->f0xab4_32 = v4->f0x28_32;
    a1->f0xab8_32 = v5->f0xf8_16;
    sub_145288b90((void *)a1 + 2760, ((void * (*)(FD_ANYARGS))sub_1404a90c0)(v5->f0x9c_32, v7));
    sub_141f7f950(v5->f0x9c_32, &local_19c);
    a1->f0xb40_64 = local_19c;
    v8 = (void *)a1 + 3088;
    sub_141fe1280(v5, v8);
    a1->f0xc88_32 = a1->f0xc14_32;
    a1->f0xc80_32 = 1;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        if ((uint8_t)sub_142060ad0(*(uint32_u *)(local_1e0 + 156)) == 0) goto L_b35;
    }
    v9 = *(ptr_u *)&g_14a04ec08;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (__builtin_expect(!!(v10 == v13), 1)) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = v17 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            *(uint64_u *)v18 = 6;
            *(uint64_u *)((void *)v18 + 1360) = 3;
            v19 = (struct s_140e519a0_39 *)local_1e0;
            a1->f0xc20_64 = (uint64_t)v18;
            v20 = (struct s_140e519a0_40 *)sub_144e4f2e0(v19->f0x9c_32);
            local_1e8 = (uint64_t)v3;
            if (__builtin_expect(!!(v20 != NULL), 1)) {
                v21 = (struct s_140e519a0_41 *)v20->f0xb0_64;
                if (((v21 != NULL) & (v20->f0x121_8 >> 4)) == 1) {
                    v22 = v21->f0xd00_32;
                    if (v22 != 0) {
                        local_1d8 = (uint64_t)v8;
                        v23 = 0;
                        v24 = (void *)v21 + 136;
                        v25 = v22;
                        do {
                            if (v23 >= v21->f0x34_32) goto continue_b20;
                            v26 = *(ptr_u *)v24;
                            if (v26 == NULL) goto continue_b20;
                            if ((uint8_t)sub_145044990(v26->f0x9c_32) == 0) {
                                v27 = (struct s_140e519a0_38 *)a1->f0xc20_64;
                                v28 = v27->f0x4_32;
                                v27->f0x4_32 = v28 + 1;
                                v29 = (void *)v27 + (uint64_t)v28 * 224;
                                v30 = v29 + 16;
                                local_1d0 = (uint64_t)v30;
                                sub_145155ab0(v30);
                                sub_140e51280(v29 + 136);
                                v31 = v29 + 192;
                                *(uint32_u *)v31 = 0xffffffff;
                                *(uint8_t *)(v29 + 196) = 0;
                                v32 = v29 + 200;
                                v33 = (void *)local_1e0;
                                *(uint32_u *)v32 = 0xffffffff;
                                *(uint16_u *)(v29 + 204) = 0xffff;
                                v34 = v29 + 208;
                                *(uint128_t *)v34 = 0;
                                v35 = v29 + 224;
                                *(uint64_u *)v35 = 0x1ffff;
                                *(uint32_u *)(v29 + 232) = 0xffffffff;
                                v36 = (struct s_140e519a0_43 *)sub_144f855e0(v26->f0x9c_32);
                                *(uint32_u *)(v29 + 180) = *(uint32_u *)(v26->f0x20_64 + 92);
                                v37 = v29 + 184;
                                v38 = *(uint8_t *)v37 & 0xfe;
                                *(uint8_t *)v37 = ((v36->f0x10_8 >> 3) & 1) | v38;
                                v39 = ((v36->f0x10_8 >> 3) & 1) | v38;
                                *(uint8_t *)v37 = v39;
                                v40 = (uint8_t)(v36->f0x10_32 >> 12) & 2;
                                *(uint8_t *)v37 = (v39 & 0xfd) | v40;
                                *(uint64_u *)(v29 + 164) = v36->f0x20_64;
                                *(uint64_u *)(v29 + 152) = v36->f0x18_64;
                                *(uint32_u *)(v29 + 172) = v36->f0x28_32;
                                *(uint32_u *)(v29 + 176) = v26->f0xf8_16;
                                v41 = (struct s_145288d70_1 *)((void * (*)(FD_ANYARGS))sub_1404a90c0)(v26->f0x9c_32, v40);
                                sub_145288b90(local_1d0, v41);
                                sub_141f7f950(v26->f0x9c_32, local_178);
                                v42 = *(uint32_u *)local_178;
                                *(uint64_u *)v31 = v42;
                                sub_14310a190(v32, v26, v42, 2);
                                local_188 = *(uint128_t *)((void *)v26 + 112);
                                sub_144dc3790(&local_188, local_178);
                                v43 = *(uint128_t *)(v33 + 112);
                                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v45 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v44, v44, 1, 3)), 0x4200000042000000, v_fneg32x4(v43)), *(uint128_u *)local_178);
                                v46 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)(v33 + 64)), 0, 0, 1, 2, 7);
                                v47 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)(v33 + 80)), 0, 0, 1, 2, 7);
                                v48 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)(v33 + 96)), 0, 0, 1, 2, 7);
                                v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
                                v50 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
                                *(uint128_t *)v34 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
                                v51 = *(ptr_u *)&g_14abbe8c8;
                                v52 = (uint32_t)(((uint64_t)v26 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v35 = (*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
                                v25 = v21->f0xd00_32;
                            }
                        continue_b20:
                            v23 = v23 + 1;
                            v24 = v24 + 144;
                        } while (v23 < v25);
                        v18 = (struct s_140e519a0_38 *)a1->f0xc20_64;
                        v8 = (void *)local_1d8;
                    }
                    v3 = (struct s_140e519a0_32 *)local_1e8;
                    a1->f0xc80_32 = a1->f0xc80_32 + v18->f0x4_32;
                }
            }
            if (v3 == NULL) goto L_b35;
            v53 = v18->f0x554_32;
            v18->f0x554_32 = v53 + 1;
            v54 = (void *)v18 + (uint64_t)v53 * 1600;
            v55 = v54 + 1376;
            sub_145155ab0(v55);
            sub_140e51280(v54 + 1496);
            v56 = (struct s_140e519a0_46 *)local_1e8;
            v57 = v54 + 1552;
            *(uint32_u *)v57 = 0xffffffff;
            *(uint8_t *)(v54 + 1556) = 0;
            v58 = v54 + 1560;
            v59 = (struct s_144eb41a0_0 *)local_1e0;
            *(uint32_u *)v58 = 0xffffffff;
            *(uint16_u *)(v54 + 1564) = 0xffff;
            *(uint64_u *)(v54 + 1568) = 6;
            v60 = v54 + 2928;
            *(v256_u *)v60 = v256(0, 0, 0, 0);
            v61 = v54 + 2960;
            *(uint64_u *)v61 = 0xffffffff0001ffff;
            v62 = (struct s_140e519a0_47 *)sub_144f855e0(v56->f0x9c_32);
            *(uint32_u *)(v54 + 1540) = *(uint32_u *)(*(uint64_u *)(local_1e8 + 32) + 92);
            v63 = v54 + 1544;
            v64 = *(uint8_t *)v63 & 0xfe;
            v65 = ((v62->f0x10_8 >> 3) & 1) | v64;
            *(uint8_t *)v63 = ((v62->f0x10_8 >> 3) & 1) | v64;
            *(uint8_t *)v63 = v65;
            v66 = (struct s_140e519a0_50 *)local_1e8;
            *(uint8_t *)v63 = (v65 & 0xfd) | ((uint8_t)(v62->f0x10_32 >> 12) & 2);
            *(uint64_u *)(v54 + 1524) = v62->f0x20_64;
            *(uint64_u *)(v54 + 1512) = v62->f0x18_64;
            *(uint32_u *)(v54 + 1532) = v62->f0x28_32;
            *(uint32_u *)(v54 + 1536) = *(uint16_u *)(local_1e8 + 248);
            v67 = (struct s_145288d70_1 *)sub_1404a90c0(v66->f0x9c_32);
            local_1d8 = (uint64_t)v55;
            sub_145288b90(v55, v67);
            sub_141f7f950(*(uint32_u *)(local_1e8 + 156), local_178);
            v68 = *(uint32_u *)local_178;
            v69 = (struct s_14310a190_1 *)local_1e8;
            *(uint64_u *)v57 = v68;
            sub_14310a190(v58, v69, v68, 0);
            v70 = *(ptr_u *)(local_1e8 + 32);
            v71 = *(uint128_t *)(v70 + 48);
            local_c8 = *(uint128_t *)(v70 + 64);
            local_b8 = v71;
            sub_1413ce7c0(local_178, &local_b8, &local_c8);
            v72 = (void *)local_1e8;
            v73 = local_1e8;
            *(uint128_t *)v60 = *(uint128_t *)local_178;
            ((fn_t)*(uint64_u *)(*(uint64_u *)v72 + 1128))(v73, local_178, &local_c8);
            v74 = *(uint128_t *)((void *)v59 + 112);
            v75 = local_1e8;
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v76, v76, 1, 3)), 0x4200000042000000, v_fneg32x4(v74)), *(uint128_u *)local_178);
            v78 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)((void *)v59 + 64)), 0, 0, 1, 2, 7);
            v79 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)((void *)v59 + 80)), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)((void *)v59 + 96)), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
            *(uint128_t *)(v54 + 2944) = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
            v83 = *(ptr_u *)&g_14abbe8c8;
            v84 = (uint32_t)((v75 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
            *(uint32_u *)v61 = (*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) & 0xfffe0000) | v84;
            v3 = (struct s_140e519a0_32 *)local_1e8;
            sub_140378370(v59, v8);
            v85 = a1->f0xc80_32 + 1;
            a1->f0xc80_32 = v85;
            v86 = (struct s_140e519a0_56 *)sub_144e4f2e0(v3->f0x9c_32);
            if (v86 == NULL) goto L_b35;
            v87 = (struct s_140e519a0_57 *)v86->f0xb0_64;
            if (((v87 != NULL) & (v86->f0x121_8 >> 4)) != 1) goto L_b35;
            v88 = v87->f0xd00_32;
            if (v88 == 0) {
                v89 = v85;
            } else {
                *(uint64_u *)&local_1c8[16] = local_1d8 + 208;
                v90 = 0;
                v91 = (void *)v87 + 136;
                v92 = v88;
                do {
                    if (v90 >= v87->f0x34_32) goto continue_b32;
                    v93 = *(ptr_u *)v91;
                    if (v93 == NULL) goto continue_b32;
                    if (__builtin_expect(!!((uint8_t)sub_145044990(v93->f0x9c_32) == 0), 0)) {
                        v94 = *(ptr_u *)&local_1c8[16];
                        v95 = local_1d8 + 196;
                        v96 = *(uint32_u *)v95;
                        *(uint32_u *)v95 = v96 + 1;
                        v97 = v94 + (uint64_t)v96 * 224;
                        local_1d0 = (uint64_t)v97;
                        sub_145155ab0(v97);
                        sub_140e51280(v97 + 120);
                        v98 = v97 + 176;
                        *(uint32_u *)v98 = 0xffffffff;
                        *(uint8_t *)(v97 + 180) = 0;
                        v99 = v97 + 184;
                        *(uint32_u *)v99 = 0xffffffff;
                        *(uint16_u *)(v97 + 188) = 0xffff;
                        v100 = v97 + 192;
                        *(uint128_t *)v100 = 0;
                        v101 = v97 + 208;
                        *(uint64_u *)v101 = 0x1ffff;
                        *(uint32_u *)(v97 + 216) = 0xffffffff;
                        v102 = (struct s_140e519a0_60 *)sub_144f855e0(v93->f0x9c_32);
                        *(uint32_u *)(v97 + 164) = *(uint32_u *)(v93->f0x20_64 + 92);
                        v103 = v97 + 168;
                        v104 = *(uint8_t *)v103 & 0xfe;
                        v105 = ((v102->f0x10_8 >> 3) & 1) | v104;
                        *(uint8_t *)v103 = ((v102->f0x10_8 >> 3) & 1) | v104;
                        *(uint8_t *)v103 = v105;
                        v106 = (uint8_t)(v102->f0x10_32 >> 12) & 2;
                        *(uint8_t *)v103 = (v105 & 0xfd) | v106;
                        *(uint64_u *)(v97 + 148) = v102->f0x20_64;
                        *(uint64_u *)(v97 + 136) = v102->f0x18_64;
                        *(uint32_u *)(v97 + 156) = v102->f0x28_32;
                        *(uint32_u *)(v97 + 160) = v93->f0xf8_16;
                        v107 = (struct s_145288d70_1 *)((void * (*)(FD_ANYARGS))sub_1404a90c0)(v93->f0x9c_32, v106);
                        v3 = (struct s_140e519a0_32 *)local_1e8;
                        sub_145288b90(local_1d0, v107);
                        sub_141f7f950(v93->f0x9c_32, local_178);
                        v108 = *(uint32_u *)local_178;
                        *(uint64_u *)v98 = v108;
                        sub_14310a190(v99, v93, v108, 2);
                        local_198 = *(uint128_t *)((void *)v93 + 112);
                        sub_144dc3790(&local_198, local_178);
                        v109 = *(uint128_t *)((void *)v3 + 112);
                        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v111 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v110, v110, 1, 3)), 0x4200000042000000, v_fneg32x4(v109)), *(uint128_u *)local_178);
                        v112 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
                        v113 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
                        v114 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
                        v116 = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
                        *(uint128_t *)v100 = v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7));
                        v117 = *(ptr_u *)&g_14abbe8c8;
                        v118 = (uint32_t)(((uint64_t)v93 - v117->f0x0_64) / v117->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v101 = (*(uint32_u *)(v117->f0x28_64 + ((uint64_t)v118 << 2)) & 0xfffe0000) | v118;
                        v92 = v87->f0xd00_32;
                    }
                continue_b32:
                    v90 = v90 + 1;
                    v91 = v91 + 144;
                } while (v90 < v92);
                v89 = a1->f0xc80_32;
            }
            a1->f0xc80_32 = v89 + *(uint32_u *)(local_1d8 + 196);
            goto L_b35;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
L_b35:
    sub_140f58cc0(a1, local_1e0);
    v119 = *(ptr_u *)&local_1c8[24];
    v120 = (void *)a1 + 2384;
    if (v119 != NULL) {
        if ((uint8_t)sub_144eb5740(v119->f0x0_16, v119->f0x8_16) != 0) {
            sub_14522a0c0(v120, v119);
            sub_1401dc480(a1);
            goto L_140e524c2;
        }
    }
    sub_14116eb70(local_178);
    v121 = (void *)local_1e0;
    local_d8 = *(uint128_t *)(v121 + 112);
    sub_144dc3790(&local_d8, local_178);
    VCALL(v121, 142)(v121, local_1c8, 0);
    *(uint128_t *)&local_178[16] = *(uint128_t *)local_1c8;
    *(uint8_t *)&local_178[74] = 1;
    if ((uint8_t)sub_14116eaf0(local_178) != 0) {
        sub_140e51440(v120);
        sub_1406ee0b0(v120, 0, local_11c, 0xffff, 0);
        sub_1406ee0b0(v120, 1, local_118, 0xffff, 0);
        sub_1406ee0f0(v120, 0);
        v122 = sub_1454038b0(v120, 0);
        v123 = *(uint64_u *)&g_146df5b88;
        v124 = (uint64_t)(uint32_t)v123 * 0x5cdcfaa7 + (v123 >> 32);
        *(uint64_u *)&g_146df5b88 = v124;
        a1->f0x956_8 = f32_to_i32_trunc((float)(int32_t)v122 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v124 & 0x7fff));
        a1->f0xa70_32 = 0;
        a1->f0xa68_16 = 1;
        sub_144a687a0(a1);
        sub_1401dc480(a1);
    }
    sub_14522a0c0(v120, v120);
L_140e524c2:
    v125 = (int16_t)a1->f0xa68_16;
    if (__builtin_expect(!!((int32_t)sub_144eb6c10(v120) <= v125), 0)) {
        v126 = (uint32_t)sub_144eb6c10(v120) - 1;
    } else {
        v126 = (uint32_t)v125;
    }
    if ((int32_t)v126 > 1) {
        v127 = v126 - 2;
        v128 = v126 - 1;
        v129 = sub_144eb7050(v120, v127) != 0 ? v127 : v128;
    } else {
        v129 = 0;
        v126 = 1;
    }
    sub_14509b330(v120, v129);
    v130 = (struct s_140e519a0_65 *)local_1e0;
    a1->f0xa68_16 = (uint32_t)v126 - v129;
    sub_1404532b0(*(uint32_u *)(v130->f0x20_64 + 92), &local_1a0, &local_1a4);
    v131 = f32_max_x86(as_f32(local_1a0), as_f32(local_1a4));
    a1->f0xc74_f32 = v131;
    if (v131 > 0.0f) {
        if (100.0f > v131) goto L_b47;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)local_1e0, local_178);
    v132 = *(float_u *)&local_178[8];
    v133 = as_f32((uint32_t)((uint128_t)as_u32(v132) ^ u128(0x8000000080000000, 0x8000000080000000)));
    a1->f0xc74_f32 = v133;
    if (__builtin_expect(!!(!(v133 > v132) || !(v132 > -100.0f)), 0)) {
        a1->f0xc74_32 = 0;
    }
L_b47:
    v134 = (struct s_140e519a0_67 *)local_1e0;
    v135 = (struct s_140e519a0_68 *)v134->f0x20_64;
    v136 = v135->f0xf8_64 + 2264;
    v137 = atomic_add16(v136, 1);
    v138 = v135->f0xf8_64 + 2266;
    v139 = atomic_add16(v138, 1);
    sub_143774940(v135, a1);
    sub_144a689d0(a1);
    sub_144fe3470(local_178, v134, 0);
    sub_1451b46d0(a1, v120, 0, v134, *(uint32_u *)(v134->f0x20_64 + 92));
    v140 = (int16_t)a1->f0xa68_16;
    v141 = (void *)a1 + 2240;
    a1->f0x8e4_32 = v140 - 2;
    a1->f0x8e8_32 = v140 + 1;
    v142 = *(uint128_t *)local_178;
    v143 = *(uint32_u *)&g_14abbef4c;
    local_e8 = *(uint128_t *)((void *)v134 + 112);
    sub_144dc3790(&local_e8, &local_78);
    *(uint128_t *)v141 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v142, local_78);
    if (__builtin_expect(!!((uint8_t)sub_144a687d0(a1, v141) == 0), 0)) {
        sub_14043b750(a1->f0xc38_64, 1);
    } else {
        a1->f0xa68_16 = a1->f0x8f4_32 + 1;
        v144 = *(ptr_u *)&g_14a04ec10;
        v145 = ((uint64_t)a1 - v144->f0x0_64) / v144->f0x8_32;
        v146 = *(uint32_u *)&g_14a15aab4;
        if (v146 != *(uint32_u *)&g_14a15aab0) {
            v147 = v146;
            v148 = *(ptr_u *)&g_14a15aab8;
        } else {
            v149 = (v146 > 1 ? v146 >> 1 : 1) + v146;
            v148 = (void *)sub_144d9c140(4, (uint64_t)v149 << 2);
            v150 = *(uint32_u *)&g_14a15aab4;
            if (v150 != 0) {
                memcpy(v148, *(uint64_u *)&g_14a15aab8, (uint64_t)v150 << 2);
            }
            v151 = *(uint64_u *)&g_14a15aab8;
            if (v151 != 0) {
                sub_144d9c130(v151);
            }
            *(ptr_u *)&g_14a15aab8 = v148;
            *(uint32_u *)&g_14a15aab0 = v149;
            v147 = *(uint32_u *)&g_14a15aab4;
        }
        *(uint32_u *)&g_14a15aab4 = v147 + 1;
        *(uint32_u *)(v148 + ((uint64_t)(uint32_t)v147 << 2)) = v145;
        sub_1404411c0(a1, local_88);
        sub_144e99350(a1, local_98);
        sub_1455d56e0(a1, local_98, local_88);
        v152 = (struct s_140e519a0_71 *)local_1e0;
        local_f8 = *(uint128_t *)((void *)v152 + 112);
        v153 = sub_144dc3790(&local_f8, local_1c8);
        local_a8 = v_fsub32x4(*(uint128_t *)local_1c8, v_shuffle32x4(v153, (uint128_t)a1->f0xc74_32, -1, -1, 4, -1));
        sub_145148d40(a1, &local_a8);
        v154 = *(uint128_t *)local_178;
        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)));
        v158 = as_f32(rsqrtss(as_u32(v157)));
        a1->f0xc84_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v157), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v158 * v158 * v157, -0.5f, 0.5f), v158, v158) * v157), 0, 32);
        sub_1451cf970(a1);
        sub_142139dd0(a1);
        sub_14532f100(local_1c8, v152);
        v159 = *(uint32_u *)local_1c8;
        sub_1452b6580(local_1c8, a1);
        sub_141758240(a1, v159, *(uint32_u *)local_1c8);
        v160 = (struct s_1453ecc10_0 *)sub_144faf160(v152->f0x9c_32);
        if (v160 != NULL) {
            sub_1453ecc10(v160);
        }
        if (v3 != NULL) {
            v161 = (struct s_1453ecc10_0 *)sub_144faf160(v3->f0x9c_32);
            if (v161 != NULL) {
                sub_1453ecc10(v161);
            }
        }
        sub_14310a190((void *)a1 + 2888, local_1e0, a1->f0xb40_64, 0);
    }
    return;
}
