#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140450c60.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454290.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_140456270.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/audio/audio_140456700.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_14068d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14089b240.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba64c0.h"
#include "americas/src/sub_story/game/network/network_141c8da10.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_142365bd0.h"
#include "americas/src/sub_story/game/task/ai_142365c00.h"
#include "americas/src/sub_story/game/task/ai_142365cc0.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/task/ai_142ceff80.h"
#include "americas/src/sub_story/game/task/ai_142ceffe0.h"
#include "americas/src/sub_story/game/script/script_143102660.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/camera/camera_143640860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/peds/peds_145416710.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145285440(struct s_145285440_0 *a1, struct s_145285440_1 *a2)
{
    uint64_t v1, v7, v9, v11, v12, v13, v14, v15;
    struct s_140455620_3 *v2;
    uint8_t v3;
    void *v4, *v8, *v10;
    uint32_t v5;
    struct s_145285440_32 *v6;
    uint8_t local_e98[16];
    uint8_t local_e88[352];
    uint8_t local_c08[216];
    uint8_t local_758[352];
    uint8_t local_4d8[216];

    *(uint8_t *)&g_1498d79bc = 1;
    v1 = a2->f0x10_64;
    if (__builtin_expect(!!((v1 >> 25) & 1), 0)) {
        sub_140450c60(a1, 8);
        v1 = a2->f0x10_64;
    }
    if (__builtin_expect(!!((v1 >> 17) & 1), 0)) {
        sub_140450c60(a1, 4);
        v1 = a2->f0x10_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_145285910(v1) == 0), 0)) {
        sub_140450c60(a1, 16);
    }
    if (__builtin_expect(!!((uint8_t)sub_1452858b0(a2) == 0), 0)) {
        sub_140450c60(a1, 64);
    }
    if (a1->f0x14_32 != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140451360(a2) == 0), 0)) {
        sub_140450c60(a1, 2);
    }
    if (a1->f0x14_32 != 0) {
        return;
    }
    sub_145285ab0(local_e88);
    sub_145285ab0(local_758);
    *(uint128_t *)local_e98 = 0;
    v2 = (struct s_140455620_3 *)sub_140451110(a2->f0x648_32);
    if (__builtin_expect(!!((uint8_t)sub_145285950(local_e88, a2, v2) == 0), 1)) {
        v3 = 0;
    } else {
        if ((~a2->f0x2b4_32 & 0x3fffff) != 0) {
            if ((uint8_t)sub_140454290(local_758, a2, local_e88) == 0) {
                v3 = 0;
                goto L_b10;
            }
        }
        if ((a2->f0x2cc_32 | a2->f0x2bc_32) != 0) {
            v3 = (uint8_t)sub_140455620(local_e98, a2, local_e88, v2);
        } else {
            v3 = 1;
        }
    }
L_b10:
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1404560b0(a2->f0x648_32);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_140450c60(a1, 1);
    } else {
        sub_140450d10(a1, local_e88);
        if (a1->f0x1c_16 == 0xffff || a1->f0x1e_16 == 0xffff) {
            sub_14054ec00(a1, 256);
        } else if ((~a2->f0x2b4_32 & 0x3fffff) != 0 || (a2->f0x2cc_32 | a2->f0x2bc_32) != 0) {
            sub_140451d80(a1);
            sub_140452f90(a1, local_758, a2->f0x2b4_32);
            sub_140453560(a1, local_e98, a2);
        }
    }
    v4 = *(ptr_u *)&local_e98[8];
    v5 = *(uint32_u *)&local_e98[4];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v4 + 640;
        v7 = (uint64_t)v5 * 1840;
        do {
            v6->f0xd0_64 = 22;
            sub_1452858a0(v6);
            *(uint64_u *)((void *)v6 - 296) = 16;
            *(uint32_u *)((void *)v6 - 316) = 0;
            v8 = (void *)v6 - 312;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)((void *)v6 - 320) = 0;
            *(uint64_u *)v8 = 0;
            sub_145224170(*(uint64_u *)((void *)v6 - 336));
            *(uint32_u *)((void *)v6 - 436) = 0;
            v10 = (void *)v6 - 432;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)((void *)v6 - 440) = 0;
            *(uint64_u *)v10 = 0;
            v6 = (void *)v6 + 1840;
            v7 = v7 - 1840;
        } while (v7 != 0);
        v4 = *(ptr_u *)&local_e98[8];
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&local_4d8[208] = 22;
    sub_1452858a0(local_4d8);
    *(uint64_u *)&local_758[344] = 16;
    *(uint32_u *)&local_758[324] = 0;
    v12 = *(uint64_u *)&local_758[328];
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_758[320] = 0;
    *(uint64_u *)&local_758[328] = 0;
    sub_145224170(*(uint64_u *)&local_758[304]);
    *(uint32_u *)&local_758[204] = 0;
    v13 = *(uint64_u *)&local_758[208];
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&local_c08[208] = 22;
    sub_1452858a0(local_c08);
    *(uint64_u *)&local_e88[344] = 16;
    *(uint32_u *)&local_e88[324] = 0;
    v14 = *(uint64_u *)&local_e88[328];
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_e88[320] = 0;
    *(uint64_u *)&local_e88[328] = 0;
    sub_145224170(*(uint64_u *)&local_e88[304]);
    *(uint32_u *)&local_e88[204] = 0;
    v15 = *(uint64_u *)&local_e88[208];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    return;
}

uint64_t sub_1452858a0(struct s_1452858d0_0 *a1)
{
    return sub_1452858d0(a1);
}

int8_t sub_1452858b0(struct s_145285f80_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_145285f80(a1) == 2;
    return v1;
}

uint64_t sub_1452858d0(struct s_1452858d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
    }
    a1->f0x40_64 = 0;
    return (uint64_t)v1;
}

int8_t sub_145285910(uint16_t a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(!((a1 >> 10) & 1)), 0)) {
        rax = sub_143102660();
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(!((a1 >> 11) & 1)), 0)) {
        rax = sub_143102660();
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_145285950(struct s_145285a40_0 *a1, struct s_145285950_1 *a2, struct s_140456270_1 *a3)
{
    void *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_140456270((void *)a2 + 328, a3);
        v1 = (void *)a3 + 428;
    } else {
        v1 = (void *)a2 + 64;
    }
    v2 = *(uint32_u *)v1;
    sub_140451760(a2, 0xffff4000, 0x3fffff, 0);
    sub_145286be0(a2, (void *)a2 + 1616, (void *)a2 + 1680, a2->f0x2b0_32, a2->f0x2b4_32, v2);
    sub_1452859f0(a2, a1, v2);
    return sub_145285a40(a1, 1);
}

void sub_1452859f0(struct s_140450c70_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140450c70(a1);
    sub_145287e70(a1, (void *)a1 + 1616, (void *)a1 + 328, (uint8_t)v1, a2, 12, 10, a3);
    return;
}

int32_t sub_145285a40(struct s_145285a40_0 *a1, uint8_t a2)
{
    struct s_145285a40_32 *v1;

    if ((uint8_t)sub_144e7f7e0(a1->f0x6e0_8) != 0) {
        if ((uint8_t)sub_1452865f0((void *)a1 + 1584) != 0) {
            v1 = (struct s_145285a40_32 *)sub_144e929d0(a1->f0x630_32);
            if (v1 != NULL) {
                return sub_140450eb0((void *)a1 + 216, v1->f0x60_64, a2);
            }
        }
    }
    return 0;
}

struct s_145285ab0_0 *sub_145285ab0(struct s_145285ab0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    a1->f0x18_32 = 0xe38fcf16;
    a1->f0x1c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_8 = 0;
    a1->f0x48_16 = 0;
    a1->f0x4a_8 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x54_32 = 1;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 101) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x88_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x90_32 = 0;
    }
    a1->f0x94_8 = 0;
    a1->f0x9c_8 = 0;
    a1->f0x98_32 = 0;
    a1->f0x9d_16 = 1;
    a1->f0xa0_64 = 0xbf80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa8_32 = 0;
    }
    a1->f0xac_32 = 0;
    *(uint64_u *)((void *)a1 + 176) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 184) = 0xbf800000bf800000;
    a1->f0xc0_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 200) = 0;
    sub_145155ab0((void *)a1 + 216);
    sub_145285e70((void *)a1 + 336);
    a1->f0x264_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x278_64 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 640) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 648) = 0;
    *(uint64_u *)((void *)a1 + 656) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 664) = 0;
    *(uint64_u *)((void *)a1 + 672) = 0;
    *(uint64_u *)((void *)a1 + 680) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 688) = 0;
    a1->f0x2c0_64 = 0;
    *(uint64_u *)((void *)a1 + 720) = 0x400000000000;
    *(uint64_u *)((void *)a1 + 728) = 0xffffffffffffffff;
    a1->f0x2e0_64 = 0;
    a1->f0x2e8_32 = 0;
    a1->f0x2ec_8 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x2f4_16 = 0;
    sub_145285e30((void *)a1 + 758);
    a1->f0x2fc_32 = 1;
    a1->f0x310_16 = 0;
    a1->f0x300_64 = 0;
    a1->f0x306_64 = 0;
    *(v256_u *)((void *)a1 + 788) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    a1->f0x334_8 = 0;
    a1->f0x338_64 = 0;
    a1->f0x340_32 = 0;
    a1->f0x350_64 = 22;
    a1->f0x620_32 = 0;
    a1->f0x624_8 = 0;
    sub_145285ef0((void *)a1 + 1584);
    a1->f0x6b0_64 = 0xffffffffffffffff;
    a1->f0x6b8_16 = 0;
    a1->f0x6ba_8 = 0;
    a1->f0x6bc_32 = 0xffffffff;
    a1->f0x6c0_8 = 0;
    a1->f0x6c4_8 = 1;
    a1->f0x6c5_32 = 0;
    a1->f0x6c9_16 = 0;
    a1->f0x6cc_64 = 0xffffffffffffffff;
    a1->f0x6d4_64 = 0;
    sub_145285e40((void *)a1 + 1760);
    a1->f0x710_64 = 0;
    a1->f0x708_32 = 0;
    a1->f0x70c_8 = 0;
    a1->f0x718_32 = 0xffffffff;
    a1->f0x720_16 = 0;
    return a1;
}

struct s_145285e30_0 *sub_145285e30(struct s_145285e30_0 *a1)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x2_8 = a1->f0x2_8 & 0xfe;
    return a1;
}

struct s_145285e40_0 *sub_145285e40(struct s_145285e40_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    a1->f0x14_64 = 0x1ffff00000000;
    a1->f0x1c_8 = 255;
    a1->f0x21_8 = 0;
    a1->f0x1d_32 = 0;
    return a1;
}

struct s_145285e70_0 *sub_145285e70(struct s_145285e70_0 *a1)
{
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 16;
    a1->f0x110_16 = 0;
    a1->f0x112_8 = 0;
    return a1;
}

