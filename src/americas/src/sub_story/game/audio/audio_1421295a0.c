#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421295a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1421295a0(void)
{
    struct class_146697e90 *v1;
    uint64_t v2, v3;

    v1 = (struct class_146697e90 *)sub_1407f2880(1408);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146695010;
        v1->f0x8_64 = 0x10000007f;
        sub_14055fef0((void *)v1 + 16);
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v2 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_146697e90;
        v1->f0x90_64 = 0xffffffff00000000;
        sub_144e523e0((void *)v1 + 152, 1);
        v1->f0xc0_64 = 0;
        v1->f0xc8_64 = 0x3f800000bf800000;
        v1->f0xf0_64 = 0;
        v1->f0xf8_64 = 0x3f800000bf800000;
        v1->f0x108_64 = 0;
        v1->f0x110_64 = 0x3f800000bf800000;
        v1->f0x120_64 = 0;
        v1->f0x128_64 = 0x3f800000bf800000;
        v1->f0x138_64 = 0;
        v1->f0x140_64 = 0x3f800000bf800000;
        v1->f0x150_64 = 0;
        v1->f0x158_64 = 0x3f800000bf800000;
        v1->f0x168_64 = 0;
        v1->f0x170_64 = 0x3f800000bf800000;
        v1->f0x180_64 = 0;
        v1->f0x188_64 = 0x3f800000bf800000;
        v1->f0x198_64 = 0;
        v1->f0x1a0_64 = 0x3f800000bf800000;
        v1->f0x1b0_64 = 0;
        v1->f0x1b8_64 = 0x3f800000bf800000;
        v1->f0x1c8_64 = 0;
        v1->f0x1d0_64 = 0x3f800000bf800000;
        v1->f0x1e0_64 = 0;
        v1->f0x1e8_64 = 0x3f800000bf800000;
        v1->f0x1f8_64 = 0;
        v1->f0x200_64 = 0x3f800000bf800000;
        v1->f0x230_64 = 0;
        v1->f0x238_64 = 0x3f800000bf800000;
        v1->f0x260_64 = 0;
        v1->f0x268_64 = 0x3f800000bf800000;
        v1->f0x278_64 = 0;
        v1->f0x280_64 = 0x3f800000bf800000;
        v1->f0x290_64 = 0;
        v1->f0x298_64 = 0x3f800000bf800000;
        v1->f0x2a8_64 = 0;
        v1->f0x2b0_64 = 0x3f800000bf800000;
        v1->f0x2c0_64 = 0;
        v1->f0x2c8_64 = 0x3f800000bf800000;
        v1->f0x2d8_64 = 0;
        v1->f0x2e0_64 = 0x3f800000bf800000;
        v1->f0x2f0_64 = 0;
        v1->f0x2f8_64 = 0x3f800000bf800000;
        v1->f0x308_64 = 0;
        v1->f0x310_64 = 0x3f800000bf800000;
        v1->f0x320_64 = 0;
        v1->f0x328_64 = 0x3f800000bf800000;
        v1->f0x338_64 = 0;
        v1->f0x340_64 = 0x3f800000bf800000;
        v1->f0x350_64 = 0;
        v1->f0x358_64 = 0x3f800000bf800000;
        v1->f0x380_64 = 0;
        v1->f0x388_64 = 0x3f800000bf800000;
        v1->f0x398_64 = 0;
        v1->f0x3a0_64 = 0x3f800000bf800000;
        *(v256_u *)((void *)v1 + 968) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 952) = v256(0, 0, 0, 0);
        v1->f0x3f0_64 = 0xffffffff00000000;
        *(uint128_t *)((void *)v1 + 1024) = 0;
        *(uint64_u *)((void *)v1 + 1040) = 0;
        *(uint64_u *)((void *)v1 + 1048) = 0x3f800000;
        v1->f0x420_32 = 0;
        v1->f0x430_64 = 0xffffffff00000000;
        *(uint128_t *)((void *)v1 + 1088) = 0;
        *(uint64_u *)((void *)v1 + 1104) = 0;
        *(uint64_u *)((void *)v1 + 1112) = 0x3f800000;
        v1->f0x460_32 = 0;
        v1->f0x470_64 = 0xffffffff00000000;
        *(uint128_t *)((void *)v1 + 1152) = 0;
        *(uint64_u *)((void *)v1 + 1168) = 0;
        *(uint64_u *)((void *)v1 + 1176) = 0x3f800000;
        v1->f0x4a0_32 = 0;
        v1->f0x4b8_64 = 0xffffffff00000000;
        v1->f0x4f8_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v1->f0x568_32 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            v1->f0x56c_32 = 0;
        }
    }
    return (uint64_t)v1;
}