struct s_145285ef0_0 *sub_145285ef0(struct s_145285ef0_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = 0x3fffff;
    *(uint64_u *)((void *)a1 + 8) = 0xfffcffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 6;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_16 = 1;
    a1->f0x62_8 = 1;
    a1->f0x63_32 = 0;
    a1->f0x67_16 = 0;
    a1->f0x70_32 = 0x1ffff;
    a1->f0x74_8 = 1;
    *(uint64_u *)((void *)a1 + 32) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f800000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x6c_32 = (uint32_t)v2 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v2;
    return a1;
}

int32_t sub_145285f80(struct s_145285f80_0 *a1)
{
    struct s_145285f80_33 *v1;
    uint32_t v2, v3, v5, v8, v10, v12, v13;
    uint64_t v4, v9, v14;
    struct s_145285f80_35 *v6;
    float v7;
    uint128_t v11;
    void *v15;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_145285f80_33 *)sub_144f91750(a1->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x53_8 & 8) != 0) {
        return 0;
    }
    v2 = v1->f0x70_32;
    if ((v2 >> 22) & 1 || ((v2 >> 23) & 1 && ((uint32_t)a1->f0x10_64 & 0x4000000) == 0)) {
        return 0;
    }
    v3 = v1->f0x48_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)v1 + (v4 << 2) + 40);
            if ((v5 & 0x3f8000) != 0x48000) goto continue_145285ff9;
            v6 = *(ptr_u *)&g_14ab7f6d8;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x7fff) << 2)) & v6->f0x30_32) != 0 || v6->f0x0_64 == 0) break;
            if ((uint8_t)sub_140005970(v2) == 0) break;
            return 0;
        continue_145285ff9:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    if ((uint8_t)sub_1452863c0(*(uint64_u *)&g_14ab5d000, v1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f618c0(v1, 1) == 0) {
        return 0;
    }
    sub_145288bd0(v1, &local_4c);
    if (__builtin_expect(!!((local_4c >> 19) & 1), 0)) {
        v7 = *(float_u *)&g_14ab46214;
        if (__builtin_expect(!!(f32_lessgreater(v7, 1.0f)), 1)) {
            v8 = 0x3f000000;
        } else if (!f32_unordered(v7, 1.0f)) {
            if ((uint8_t)sub_140564400() != 0) {
                v8 = 0x3f000000;
            } else {
                v8 = 0xbf800000;
            }
        } else {
            v8 = 0x3f000000;
        }
        if ((uint8_t)sub_140bae4f0(*(uint32_u *)&g_14928dc18, 0.2f, 0.1f, 0.1f, v8) != 0) {
            return 0;
        }
    }
    v9 = sub_144f1fce0(v1->f0x4c_16, 0);
    if ((uint8_t)sub_1452861d0(v1, (uint32_t)v9, 0, 0) == 0) {
        v10 = 1;
    } else {
        v11 = *(uint128_t *)((void *)a1 + 1424);
        v12 = v1->f0x70_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v12 >> 16) & 1) {
            v13 = 320;
        } else {
            v13 = 64;
        }
        local_48 = v11;
        local_4c = v13;
        if ((uint32_t)sub_145286820(&local_48, &local_4c) != 0) {
            v10 = (uint8_t)sub_144f1b690(v1);
        } else {
            v14 = sub_144f1fce0(v1->f0x4c_16, 0);
            v15 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v14, 0);
            if (v15 == NULL) {
                v10 = 0;
            } else {
                v10 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, 0xfb9ad9d7)   << 1;
            }
        }
    }
    return v10;
}

int32_t sub_1452861d0(struct s_1452dd7f0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1452861d0_32 *v1;
    uint64_t v2;
    struct class_146600350 *v3;
    uint32_t v4;
    uint8_t local_130[258];

    v1 = (struct s_1452861d0_32 *)sub_144f1b9b0((uint16_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if ((uint8_t)sub_140453220(v1) == 0) {
            return 0;
        }
    }
    v2 = sub_145286310(a1, (uint16_t)a2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((uint8_t)sub_145488a10(&g_14ab5cdd0, a1, (uint16_t)a2) == 0) {
            return 0;
        }
        v2 = (uint32_t)v2;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_1406df630(a1, (uint16_t)a2) == 0) {
            return 0;
        }
        v2 = (uint32_t)v2;
    }
    v3 = (struct class_146600350 *)v1->f0x48_64;
    if (v3 != NULL) {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_1452dd7c0(local_130, a1);
        v4 = (uint32_t)(uint8_t)v2 << 2;
        *(uint16_u *)local_130 = (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | ((uint16_t)v4 | *(uint16_u *)local_130)) | 0x20;
        if ((uint8_t)sub_14519fae0(v3, local_130) == 0) {
            return 0;
        }
        v1 = NULL;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_145286310(void *a1, uint16_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v8;
    struct s_145286310_32 *v4;
    void *v6;
    struct s_145286310_33 *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) == 0x28000) break;
            v2 = v2 + 1;
            if (v1 == v2) goto L_b6;
        }
        v4 = *(ptr_u *)&g_14ab7f6b8;
        v5 = v3 & 0x7fff;
        v6 = (void *)v4->f0x0_64;
        if (__builtin_expect(!!(((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0), 0)) {
            if (*(uint32_u *)(v6 + v5 * v4->f0x8_32 + 4) != 0) {
                return 1;
            }
        }
    }
L_b6:
    v7 = (struct s_145286310_33 *)sub_144f1b9b0(a2);
    if (v7 != NULL) {
        v8 = VCALL(v7, 1)(v7, 0xa8d9022d);
        if ((uint8_t)v8 != 0) {
            return (v7->f0x121_8 | v7->f0x120_8) != 0;
        }
    }
    return 0;
}

int32_t sub_1452863c0(struct s_1452863c0_0 *a1, void *a2, struct s_1452863c0_2 *a3)
{
    void *rsi;
    struct s_1452863c0_32 *v1;
    uint64_t v2, v4, v7, v15, v16, v19, v23, v24, v28, v29, v35, v36;
    uint8_t v3, v32;
    uint32_t v5, v6, v8, v10, v14, v20, v21, v22, v26, v33, v34;
    struct s_1452863c0_33 *v9;
    void *v11, *v12, *v13, *v17, *v25, *v27, *v30;
    struct s_1452863c0_35 *v18;
    struct s_1452863c0_34 *v31;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_1452863c0_32 *)sub_144e59150(a3->f0x9c_32);
        if (v1->f0x2a_8 == 21) {
            if ((uint32_t)sub_145418d20(v1->f0x154_32) <= 3000) {
                v2 = sub_145416710(a2);
                v3 = 1;
                if (v2 == 0) goto L_b9;
                v4 = *(uint64_u *)v2;
                goto L_b10;
            }
        }
        v3 = 0;
    L_b9:
        v4 = 0;
    L_b10:
        rsi = a2;
    } else {
        v4 = 0;
        v3 = 0;
    }
    v5 = *(uint32_u *)(a2 + 72);
    v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return v6;
    }
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(a2 + (v7 << 2) + 40);
        if ((v8 & 0x3f8000) == 0x68000) break;
        v7 = v7 + 1;
        if (__builtin_expect(!!(v5 == v7), 0)) {
            return v6;
        }
    }
    v9 = *(ptr_u *)&g_14ab7f6f8;
    v10 = v8 & 0x7fff;
    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0) {
        return v6;
    }
    v11 = (void *)v9->f0x0_64;
    if (v11 == NULL) {
        return v6;
    }
    v12 = v11 + v10 * v9->f0x8_32;
    v13 = v12 + 4;
    v14 = *(uint32_u *)v13;
    if (v14 == 0) {
        return v6;
    }
    if (__builtin_expect(!!(((v3 ^ 1) | (v4 == 0)) == 0), 0)) {
        v15 = 0;
        v16 = 0;
        for (;;) {
            v17 = v12 + 8;
            v18 = (struct s_1452863c0_35 *)sub_14513c8c0(a1->f0x0_32, a1->f0x8_64, *(uint64_u *)(*(uint64_u *)v17 + v15));
            if (v18 != NULL) {
                v19 = sub_145416710(v18);
                if (__builtin_expect(!!(v19 == 0 || v4 != *(uint64_u *)v19), 0)) {
                    v20 = *(uint32_u *)(*(uint64_u *)v17 + v15 + 8);
                    local_4c = v20;
                    if (__builtin_expect(!!(((uint8_t)v20 & 8) != 0), 0)) {
                        v21 = v18->f0x70_32;
                        if (!((v21 >> 26) & 1)) break;
                        v22 = v21;
                    } else {
                        v22 = v18->f0x70_32;
                    }
                    v23 = sub_140d56bf0(v22);
                    v24 = sub_1453ff470(v22);
                    if ((((uint8_t)v20 & 4) != 0 && ((uint8_t)v24 | (uint8_t)v23) != 0) || ((uint8_t)v20 & ((uint8_t)v23 ^ 1)) != 0) break;
                }
            }
            v16 = v16 + 1;
            v15 = v15 + 16;
            if (v16 >= *(uint32_u *)v13) {
                return v6;
            }
        }
    } else {
        v25 = *(ptr_u *)(v12 + 8);
        v26 = a1->f0x0_32;
        v27 = (void *)a1->f0x8_64;
        v28 = (uint64_t)v14 << 4;
        v29 = 0;
        for (;;) {
            v30 = v25 + v29;
            v31 = (struct s_1452863c0_34 *)sub_14513c8c0(v26, v27, *(uint64_u *)v30);
            if (v31 != NULL) {
                local_48 = (uint64_t)v27;
                v32 = *(uint32_u *)(v30 + 8);
                if (__builtin_expect(!!((v32 & 8) != 0), 0)) {
                    v33 = v31->f0x70_32;
                    if (!((v33 >> 26) & 1)) break;
                    v34 = v33;
                } else {
                    v34 = v31->f0x70_32;
                }
                v35 = sub_140d56bf0(v34);
                v36 = sub_1453ff470(v34);
                if (((v32 & 4) != 0 && ((uint8_t)v36 | (uint8_t)v35) != 0) || (v32 & ((uint8_t)v35 ^ 1)) != 0) break;
            }
            v29 = v29 + 16;
            if (__builtin_expect(!!(v28 == v29), 1)) {
                return v6;
            }
        }
    }
    return 0;
}

int8_t sub_1452865f0(struct s_1452865f0_0 *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint32_t v4;

    if (a1->f0x14_16 == 0) {
        return 0;
    }
    if ((~a1->f0x0_32 & 0x3fffff) == 0 || a1->f0x4_32 == 0 || a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)((void *)a1 + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v3 = *(uint128_t *)((void *)a1 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v4 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if ((~(uint8_t)v4 & 7) == 0) {
                v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v11 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v1);
                v16 = rsqrtps(v10);
                v17 = rsqrtps(v9);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v2);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
                v21 = v_shuffle32x4(v_fmul32x4(v19, v15), 0, 0, 1, 2, 7);
                v22 = v_shuffle32x4(v_fmul32x4(v18, v15), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                return ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}

int32_t sub_145286820(struct s_145286820_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v10, v11, v18, v23;
    uint64_t v2, v4, v6, v7;
    void *v8, *v17, *v19, *v22, *v24;
    int64_t v9, v16, v21;
    float v12, v13, v14;
    struct s_145286820_37 *v15;
    struct s_145286820_34 *v20;
    uint32_t local_33c;
    uint8_t local_338[104];
    uint64_t local_110;
    uint8_t local_f9[89];
    uint8_t local_91[89];

    local_33c = 0;
    v1 = *(uint32_u *)a2;
    *(v256_u *)&local_338[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77460;
    *(uint32_u *)&local_338[88] = 109;
    v3 = v1 & 0x100;
    *(uint128_u *)&local_338[72] = 0;
    *(uint128_u *)&local_338[60] = 0;
    *(uint32_u *)&local_338[76] = 0x1000000;
    *(uint32_u *)&local_338[92] = 2;
    *(uint64_u *)&local_338[96] = v2;
    *(uint128_t *)&local_338[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_338[52] = 0;
    local_110 = (uint64_t)&g_1466dea50;
    v4 = (uint64_t)local_f9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = &local_33c;
        *(ptr_u *)(v4 + 8) = a2;
        *(uint8_t *)(v4 + 16) = (uint8_t)(v3 >> 8);
    }
    *(ptr_u *)&local_f9[65] = (void *)sub_142ceff80;
    *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
    *(ptr_u *)&local_f9[73] = (void *)sub_141b7b630;
    *(uint128_u *)&local_91[65] = 0;
    *(uint64_u *)&local_91[81] = 0;
    sub_145024b40(local_338, &local_110);
    local_110 = (uint64_t)&g_1466dea50;
    v5 = local_33c;
    v6 = *(uint64_u *)&local_91[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_f9[81];
    if (v7 != 0) {
        ((fn_t)v7)(v4);
    }
    if (__builtin_expect(!!(v5 == 1), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1469ece78 > -1), 0)) {
        v8 = (void *)&g_147c273a4;
        v9 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)v8 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = *(uint32_u *)(v8 - 4);
                v11 = *(uint32_u *)a2 & v10;
                if (((((uint8_t)v11 & 0xd6) == 0) | (uint8_t)((v11 >> 9) & 1)) == 0) {
                    v12 = a1->f0x0_f32;
                    if (__builtin_expect(!!(!(*(float_u *)(v8 - 36) > v12)), 0)) {
                        v13 = a1->f0x4_f32;
                        if (!(*(float_u *)(v8 - 32) > v13)) {
                            v14 = a1->f0x8_f32;
                            if (!(*(float_u *)(v8 - 28) > v14) && !(v12 > *(float_u *)(v8 - 20)) && !(v13 > *(float_u *)(v8 - 16)) && !(v14 > *(float_u *)(v8 - 12))) {
                                if ((v10 >> 8) & 1) {
                                    if (v3 == 0) {
                                        return 1;
                                    }
                                } else {
                                    local_33c = 2;
                                }
                            }
                        }
                    }
                }
            }
            v9 = v9 + 1;
            v8 = v8 + 80;
            if (v9 >= *(int32_u *)&g_1469ece78) break;
        }
    }
    if (*(int32_u *)&g_1469ece7c <= -1) {
        return local_33c;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v15 = (struct s_145286820_37 *)&g_147c26c08;
        v16 = 0xffffffffffffffff;
        for (;;) {
            v17 = (void *)v15 - 8;
            if (*(uint64_u *)v17 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v18 = *(uint32_u *)a2 & v15->f0x0_32;
                if (__builtin_expect(!!(!((v18 >> 9) & 1) && (v18 & 0xd6) != 0), 1)) {
                    v19 = *(ptr_u *)v17;
                    if (v19 != NULL) {
                        *(uint128_t *)local_338 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 22))(v19, local_338)   != 0 && (v15->f0x1_8 & 1) == 0) {
                            local_33c = 2;
                        }
                    }
                }
            }
            v16 = v16 + 1;
            v15 = (void *)v15 + 48;
            if (v16 >= *(int32_u *)&g_1469ece7c) {
                return local_33c;
            }
        }
    } else {
        v20 = (struct s_145286820_34 *)&g_147c26c08;
        v21 = 0xffffffffffffffff;
    }
    for (;;) {
        v22 = (void *)v20 - 8;
        if (*(uint64_u *)v22 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v23 = *(uint32_u *)a2 & v20->f0x0_32;
            if (__builtin_expect(!!(!((v23 >> 9) & 1) && (v23 & 0xd6) != 0), 1)) {
                v24 = *(ptr_u *)v22;
                if (v24 != NULL) {
                    *(uint128_t *)local_338 = *(uint128_t *)a1;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v24, 22))(v24, local_338)   != 0), 0)) {
                        if ((v20->f0x1_8 & 1) != 0) {
                            return 1;
                        }
                        local_33c = 2;
                    }
                }
            }
        }
        v21 = v21 + 1;
        v20 = (void *)v20 + 48;
        if (v21 >= *(int32_u *)&g_1469ece7c) break;
    }
    return local_33c;
}

void sub_145286be0(struct s_145286be0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v7, v12, v57, v69;
    struct s_145286be0_32 *v2;
    uint128_t v3, v9, v10, v14, v15, v16, v20, v21, v22, v23, v24, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v58, v59, v60, v63, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v102, v103, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v146, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169;
    uint8_t v4;
    uint64_t v5, v6, v11, v13, v98, v105, v106, v110, v143, v144, v148, v149, v151, v152;
    void *v8, *v18, *v19, *v26, *v27, *v28, *v56, *v89;
    struct s_145286be0_33 *v17;
    struct s_145286be0_34 *v25;
    struct s_145286be0_36 *v61;
    struct s_145286be0_35 *v62;
    float v64, v65, v67, v68, v87, v101, v104, v107, v108, v109, v111, v141, v142, v145, v147, v150;
    bool v66;
    uint8_t local_268[160];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    sub_144e523e0(local_268, a6);
    *(uint32_u *)&local_268[12] = a4;
    v2 = (struct s_145286be0_32 *)sub_144e929d0(a4);
    v3 = *(uint128_t *)((void *)a1 + 1440);
    v4 = a1->f0x12_8 & 4;
    *(ptr_u *)&local_268[72] = a3;
    *(ptr_u *)&local_268[64] = a2;
    *(ptr_u *)&local_268[48] = v2;
    if (v4 != 0 && (int8_t)v2->f0x41a_8 >= 0) {
        v5 = *(uint64_u *)local_268;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)local_268 = v6;
        if (0.25f > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v7 = *(uint32_u *)&local_268[12];
    local_f8 = u128(0x3f800000, 0x0);
    v8 = (void *)a1 + 1424;
    v9 = *(uint128_t *)v8;
    local_118 = u128(0x3f800000, 0x0);
    local_128 = *(uint128_t *)v8;
    local_108 = v9;
    ((float (*)(FD_ANYARGS))sub_1452878e0)(a1, v7,   &v10);
    local_138 = 0;
    v11 = sub_140451eb0(a1->f0x8_32, &local_108, &local_f8, v7, v1, 0xffffffff, &local_138);
    v12 = a1->f0x8_32;
    *(ptr_u *)&local_268[16] = a1;
    v13 = sub_140451eb0(v12, &local_128, &local_118, v1, v7, 0xffffffff, &local_108);
    v14 = local_f8;
    v15 = local_108;
    local_178 = v3;
    local_1a8 = v14;
    sub_145287ac0(local_168, &local_1a8, &local_178);
    v16 = *(uint128_t *)&local_168[32];
    v17 = *(ptr_u *)&local_268[64];
    *(v256_u *)v17 = *(v256_u *)local_168;
    v18 = (void *)v17 + 32;
    *(uint128_t *)v18 = v16;
    v19 = (void *)v17 + 48;
    *(uint128_t *)v19 = v15;
    local_188 = v3;
    v21 = local_128;
    v20 = local_118;
    local_1b8 = v20;
    sub_145287ac0(local_168, &local_1b8, &local_188);
    v22 = *(uint128_t *)local_168;
    v23 = *(uint128_t *)&local_168[16];
    v24 = *(uint128_t *)&local_168[32];
    v25 = *(ptr_u *)&local_268[72];
    *(uint128_t *)v25 = v22;
    v26 = (void *)v25 + 16;
    *(uint128_t *)v26 = v23;
    v27 = (void *)v25 + 32;
    *(uint128_t *)v27 = v24;
    v28 = (void *)v25 + 48;
    *(uint128_t *)v28 = v21;
    if ((uint8_t)v11 != 0 || (uint8_t)v13 != 0) {
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.017453292f);
        v30 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.01111111f);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v33 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
        v39 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_select32x4(v_eq32x4(v35, 0), v38, v39);
        v41 = v_select32x4(v_sub32x4(0, v35), v38, v39);
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fmul32x4(v42, v22);
        v45 = v_fmul32x4(v43, v22);
        v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
        v47 = v_fadd32x4(v45, v46);
        v48 = v_fmul32x4(v43, v23);
        *(uint128_t *)v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v22, v47, 2, 1, 5, 7), 2, 1, 4, 6);
        v49 = v_fmul32x4(v42, v23);
        v50 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v51 = v_fadd32x4(v48, v50);
        v52 = v_fmul32x4(v43, v24);
        *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v48), v51, 0, 4, 1, 5), v_shuffle32x4(v23, v51, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = v_fmul32x4(v42, v24);
        v54 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
        v55 = v_fadd32x4(v52, v54);
        *(uint128_t *)v27 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v54, v52), v55, 0, 4, 1, 5), v_shuffle32x4(v24, v55, 2, 1, 5, 7), 2, 1, 4, 6);
    } else {
        v56 = *(ptr_u *)&local_268[48];
        v57 = a5;
        v58 = *(uint128_t *)(v56 + 48);
        v59 = *(uint128_t *)(v56 + 64);
        v60 = v_fsub32x4(v59, v58);
        *(uint128_t *)&local_268[48] = v60;
        if (__builtin_expect(!!((~v57 & 0x3fffff) != 0), 1)) {
            v61 = (struct s_145286be0_36 *)sub_144e929d0(v57);
            v62 = *(ptr_u *)&local_268[16];
            if (v61 == NULL) {
                v63 = 0x80000000;
                v64 = 0.0f;
            } else {
                v65 = v61->f0x44_f32;
                v63 = (uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = v65 - v61->f0x34_f32;
            }
        } else {
            v63 = 0x80000000;
            v64 = 0.0f;
            v62 = *(ptr_u *)&local_268[16];
        }
        *(uint128_t *)&local_268[144] = v63;
        *(float_u *)&local_268[28] = v64;
        v66 = (v62->f0x10_32 >> 24) & 1;
        v67 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3));
        v68 = 0.5f * v67;
        *(uint64_u *)&local_268[128] = v62->f0x5b0_64;
        *(uint64_u *)&local_268[136] = 0;
        if (v66) {
            v69 = 0x3f800000;
        } else {
            v69 = 0;
        }
        *(uint32_u *)&local_268[16] = v69;
        *(uint64_u *)&local_268[80] = 0x3f0000003f000000;
        *(uint64_u *)&local_268[88] = 0x3f0000003f000000;
        *(uint64_u *)&local_268[32] = 0x8000000080000000;
        *(uint64_u *)&local_268[40] = 0x8000000080000000;
        v70 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.017453292f);
        v71 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.01111111f);
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v_ftosi_rtz32x4(v_fadd32x4(v72, (v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v74 = v_sitof32x4(v73);
        v75 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v74, v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
        *(uint64_u *)&local_268[112] = 0x200000002;
        *(uint64_u *)&local_268[120] = 0x200000002;
        v78 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v79 = v73 & u128(0x100000001, 0x100000001);
        *(uint64_u *)&local_268[96] = 0x100000001;
        *(uint64_u *)&local_268[104] = 0x100000001;
        v80 = v_select32x4(v_eq32x4(v79, 0), v77, v78);
        v81 = v_select32x4(v_sub32x4(0, v79), v77, v78);
        v82 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = v_fmul32x4(v3, v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v82));
        v84 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_268[128]);
        v85 = v_fmul32x4(v_fadd32x4(v59, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v86 = (uint32_t)v85;
        v87 = 0.5f * (v67 + *(float_u *)&local_268[28]);
        v88 = insert128(0x3f000000, as_u32(v87), 0, 32);
        v89 = (void *)v17 + 16;
        v90 = *(uint32_u *)&local_268[144];
        v91 = (uint128_t)as_u32(v87 - v68);
        v92 = v_fsub32x4(v_fmuladd32x4(v3, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v15), v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)v89, v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v17))), 0, 0, 1, 6, 3));
        v93 = v_fmul32x4(v3, v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v94 = v_shuffle32x4(v93, v93, 1, 0, 7, 7);
        *(uint128_t *)v19 = v92;
        v95 = v_fadd32x4(v83, v94);
        v96 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v94, v83), v95, 0, 4, 1, 5), v_shuffle32x4(v3, v95, 2, 1, 5, 7), 2, 1, 4, 6);
        local_198 = v96;
        local_1c8 = v20;
        sub_145287ac0(local_168, &local_1c8, &local_198);
        v97 = *(uint128_t *)&local_168[32];
        *(uint128_t *)v27 = v97;
        *(v256_u *)v25 = *(v256_u *)local_168;
        *(uint128_t *)v28 = v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), v_fneg32x4(v92))));
        v98 = v62->f0x10_64;
        if (!((v98 >> 30) & 1)) {
            ((void (*)(FD_ANYARGS))sub_1452879f0)(v62->f0xc_32, *(uint32_u *)&local_268[12], (uint8_t)((uint32_t)(v98 >> 38) & 1),   &v99);
            v17->f0x38_f32 = as_f32((uint32_t)v99) + v17->f0x38_f32;
            ((void (*)(FD_ANYARGS))sub_1452879f0)(v62->f0xc_32, v57, (uint8_t)((uint32_t)(v62->f0x10_64 >> 38) & 1),   &v100);
            v25->f0x38_f32 = as_f32((uint32_t)v100) + v25->f0x38_f32;
            v98 = v62->f0x10_64;
        }
        v101 = 0.5f * *(float_u *)&local_268[48];
        v102 = insert128(0x3f000000, as_u32(v101), 0, 32);
        v103 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
        if (__builtin_expect(!!((v98 >> 24) & 1), 0)) {
            v104 = f32_min_x86(0.11f, as_f32((uint32_t)sub_140452ab0(v84, v103, v102, v88)));
            if (v104 > 0.0001f) {
                v105 = *(uint64_u *)local_268;
                v106 = (uint64_t)(uint32_t)v105 * 0x5cdcfaa7 + (v105 >> 32);
                v107 = (float)(int32_t)((uint32_t)v106 & 0x7fffff);
                v108 = v107 * 1.1920929e-7f;
                if (!(v108 > 0.0f) || !(1.0f > v108)) {
                    v109 = 0.0f;
                } else {
                    v109 = f32_fma(-as_f32((uint32_t)as_u128(cosf(v107 * 7.490141e-7f))), 0.5f, 0.5f);
                }
                v110 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
                *(uint64_u *)local_268 = v110;
                if (((uint8_t)v110 & 1) == 0) {
                    v111 = v109 * v104;
                } else {
                    v111 = f32_fma(-v109, v104, -0.0f);
                }
                v112 = *(uint128_t *)&local_268[32];
                v113 = (uint128_t)as_u32(v111 * 0.63661975f);
                v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                v115 = v_ftosi_rtz32x4(v_fadd32x4(v114, (v114 & v112) | *(uint128_t *)&local_268[80]));
                v116 = v_sitof32x4(v115);
                v117 = v_fmuladd32x4(v116, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v116, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0)));
                v118 = v_fmul32x4(v117, v117);
                v119 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v120 = v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v117);
                v121 = v115 & *(uint128_u *)&local_268[96];
                v122 = v_select32x4(v_eq32x4(v121, 0), v120, v119);
                v123 = v_select32x4(v_sub32x4(0, v121), v120, v119);
                v124 = *(uint128_t *)&local_268[112];
                v125 = v_select32x4(v_eq32x4(v115 & v124, 0), v122, v122 ^ v112);
                v126 = v_fmul32x4(v125, 0x3f80000000000000);
                v127 = v_select32x4(v_eq32x4(v_sub32x4(v115, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v124, 0), v123, v123 ^ v112);
                v128 = v_fmul32x4(v127, 0x3f800000);
                v129 = v_fmul32x4(v125, 0x3f800000);
                v130 = v_shuffle32x4(v128, v128, 1, 0, 7, 7);
                v131 = v_fadd32x4(v129, v130);
                v132 = v_shuffle32x4(v127, v127, 1, 0, 7, 7);
                v133 = v_fmul32x4(v132, 0x3f800000);
                v134 = v_fadd32x4(v126, v133);
                v135 = *(uint128_t *)v17;
                v136 = *(uint128_t *)v89;
                v137 = v_fmul32x4(v132, 0);
                v138 = v_fmul32x4(v125, u128(0x3f800000, 0x0));
                *(uint128_t *)v17 = v_fmuladd32x4(v136, v125, v_fmul32x4(v127, v135));
                *(uint128_t *)v89 = v_fmuladd32x4(v_fneg32x4(v125), v135, v_fmul32x4(v127, v136));
                v139 = v_fadd32x4(v138, v137);
                v140 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v137, v138), v139, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 0, 6, 5), v_fsub32x4(v130, v129), 5, 1, -1, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v134, v134, 0, 0, 6, 5), v_fsub32x4(v133, v126), 5, 1, -1, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0))));
                v101 = as_f32((uint32_t)v140);
                v98 = v62->f0x10_64;
                v87 = as_f32((uint32_t)v_shuffle32x4(v140, v140, 1, 1, 3, 3));
            }
        }
        v141 = *(float_u *)&local_268[16];
        v142 = as_f32((uint32_t)v84) - v101;
        if (__builtin_expect(!!(((uint32_t)v98 & 0x3000) != 0), 0)) {
            v143 = *(uint64_u *)local_268;
            v144 = (uint64_t)(uint32_t)v143 * 0x5cdcfaa7 + (v143 >> 32);
            *(uint64_u *)local_268 = v144;
            v145 = f32_max_x86(0.0f, f32_fma((float)(int32_t)((uint32_t)v144 & 0x7fffff), v141 * -3.576279e-8f, v142));
            if (!((v98 >> 13) & 1)) {
                v145 = as_f32(as_u32(v145) ^ (uint32_t)*(uint128_u *)&local_268[32]);
            }
            v146 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000)));
        } else {
            v146 = 0;
        }
        v147 = as_f32((uint32_t)v103) - v87;
        if (__builtin_expect(!!(((uint32_t)v98 & 0x30000000) != 0), 0)) {
            v148 = *(uint64_u *)local_268;
            v149 = (uint64_t)(uint32_t)v148 * 0x5cdcfaa7 + (v148 >> 32);
            *(uint64_u *)local_268 = v149;
            v150 = f32_max_x86(0.0f, f32_fma((float)(int32_t)((uint32_t)v149 & 0x7fffff), v141 * -3.576279e-8f, v147));
            if (__builtin_expect(!!(!((v98 >> 28) & 1)), 0)) {
                v150 = as_f32(as_u32(v150) ^ (uint32_t)*(uint128_u *)&local_268[32]);
            }
            v146 = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0), v146);
        }
        if (((uint32_t)v98 & 0x30003000) == 0) {
            v151 = *(uint64_u *)local_268;
            v152 = (uint64_t)(uint32_t)v151 * 0x5cdcfaa7 + (v151 >> 32);
            v153 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v152 & 0x7fffff), v147 * 2.3841858e-7f, -v147) * v141);
            v154 = (uint128_t)as_u32(f32_fma((float)(int32_t)(((uint32_t)(v152 >> 32) + (uint32_t)v152 * 0x5cfaa7) & 0x7fffff), v142 * 2.3841858e-7f, -v142) * v141);
            v146 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v153, v153, 0, 0, 0, 0)));
        }
        *(uint128_t *)v19 = v_fadd32x4(v146, *(uint128_u *)v19);
        *(uint128_t *)v28 = v_fadd32x4(v146, *(uint128_u *)v28);
        v155 = *(uint128_t *)v18;
        v156 = *(uint128_t *)v89;
        v157 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = rsqrtps(v159);
        v161 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v155);
        v162 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
        *(uint128_t *)v18 = v161;
        v163 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
        v164 = v_fmuladd32x4(v_fneg32x4(v163), v_shuffle32x4(v156, v156, 2, 0, 5, 7), v_fmul32x4(v162, v_shuffle32x4(v156, v156, 1, 2, 4, 7)));
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164);
        *(uint128_t *)v17 = v169;
        *(uint128_t *)v89 = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7), v163));
    }
    return;
}

float sub_1452878e0(struct s_1452878e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (void *)sub_144f91750(a1->f0x8_32);
    if (v1 != NULL) {
        local_1c = 0xbf800000;
        if (__builtin_expect(!!((uint8_t)sub_145287980(v1, &local_1c) != 0), 0)) {
            return as_f32(local_1c);
        }
    }
    v2 = a2 & 0x3fffff;
    sub_144e523e0(&local_18, (v2 != 0x3fffff ? v2 : 0xffffffff) + (uint32_t)f32_to_i64_trunc(a1->f0x590_f32 * a1->f0x594_f32));
    v3 = local_18;
    return f32_fma((float)(int32_t)(((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cfaa7) & 0x7fffff), 1.1920929e-6f, -5.0f);
}

int32_t sub_145287980(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_145287980_32 *v4;
    void *v6, *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x168000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7f8;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v5 * v4->f0x8_32;
    if (*(uint8_t *)v7 == 1) {
        *(uint32_u *)a2 = *(uint32_u *)(v7 + 4);
        return 1;
    }
    return 0;
}

void sub_1452879f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1452879f0_32 *v1;
    uint32_t local_54;
    uint32_t local_50;

    if ((~a2 & 0x3fffff) == 0) {
        return;
    }
    v1 = (struct s_1452879f0_32 *)sub_144e929d0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((a1 == 7) | (v1->f0x1dc_32 - 12 < 0xfffffffd)) == 0) {
        sub_144e72fd0(&local_50);
        sub_140260450(v1->f0x60_64, &local_50);
    } else if ((((v1->f0x84_8 & 8) == 0) | a3) == 0) {
        local_50 = 0;
        local_54 = 0;
        sub_1404532b0(a2, &local_50, &local_54);
    }
    return;
}

void sub_145287ac0(struct s_145287ac0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a2;
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0x3f800000;
    *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v6 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
        v8 = rsqrtps(v7);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        v10 = v_fmul32x4(v4, v4);
        v11 = v_fmuladd32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v10, v10), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v12 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v6), 0x3f800000, v1);
        v13 = v_fmul32x4(v12, 0x3f800000);
        v14 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v5)), 0, 32) & v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v4, v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v9)));
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v22 = v_shuffle64x2(v20, v20, 1, 2);
        v23 = cosf(v19);
        v24 = sinf(v19);
        v25 = 1.0f - as_f32((uint32_t)v23);
        v26 = as_f32((uint32_t)v20) * v25;
        v27 = as_f32((uint32_t)v22) * as_f32((uint32_t)v24);
        v28 = as_f32((uint32_t)v21) * v26;
        v29 = as_f32((uint32_t)v22) * v26;
        v30 = as_f32((uint32_t)v22) * (as_f32((uint32_t)v21) * v25);
        v31 = as_f32((uint32_t)v21) * as_f32((uint32_t)v24);
        v32 = as_f32((uint32_t)v20) * as_f32((uint32_t)v24);
        v33 = a1->f0x14_32;
        v34 = v_shuffle32x4(v_shuffle32x4(insert128(v20, as_u32(f32_fma(v25, as_f32((uint32_t)v20) * as_f32((uint32_t)v20), as_f32((uint32_t)v23))), 0, 32), insert128(v21, as_u32(v28 + v27), 0, 32), 0, 4, 2, 3), insert128(v22, as_u32(v29 - v31), 0, 32), 0, 1, 4, 3);
        v35 = v_shuffle32x4(v_shuffle32x4(insert128(v21, as_u32(v28 - v27), 0, 32), insert128(v21, as_u32(f32_fma(v25, as_f32((uint32_t)v21) * as_f32((uint32_t)v21), as_f32((uint32_t)v23))), 0, 32), 0, 4, 2, 3), insert128(v22, as_u32(v30 + v32), 0, 32), 0, 1, 4, 3);
        v36 = a1->f0x24_32;
        v37 = a1->f0x18_32;
        v38 = a1->f0x28_32;
        v39 = v_shuffle32x4(v_shuffle32x4(insert128(v22, as_u32(v29 + v31), 0, 32), insert128(v22, as_u32(v30 - v32), 0, 32), 0, 4, 2, 3), insert128(v22, as_u32(f32_fma(v25, as_f32((uint32_t)v22) * as_f32((uint32_t)v22), as_f32((uint32_t)v23))), 0, 32), 0, 1, 4, 3);
        v40 = a1->f0x10_32;
        v41 = a1->f0x20_32;
        v42 = v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        v43 = v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    } else {
        v42 = *(uint128_t *)&a1->f0x20_32;
        v43 = *(uint128_t *)&a1->f0x10_32;
    }
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v42);
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    *(uint128_t *)&a1->f0x20_32 = v48;
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v49, v_shuffle32x4(v43, v43, 1, 2, 4, 7)));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    *(uint128_t *)a1 = v56;
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v50));
    return;
}

void sub_145287e70(struct s_145287e70_0 *a1, void *a2, struct s_145287e70_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t v1, v11, v12, v17, v18, v23, v28, v29, v34, v35, v40, v45, v48, v55, v62, v65, v68, v76,
        v96, v103, v104, v106, v108;
    uint32_t v2, v4, v5, v6, v10, v13, v15, v16, v19, v21, v22, v24, v26, v27, v30, v32, v33, v36, v38,
        v39, v41, v43, v46, v50, v56, v59, v64, v66, v70, v73, v74, v77, v84, v86, v87, v91, v99, v100,
        v105, v115;
    struct s_145287e70_33 *v3;
    void *v7, *v9, *v52, *v71, *v101, *v107, *v109, *v112, *v114, *v116;
    struct s_145287e70_34 *v8;
    struct s_145287e70_50 *v14;
    struct s_145287e70_49 *v20;
    struct s_145287e70_45 *v25;
    struct s_145287e70_51 *v31;
    struct s_145287e70_48 *v37;
    struct s_145287e70_47 *v42;
    uint8_t v44, v49, v51, v57, v60, v61, v75, v80, v81, v82, v83, v85, v89, v92, v94, v97, v102, v110,
        v113;
    struct s_145287e70_35 *v47;
    struct s_145287e70_36 *v53;
    v256_t v54, v79;
    struct s_145287e70_37 *v58;
    struct s_145287e70_38 *v63;
    struct s_145287e70_39 *v67;
    struct s_145287e70_40 *v69;
    struct s_145287e70_41 *v72;
    uint128_t v78, v95, v117;
    bool v88, v98, v111;
    struct s_145287e70_42 *v90;
    struct s_145287e70_43 *v93;
    uint8_t local_10c[4];
    uint8_t local_106;
    uint8_t local_105;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[80];
    uint8_t local_a8[51];
    uint128_t local_68;

    v1 = sub_144e929d0(a3->f0x168_32);
    v2 = a1->f0x8_32;
    *(uint64_u *)&local_f8[48] = v1;
    local_106 = a4;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            v1 = v4;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v1 = v4;
            } else {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v4 * v3->f0x8_32;
                    v9 = (void *)v8 + 72;
                    v10 = *(uint32_u *)v9;
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v11 = 0;
                    } else {
                        v12 = 0;
                        for (;;) {
                            v13 = *(uint32_u *)((void *)v8 + (v12 << 2) + 40);
                            if ((v13 & 0x3f8000) == 0xf8000) {
                                v14 = *(ptr_u *)&g_14ab7f788;
                                v15 = v13 & 0x7fff;
                                v11 = (~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) == 0 ? v15 * v14->f0x8_32 + v14->f0x0_64 : 0;
                                break;
                            }
                            v12 = v12 + 1;
                            if (v10 == v12) {
                                v11 = 0;
                                break;
                            }
                        }
                    }
                    v16 = *(uint32_u *)v9;
                    if (v16 == 0) {
                        v17 = 0;
                    } else {
                        v18 = 0;
                        for (;;) {
                            v19 = *(uint32_u *)((void *)v8 + (v18 << 2) + 40);
                            if (__builtin_expect(!!((v19 & 0x3f8000) == 0x130000), 0)) {
                                v20 = *(ptr_u *)&g_14ab7f7c0;
                                v21 = v19 & 0x7fff;
                                v17 = (~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & v20->f0x30_32) == 0 ? v21 * v20->f0x8_32 + v20->f0x0_64 : 0;
                                break;
                            }
                            v18 = v18 + 1;
                            if (v16 == v18) {
                                v17 = 0;
                                break;
                            }
                        }
                    }
                    v22 = *(uint32_u *)v9;
                    if (v22 == 0) {
                        local_100 = 0;
                    } else {
                        local_100 = 0;
                        v23 = 0;
                        do {
                            v24 = *(uint32_u *)((void *)v8 + (v23 << 2) + 40);
                            if (__builtin_expect(!!((v24 & 0x3f8000) == 0x138000), 0)) {
                                v25 = *(ptr_u *)&g_14ab7f7c8;
                                v26 = v24 & 0x7fff;
                                local_100 = (~*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & v25->f0x30_32) == 0 ? v26 * v25->f0x8_32 + v25->f0x0_64 : 0;
                                break;
                            }
                            v23 = v23 + 1;
                        } while (v22 != v23);
                    }
                    v27 = *(uint32_u *)v9;
                    if (v27 == 0) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)((void *)v8 + (v29 << 2) + 40);
                            if ((v30 & 0x3f8000) == 0x140000) {
                                v31 = *(ptr_u *)&g_14ab7f7d0;
                                v32 = v30 & 0x7fff;
                                v28 = (~*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & v31->f0x30_32) == 0 ? v32 * v31->f0x8_32 + v31->f0x0_64 : 0;
                                break;
                            }
                            v29 = v29 + 1;
                            if (v27 == v29) {
                                v28 = 0;
                                break;
                            }
                        }
                    }
                    *(uint64_u *)&local_f8[24] = v17;
                    v33 = *(uint32_u *)v9;
                    if (__builtin_expect(!!(v33 == 0), 1)) {
                        v34 = 0;
                    } else {
                        v35 = 0;
                        for (;;) {
                            v36 = *(uint32_u *)((void *)v8 + (v35 << 2) + 40);
                            if ((v36 & 0x3f8000) == 0x150000) {
                                v37 = *(ptr_u *)&g_14ab7f7e0;
                                v38 = v36 & 0x7fff;
                                v34 = (~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & v37->f0x30_32) == 0 ? v38 * v37->f0x8_32 + v37->f0x0_64 : 0;
                                break;
                            }
                            v35 = v35 + 1;
                            if (v33 == v35) {
                                v34 = 0;
                                break;
                            }
                        }
                    }
                    *(uint64_u *)&local_f8[40] = v34;
                    v39 = *(uint32_u *)v9;
                    *(uint64_u *)&local_f8[64] = v28;
                    *(uint64_u *)&local_f8[32] = v11;
                    if (v39 == 0) {
                        *(uint64_u *)&local_f8[16] = 0;
                    } else {
                        v40 = 0;
                        for (;;) {
                            v41 = *(uint32_u *)((void *)v8 + (v40 << 2) + 40);
                            if ((v41 & 0x3f8000) == 0x168000) break;
                            v40 = v40 + 1;
                            if (v39 == v40) {
                                *(uint64_u *)&local_f8[16] = 0;
                                goto L_b29;
                            }
                        }
                        v42 = *(ptr_u *)&g_14ab7f7f8;
                        v43 = v41 & 0x7fff;
                        *(uint64_u *)&local_f8[16] = (~*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & v42->f0x30_32) == 0 ? v43 * v42->f0x8_32 + v42->f0x0_64 : 0;
                    }
                L_b29:
                    sub_145288bd0(v8, local_a8);
                    v44 = (uint32_t)*(uint16_u *)local_a8 >> 15;
                    *(uint64_u *)&local_f8[56] = sub_145288e70(v8);
                    local_104 = (uint32_t)sub_145288ed0(v8);
                    *(uint32_u *)local_10c = 0;
                    goto L_b30;
                }
                v1 = v4;
            }
        }
    }
    *(uint64_u *)&local_f8[56] = 0;
    *(uint32_u *)local_10c = (v1 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    local_100 = 0;
    *(uint64_u *)&local_f8[40] = 0;
    local_104 = 0;
    v8 = NULL;
    v44 = 0;
L_b30:
    v45 = *(uint64_u *)&local_f8[48];
    v46 = a6;
    v47 = (struct s_145287e70_35 *)a5;
    *(ptr_u *)&local_f8[72] = a2;
    *(uint16_u *)&local_a8[49] = 256;
    *(uint32_u *)&local_a8[32] = 0;
    *(uint32_u *)&local_a8[35] = 0;
    *(uint128_t *)local_a8 = *(uint128_t *)(a2 + 48);
    *(uint64_u *)&local_a8[16] = v45;
    *(ptr_u *)&local_a8[24] = &a8;
    v48 = a1->f0x10_64;
    *(uint8_t *)&local_a8[37] = (v48 & 0x20000100000) != 0;
    *(uint8_t *)&local_a8[38] = (uint8_t)(v48 >> 19) & 1;
    *(uint8_t *)&local_a8[35] = (uint8_t)(v48 >> 36) & 1;
    *(uint8_t *)&local_a8[48] = (uint8_t)(v48 >> 43) & 1;
    *(uint64_u *)&local_a8[40] = sub_145288ff0(a1->f0x6d8_32);
    sub_145289250(local_a8);
    v49 = *(uint8_t *)&local_a8[33];
    local_105 = v49;
    if (v49 == 0) {
        v50 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 476);
        local_104 = local_104 | (v50 > 14 ? 0 : (uint32_t)(((uint32_t)397 >> (v50 & 0x1f)) & 1));
    }
    v51 = a7;
    v47->f0x630_32 = a3->f0x168_32;
    v47->f0x634_32 = v46;
    v47->f0x638_32 = 5;
    v47->f0x644_16 = (uint16_t)sub_145288bb0(1);
    v52 = *(ptr_u *)&local_f8[72];
    v53 = *(ptr_u *)&local_f8[48];
    v54 = *(v256_u *)(v52 + 32);
    *(v256_u *)((void *)v47 + 1616) = *(v256_u *)v52;
    *(v256_u *)((void *)v47 + 1648) = v54;
    v47->f0x69c_32 = a8;
    v47->f0x692_8 = 0;
    v47->f0x695_8 = 1;
    v47->f0x697_8 = (uint8_t)sub_140452090(v53->f0x2a0_64);
    v47->f0x27c_32 = a1->f0xc_32;
    v55 = a1->f0x10_64;
    v47->f0x270_8 = !((v55 >> 30) & 1);
    v47->f0x277_8 = 1;
    v47->f0x275_8 = (uint8_t)((uint32_t)v55 >> 30) & 1;
    v47->f0x272_8 = (uint8_t)(v55 >> 37) & 1;
    v56 = v53->f0x1dc_32 - 9;
    if (v56 < 3) {
        v57 = 0;
    } else {
        v57 = (a1->f0x5b8_f32 > 10.0f) | local_106;
    }
    v47->f0x274_8 = v57;
    v47->f0x6e0_8 = v51;
    v58 = (struct s_145287e70_37 *)local_100;
    v47->f0x6f0_64 = a3->f0x160_64;
    v47->f0x700_8 = a3->f0x158_8;
    v47->f0x6ff_8 = (a1->f0x34_8 ^ 1) | (a3->f0x160_64 != 0);
    v47->f0x2d0_32 = a3->f0x88_32;
    v47->f0x2d4_32 = a3->f0x80_16;
    v59 = a3->f0x80_32;
    v60 = *(uint8_t *)local_10c;
    v47->f0x2d8_32 = v59 < 0xffff0000 ? v59 >> 16 : 0xffffffff;
    v47->f0x2dc_32 = a3->f0x84_32;
    v47->f0x2e0_64 = a3->f0x78_64;
    v47->f0x0_8 = 1;
    if (__builtin_expect(!!(v60 != 0), 0)) {
        *(uint128_t *)&v47->f0x20_32 = 0;
        v47->f0x30_32 = 0;
        v47->f0x34_32 = 0;
        v61 = 0;
    } else {
        sub_1404520a0(v8, local_f8);
        v47->f0x20_32 = *(uint32_u *)local_f8;
        sub_140452110(v8, local_f8);
        v47->f0x24_32 = *(uint32_u *)local_f8;
        sub_140452310(v8, local_f8);
        v47->f0x28_32 = *(uint32_u *)local_f8;
        sub_140452210(v8, local_f8);
        v47->f0x2c_32 = *(uint32_u *)local_f8;
        sub_145288bd0(v8, local_f8);
        v47->f0x30_32 = (*(uint32_u *)local_f8 >> 3) & 1;
        sub_145288bd0(v8, local_f8);
        v47->f0x34_32 = (*(uint32_u *)local_f8 >> 3) & 1;
        v62 = sub_140452110(v8, local_f8);
        v61 = *(uint32_u *)local_f8 != 0;
    }
    v63 = *(ptr_u *)&local_f8[48];
    v47->f0x40_8 = v61;
    v47->f0x48_8 = (v63->f0x41c_8 & 8) == 0;
    v47->f0x4a_8 = 0;
    if (v58 == NULL) {
        v64 = 0;
    } else {
        v47->f0x4a_8 = v58->f0x30_8;
        v64 = v58->f0x34_32;
    }
    v47->f0x4c_32 = v64;
    v65 = sub_140452410(v63, 0);
    v66 = *(uint32_u *)local_10c;
    if ((uint8_t)v65 != 0) {
        v67 = *(ptr_u *)&local_f8[40];
    } else {
        v67 = *(ptr_u *)&local_f8[40];
        if (v44 == 1) {
            v65 = sub_1419b8000(v63);
        }
    }
    v47->f0x49_8 = v65;
    v68 = a1->f0x10_64;
    v47->f0x6c6_8 = (uint8_t)sub_145288b80(v68);
    v47->f0x99_8 = *(uint8_t *)&local_a8[36];
    v69 = *(ptr_u *)&local_a8[40];
    if (v69 == NULL) {
        v70 = 0;
    } else {
        v70 = v69->f0x24_32;
    }
    v71 = *(ptr_u *)&local_f8[32];
    v72 = *(ptr_u *)&local_f8[24];
    v47->f0xa0_32 = v70;
    if (v58 != NULL) {
        v73 = v58->f0x38_32;
    } else {
        v73 = 0xbf800000;
    }
    v47->f0xa4_32 = v73;
    v47->f0x6c8_8 = 1;
    v47->f0x6c9_8 = (uint8_t)(v68 >> 14) & 1;
    v47->f0x6d0_32 = a1->f0x644_32;
    v47->f0x6d4_8 = ((~a3->f0x16c_32 & 0x3fffff) | a3->f0x174_32) != 0;
    if (v71 != NULL) {
        v74 = *(uint32_u *)v71;
    } else {
        v74 = 0;
    }
    v75 = local_105;
    v47->f0x2e8_32 = v74;
    v76 = a1->f0x10_64;
    v47->f0x2fc_32 = (v76 & 0x20000000000) == 0 ? (v75 != 0 ? (uint32_t)20 : 1) : 3;
    v47->f0x304_8 = *(uint8_t *)&local_a8[32];
    v47->f0x305_8 = *(uint8_t *)&local_a8[34];
    v47->f0x301_8 = (uint8_t)(v76 >> 34) & 1;
    v47->f0x300_8 = (uint8_t)(v76 >> 15) & 1;
    if (v72 != NULL) {
        v77 = v72->f0x8_32;
        v78 = (uint8_t)v77;
        v79 = v_lshr16x16(v_mul16x16(v_zext8to16x16(v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), *(v256_u *)&g_14616b9a0), 8);
        v81 = (uint8_t)v77 >> 7;
        v80 = (uint8_t)v77 & 1;
        v82 = ((uint8_t)v77 >> 1) & 1;
        v83 = ((uint8_t)v77 >> 2) & 1;
        v84 = (((uint128_t)v_truncsatsu16to8x8(extract128_256(v79, 128)) << 64) | v_truncsatsu16to8x8(trunc128_256(v79))) & u128(0x101010101010101, 0x101010101010101);
        v85 = (v77 >> 8) & 1;
    } else {
        v80 = 0;
        v81 = 0;
        v82 = 0;
        v83 = 0;
        v84 = 0;
        v85 = 0;
    }
    v47->f0x303_8 = v80;
    v47->f0x306_8 = v81;
    v47->f0x307_8 = v82;
    v86 = *(uint64_u *)&local_f8[56];
    v87 = local_104;
    v47->f0x308_8 = v83;
    v47->f0x309_32 = v84;
    v47->f0x30d_8 = v85;
    v47->f0x80_32 = v87;
    v47->f0x7c_32 = v86;
    v88 = (uint8_t)v66 != 0;
    if (v88) {
        v89 = 0;
    } else {
        sub_145288bd0(v8, local_f8);
        v89 = (*(uint8_t *)&local_f8[2] & 4) >> 2;
    }
    v90 = *(ptr_u *)&local_f8[16];
    v47->f0x310_8 = v89;
    if (v90 != NULL) {
        v47->f0x338_32 = v90->f0x8_32;
        v91 = v90->f0x10_32;
    } else {
        v47->f0x338_32 = 0;
        v91 = 0;
    }
    v47->f0x340_32 = v91;
    if (v88) {
        v92 = 0;
    } else {
        sub_145288bd0(v8, local_f8);
        v92 = *(uint8_t *)local_f8 >> 7;
    }
    v93 = *(ptr_u *)&local_f8[64];
    v47->f0xae_8 = v92;
    if (v93 != NULL) {
        v94 = v93->f0x0_8;
        v95 = *(uint128_u *)((void *)v93 + 4);
        v96 = v93->f0x14_64;
    } else {
        v94 = 0;
        v95 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v96 = 0xbf800000bf800000;
    }
    v47->f0xaf_8 = v94;
    *(uint128_t *)((void *)v47 + 176) = v95;
    v47->f0xc0_64 = v96;
    v97 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v98 = v67 != NULL;
    if (__builtin_expect(!!(v98), 0)) {
        if (v97 == 0) {
            sub_1455db994();
        }
        v47->f0xa8_32 = v67->f0x0_32;
        *(uint128_t *)local_f8 = 0;
        v99 = v67->f0xc_32;
        if (v99 == 0) {
            v100 = 0;
            v101 = NULL;
            v102 = v66;
        } else {
            v103 = (uint64_t)v99 << 2;
            *(uint64_u *)&local_f8[48] = v67->f0x10_64;
            sub_1418d8b20(local_f8, v99);
            v102 = *(uint32_u *)local_10c;
            v101 = *(ptr_u *)&local_f8[8];
            memcpy(v101, *(uint64_u *)&local_f8[48], v103);
            *(uint32_u *)&local_f8[4] = v99;
            v100 = v99;
        }
    } else {
        if (v97 == 0) {
            sub_1455db994();
        }
        v47->f0xa8_32 = 0;
        *(uint128_t *)local_f8 = 0;
        v100 = 0;
        v101 = NULL;
        v102 = v66;
    }
    v47->f0xcc_32 = 0;
    v104 = v47->f0xd0_64;
    if (v104 != 0) {
        sub_144d9c130(v104);
    }
    v105 = *(uint32_u *)local_f8;
    if (__builtin_expect(!!(((v105 != 0) | (v100 == 0)) != 1), 0)) {
        v47->f0xd0_64 = 0;
        v47->f0xc8_32 = 0;
        v106 = (uint64_t)v100 << 2;
        v107 = (void *)sub_144d9c140(4, v106);
        v47->f0xd0_64 = (uint64_t)v107;
        if (__builtin_expect(!!(v107 == NULL), 0)) {
            __trap("bp");
        }
        v47->f0xc8_32 = v100;
        memcpy(v107, v101, v106);
        v108 = v47->f0xd0_64;
        v102 = *(uint32_u *)local_10c;
        v47->f0xc8_64 = *(uint64_u *)local_f8;
        if (v108 != 0) {
            sub_144d9c130(v108);
        }
    } else {
        v47->f0xc8_32 = v105;
        v47->f0xcc_32 = v100;
    }
    v47->f0xd0_64 = (uint64_t)v101;
    v109 = *(ptr_u *)&local_f8[72];
    if (v98) {
        v110 = v67->f0x4_8;
    } else {
        v110 = 0;
    }
    v47->f0xac_8 = v110;
    v111 = v102 != 0;
    if (__builtin_expect(!!(v111), 0)) {
        v112 = (void *)v47 + 216;
        v47->f0x720_8 = 0;
        sub_145288b90(v112, a3);
        sub_145289110(v112);
        v113 = 0;
    } else {
        sub_145288bd0(v8, local_f8);
        v114 = (void *)v47 + 216;
        v47->f0x720_8 = *(uint8_t *)&local_f8[1] & 1;
        sub_145288b90(v114, a3);
        sub_145289110(v114);
        v115 = v8->f0x54_32;
        v113 = (uint8_t)(v115 >> 15) & 1;
    }
    v116 = v109 + 48;
    v47->f0x721_8 = v113;
    ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)(a1,   &v117);
    if (as_f32((uint32_t)v117) > as_f32((uint32_t)sub_145288cb0())) {
        v47->f0x6e4_32 = v117;
    }
    local_68 = *(uint128_t *)v116;
    if ((uint8_t)sub_145288f30(&local_68) != 0) {
        v47->f0x88_32 = 384;
    }
    if (!v111) {
        sub_1452896b0(v8, (void *)v47 + 640);
    }
    return;
}

int8_t sub_145288b80(uint32_t a1)
{
    return (a1 & 0x4000004) != 0;
}

struct s_145288d70_0 *sub_145288b90(struct s_145288d70_0 *a1, struct s_145288d70_1 *a2)
{
    sub_145288d70(a1, a2);
    return a1;
}

int16_t sub_145288bb0(uint32_t a1)
{
    uint16_t v1;

    if (a1 > 7) {
        v1 = 6;
    } else {
        v1 = *(uint16_u *)(g_14674bdb0 + ((uint64_t)a1 << 1));
    }
    return v1;
}

int32_t sub_145288bd0(void *a1, void *a2)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v7;
    struct s_145288bd0_35 *v4;
    void *v6;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x138000) goto continue_145288bf9;
            v4 = *(ptr_u *)&g_14ab7f7c8;
            v5 = v3 & 0x7fff;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) break;
            v6 = (void *)v4->f0x0_64;
            if (v6 == NULL) break;
            v7 = v5 * v4->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint32_u *)(v6 + v7 + 40);
            *(uint32_u *)a2 = v8;
            return v8;
        continue_145288bf9:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v8 = 0;
        *(uint32_u *)a2 = v8;
        return v8;
    }
    return 0;
}

float sub_145288cb0(void)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_145288ce0)(0, 1,   &v1);
    v2 = as_f32((uint32_t)v1) + -25.0f;
    ((void (*)(FD_ANYARGS))sub_145288d00)(0,   &v3);
    return v2 * as_f32((uint32_t)v3);
}

void sub_145288ce0(uint64_t a1, uint64_t a2)
{
    return;
}

void sub_145288d00(void)
{
    (void)(sub_145288d30() == 0);
    return;
}

uint64_t sub_145288d30(void)
{
    uint32_t v1;
    struct s_145288d30_32 *v2;

    v1 = *(uint32_u *)&g_14a1e8aa0;
    if (v1 != 0) {
        v2 = (struct s_145288d30_32 *)sub_144f1f810(v1);
        if (v2 != NULL) {
            return sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 182);
        }
    }
    return 0;
}

void sub_145288d70(struct s_145288d70_0 *a1, struct s_145288d70_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    a1->f0x40_64 = a2->f0x40_64;
    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x55_8 = a2->f0x55_8;
    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        a1->f0x54_8 = a2->f0x54_8;
        return;
    }
    a1->f0x6c_32 = 0;
    v2 = a2->f0x6c_32;
    if (v2 == 0) {
        a1->f0x54_8 = a2->f0x54_8;
        return;
    }
    v3 = (void *)a2->f0x70_64;
    v4 = (uint64_t)v2 << 3;
    if (__builtin_expect(!!(a1->f0x68_32 < v2), 0)) {
        v5 = a1->f0x70_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x70_64 = 0;
        a1->f0x68_32 = 0;
        v6 = sub_144d9c140(8, v4);
        a1->f0x70_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a1->f0x68_32 = v2;
    }
    memcpy(a1->f0x70_64, v3, v4);
    a1->f0x6c_32 = v2;
    a1->f0x54_8 = a2->f0x54_8;
    return;
}

int32_t sub_145288e70(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_145288e70_32 *v4;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x138000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7c8;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v7 + v5 * v4->f0x8_32 + 24);
        }
    }
    return v6;
}

int32_t sub_145288ed0(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_145288ed0_32 *v4;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x138000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7c8;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v7 + v5 * v4->f0x8_32 + 28);
        }
    }
    return v6;
}

uint64_t sub_145288f30(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_14a01e7e0;
        v3 = (uint64_t)v1 * 3648 - 3648;
        v4 = 0;
        for (;;) {
            local_38 = *(uint128_t *)a1;
            v5 = sub_145288fa0(*(uint64_u *)(v2 + v4 + 24), &local_38);
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 3648;
        }
    }
    return 0;
}

uint64_t sub_145288fa0(struct s_145288fa0_0 *a1, void *a2)
{
    struct class_146324a90 *v1;
    uint64_t v2, v3;
    uint128_t local_18;

    if (a1 == NULL) {
        return 0;
    }
    local_18 = *(uint128_t *)a2;
    v1 = (struct class_146324a90 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (uint64_t)v1->vt->vf8;
        if (__builtin_expect(!!(v2 != (uint64_t)class_146324a90__vf8), 0)) {
            v3 = ((fn_t)v2)(v1, &local_18);
            return v3;
        }
        v3 = class_146324a90__vf8(v1, &local_18);
        return v3;
    }
    return 0;
}

void *sub_145288ff0(uint32_t a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12, v13, v16, v17, v18, v19, v20, v22;
    struct s_145288ff0_32 *v2;
    void *v3, *v10, *v14;
    uint128_t v8, v15;
    uint64_t v21;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab5d20c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab5d210;
    v3 = (void *)v2 + (uint64_t)v1 * 72;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    do {
        v9 = v2->f0x18_32;
        if (v9 == 0) goto L_1452890ed;
        v10 = (void *)v2->f0x20_64;
        v11 = v9 - 1;
        v12 = v7;
        for (;;) {
            v13 = v12 & v11;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != a1) goto continue_145289097;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto L_1452890ed;
                    v20 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                    if (v20 >= v2->f0xc_32) goto L_1452890ed;
                    v21 = v2->f0x10_64;
                    if (v21 == 0) goto L_1452890ed;
                    return (void *)(v21 + (uint64_t)v20 * 40);
                continue_145289097:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_1452890ed:
        v2 = (void *)v2 + 72;
    } while (v2 != v3);
    return NULL;
}

void sub_145289110(struct s_145289110_0 *a1)
{
    struct s_145289110_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_145289110_33 *v9;
    int32_t v10;

    if (a1->f0x48_32 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a922f28;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != v2) goto continue_145289168;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return;
                }
                sub_1452891d0(v9, a1); return;
            continue_145289168:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return;
                }
                sub_1452891d0(v9, a1); return;
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    return;
}

int32_t sub_1452891d0(struct s_1452891d0_0 *a1, struct s_1452891d0_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2->f0x4_32;
    if (v1 == -1) {
        v2 = atomic_add32((uint64_t)&a1->f0x70_32, 1);
        v3 = v2 + 1;
        v4 = v3;
    } else {
        v4 = v1;
    }
    if (a2->f0x0_32 != 0) {
        a2->f0x4_32 = v4;
    }
    if (a2->f0x8_32 != 0) {
        a2->f0xc_32 = v4;
    }
    if (a2->f0x10_32 != 0) {
        a2->f0x14_32 = v4;
    }
    if (a2->f0x18_32 != 0) {
        a2->f0x1c_32 = v4;
    }
    if (a2->f0x20_32 != 0) {
        a2->f0x24_32 = v4;
    }
    if (a2->f0x28_32 != 0) {
        a2->f0x2c_32 = v4;
    }
    if (a2->f0x30_32 != 0) {
        a2->f0x34_32 = v4;
    }
    if (a2->f0x38_32 != 0) {
        a2->f0x3c_32 = v4;
    }
    if (a2->f0x40_32 != 0) {
        a2->f0x44_32 = v4;
        return v4;
    }
    return v4;
}

void sub_145289250(struct s_145289250_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    struct s_145289250_33 *v4;
    float v5;
    uint8_t v7;
    struct s_145289250_32 *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint32_u *)(a1->f0x10_64 + 476);
    if (v1 <= 11 && ((uint32_t)3328 >> (v1 & 0x1f)) & 1) {
        return;
    }
    sub_144e523e0(&local_20, *(uint32_u *)&g_14abbef40);
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144ea3f00(&local_20, (int64_t)*(int32_u *)v2);
    }
    a1->f0x20_8 = 1;
    if (a1->f0x32_8 != 1) {
        v3 = (v2 & 0xffffffffffffff00) | a1->f0x31_8;
    } else {
        local_18 = *(uint128_t *)a1;
        v3 = sub_145289370(&local_18, 18);
    }
    if (__builtin_expect(!!(a1->f0x26_8 == 1), 0)) {
        a1->f0x21_16 = 256;
    } else if (a1->f0x25_8 != 0) {
        a1->f0x21_16 = 257;
    } else if ((uint8_t)v3 != 0) {
        a1->f0x21_16 = 257;
    } else if (a1->f0x30_8 == 1) {
        v4 = (struct s_145289250_33 *)a1->f0x28_64;
        if (v4 == NULL) {
            a1->f0x21_8 = 1;
        } else {
            v5 = v4->f0x20_f32;
            if (!(v5 > 0.0f)) {
                a1->f0x21_8 = 1;
            } else {
                v6 = local_20;
                if (v5 > (float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f) {
                    a1->f0x21_16 = 256;
                }
            }
        }
    } else {
        a1->f0x21_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x23_8 == 1), 0)) {
        a1->f0x21_16 = 256;
        a1->f0x24_8 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x21_8 != 1), 0)) {
            v7 = 0;
        } else {
            v8 = (struct s_145289250_32 *)a1->f0x10_64;
            v7 = ~v8->f0x41c_8 & 1;
        }
        a1->f0x24_8 = v7;
    }
    return;
}

int8_t sub_145289370(void *a1, uint32_t a2)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1452893a0(&local_18, a2) != 0;
    return v1;
}

void *sub_1452893a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140452510(0);
    local_28 = *(uint128_t *)a1;
    return (void *)sub_1452893e0(&local_28, a2, (uint8_t)v1);
}

uint64_t sub_1452893e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    *(uint64_u *)&local_238[88] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab773d0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[76] = 4096;
    *(uint64_u *)&local_238[96] = v1;
    return sub_145289490(local_238, a2, a3);
}

uint64_t sub_145289490(struct s_145024b40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_68[32];
    uint8_t local_48[12];
    uint8_t local_38[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = 0;
    }
    if (__builtin_expect(!!((int32_t)a2 > 86), 0)) {
        *(uint64_u *)local_48 = 0xffffffffffffffff;
        *(uint32_u *)&local_48[8] = 0x7fffff;
    } else if ((int32_t)a2 >= 0) {
        v1 = (uint64_t)local_68 + ((uint64_t)(a2 >> 5) << 2) + 32;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return sub_145289540(a1, local_48, a3, local_38);
}

void *sub_145289540(struct s_145024b40_0 *a1, struct s_145289540_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    void *v5;
    uint8_t local_129[13];
    uint8_t local_118[17];
    uint8_t local_f1[89];
    uint8_t local_89[89];

    v1 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_118[8] = 0;
    *(ptr_u *)local_118 = (void *)&g_1466d3e00;
    *(uint8_t *)local_129 = 0;
    *(uint128_u *)&local_89[65] = 0;
    *(uint64_u *)&local_89[81] = 0;
    *(uint8_t *)&local_118[16] = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)v1 = local_129;
        v2 = *(uint64_u *)&local_89[81];
    }
    *(ptr_u *)&local_f1[65] = (void *)sub_142365bd0;
    *(ptr_u *)&local_f1[73] = (void *)sub_1401167b0;
    v3 = (uint64_t)local_89 & 0xfffffffffffffff0;
    *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
    *(uint32_u *)&local_129[9] = a2->f0x8_32;
    v4 = a2->f0x0_64;
    *(uint64_u *)&local_129[1] = v4;
    if (v2 != 0) {
        ((fn_t)v2)(v3, v4);
        a3 = (uint32_t)a3;
    }
    if (v3 != 0) {
        *(uint32_u *)(v3 + 8) = *(uint32_u *)&local_129[9];
        *(uint64_u *)v3 = *(uint64_u *)&local_129[1];
        *(uint8_t *)(v3 + 12) = a3;
        *(ptr_u *)(v3 + 16) = local_129;
        *(ptr_u *)(v3 + 24) = local_118;
        *(uint64_u *)(v3 + 32) = a4;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_142365c00;
    *(ptr_u *)&local_89[73] = (void *)sub_142365cc0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    sub_145024b40(a1, local_118);
    v5 = *(ptr_u *)&local_118[8];
    v6 = *(uint64_u *)&local_89[81];
    *(ptr_u *)local_118 = (void *)&g_1466d3e00;
    if (v6 != 0) {
        ((fn_t)v6)(v3);
    }
    v7 = *(uint64_u *)&local_f1[81];
    if (v7 != 0) {
        ((fn_t)v7)(v1);
    }
    return v5;
}

void sub_1452896b0(struct s_1452896b0_0 *a1, struct s_1452896b0_1 *a2)
{
    void *v1, *v2, *v8, *v23, *v56;
    uint32_t v3, v5, v7, v9, v14, v17, v20, v22, v26;
    uint64_t v4, v16, v19, v27, v28;
    struct s_1452896b0_32 *v6;
    struct s_1452896b0_33 *v10;
    uint16_t v11;
    struct s_1452896b0_34 *v12;
    struct s_1452896b0_35 *v13;
    struct s_1452896b0_36 *v15;
    struct s_1452896b0_37 *v18;
    struct s_1452896b0_38 *v21;
    bool v24;
    struct s_1452896b0_39 *v25;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87;
    struct s_140456630_16 *v52;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 8) = 0;
    v1 = (void *)a2 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = (void *)a2 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    a2->f0x40_64 = 0;
    v3 = a1->f0x48_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x138000) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            return;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f7c8;
    v7 = v5 & 0x7fff;
    if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0) {
        return;
    }
    v8 = (void *)v6->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    if (*(uint32_u *)(v8 + v7 * v6->f0x8_32 + 32) - 1 > 1) {
        return;
    }
    sub_140452aa0(&local_ec);
    v9 = local_ec;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_14ab83d78;
    v11 = a1->f0x4c_16;
    v12 = (struct s_1452896b0_34 *)sub_144f1ba00(v10->f0xc_32, v10->f0x10_64, v11);
    if (v12 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xfb9ad9d7, v11, v8)   == 0) {
        return;
    }
    v13 = (struct s_1452896b0_35 *)v12->f0x110_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0xc_32;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_1452896b0_36 *)v13->f0x10_64;
    v16 = (uint64_t)v14 << 6;
    while (v15->f0x28_32 != v9) {
        if (v16 == 64) {
            return;
        }
        v15 = (void *)v15 + 64;
        v16 = v16 - 64;
    }
    sub_140004b40(&g_149ab0750);
    v17 = a1->f0x48_32;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v18 = NULL;
    } else {
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)((void *)a1 + (v19 << 2) + 40);
            if ((v20 & 0x3f8000) != 0x10000) goto continue_145289888;
            v21 = *(ptr_u *)&g_14ab7f6a0;
            v22 = v20 & 0x7fff;
            v23 = (void *)v21->f0x0_64;
            v24 = (~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) != 0;
            if (((v23 == NULL) | v24) != 0) {
                v18 = NULL;
                break;
            }
            v25 = *(ptr_u *)(v23 + v22 * v21->f0x8_32);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 0))(v25, 0xd54ef52c, v21, v24)   != 0) {
                v26 = v25->f0xc_32;
                if (v26 != 0) {
                    v18 = (struct s_1452896b0_37 *)v25->f0x10_64;
                    v27 = (uint64_t)v26 << 6;
                    for (;;) {
                        if (v18->f0x34_32 == v9) goto break_b19;
                        v18 = (void *)v18 + 64;
                        v28 = v27 - 64;
                        if (v27 == 64) {
                            v18 = NULL;
                            goto break_b19;
                        }
                        v27 = v28;
                    }
                }
            }
            v18 = NULL;
            break;
        continue_145289888:
            v19 = v19 + 1;
            if (v17 == v19) {
                v18 = NULL;
                break;
            }
        }
    }
break_b19:
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_140454c40(a1, local_e8);
    if (v18 != NULL) {
        sub_140456700(v18, v15, &local_98, &local_a8, 0);
        v29 = v_shuffle32x4(0, local_a8, 4, 5, 6, 3);
        v30 = local_98;
        v31 = v_fmul32x4(v29, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v38 = v33 & u128(0x100000001, 0x100000001);
        v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
        v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
        v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_shuffle32x4(v43, v42, 2, 6, 3, 7);
        v46 = v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v47 = (uint32_t)v42;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = (uint32_t)v43;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_fmul32x4(v45, v_shuffle32x4(v42, v43, 1, 1, 5, 4));
        v52 = (struct s_140456630_16 *)sub_140456630(v18, v15->f0x20_64);
        v53 = v_fmul32x4(v45, v_shuffle32x4(v43, v44, 1, 1, 5, 4));
        v54 = v_fmuladd32x4(v46, v50, v_fmul32x4(v51, v48));
        v55 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fmul32x4(v51, v50));
    } else {
        v56 = (void *)v15->f0x20_64;
        v30 = *(uint128_t *)v15;
        v57 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v15 + 16)), 0, 0, 1, 2, 7);
        v58 = v_fmul32x4(v57, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v59 = (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v60 = v_ftosi_rtz32x4(v_fadd32x4(v58, v59));
        v61 = v_sitof32x4(v60);
        v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v57));
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
        v65 = v60 & u128(0x100000001, 0x100000001);
        v66 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_select32x4(v_eq32x4(v65, 0), v64, v66);
        v68 = v_select32x4(v_sub32x4(0, v65), v64, v66);
        v69 = v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        v70 = v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
        v71 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_shuffle32x4(v70, v69, 2, 6, 3, 7);
        v73 = v_shuffle32x4(v70, v71, 1, 1, 5, 4);
        v74 = v_shuffle32x4(v_shuffle32x4(v71, v70, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v75 = (uint32_t)v69;
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = (uint32_t)v70;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_fmul32x4(v72, v_shuffle32x4(v69, v70, 1, 1, 5, 4));
        v52 = (struct s_140456630_16 *)VCALL(v56, 2)(v56, v73, v76, v78);
        v53 = v_fmul32x4(v72, v73);
        v54 = v_fmuladd32x4(v74, v78, v_fmul32x4(v79, v76));
        v55 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fmul32x4(v79, v78));
    }
    a2->f0x40_64 = (uint64_t)v52;
    v80 = (uint32_t)v53;
    v81 = (uint32_t)v30;
    v82 = *(uint128_t *)local_e8;
    v83 = *(uint128_t *)&local_e8[16];
    v84 = *(uint128_t *)&local_e8[32];
    v85 = v_fmuladd32x4(v82, v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)&local_e8[48]);
    v86 = (uint32_t)v54;
    v87 = (uint32_t)v55;
    *(uint128_t *)a2 = v_fmuladd32x4(v84, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v82, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    *(uint128_t *)v1 = v_fmuladd32x4(v84, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
    *(uint128_t *)v2 = v_fmuladd32x4(v84, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v82, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v84, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v85));
    sub_144d9dab0(&g_149ab0750);
    return;
}
