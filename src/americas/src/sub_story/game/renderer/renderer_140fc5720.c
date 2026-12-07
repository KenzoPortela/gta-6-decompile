#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc5720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140139790.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140fc5720(struct s_140fc5730_0 *a1)
{
    return sub_140fc5730(a1);
}

int8_t sub_140fc5730(struct s_140fc5730_0 *a1)
{
    void *v1, *v3, *v4, *v14;
    uint64_t v2, v6, v8;
    struct s_145003f30_0 *v5;
    uint32_t v7;
    uint8_t v9;
    v256_t v10;
    uint16_t v11, v13;
    struct s_140fc5730_35 *v12;
    uint8_t local_798[64];
    uint8_t local_758[1848];

    sub_1452151f0(a1, 67, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 0);
    v3 = (void *)a1 + 2000;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = v3 + (uint64_t)*(uint8_t *)(*(uint64_u *)v4 + 4756) * 1840;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = v3 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v8)) == 0) {
        memcpy(local_758, v5, 1840);
        v10 = *(v256_u *)((void *)v5 + 160);
        *(v256_u *)local_798 = *(v256_u *)((void *)v5 + 128);
        *(v256_u *)&local_798[32] = v10;
        *(uint32_u *)&local_798[8] = 0;
        *(uint32_u *)&local_798[24] = 0;
        *(uint32_u *)&local_798[40] = 0;
        *(uint32_u *)&local_798[56] = 0;
        sub_140770ab0(local_758, local_798);
        sub_145003ee0(local_758, __noarg);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_149ab3998;
        v12 = *(ptr_u *)v2;
        if (v12->f0x1236e_16 != v11) {
            v12->f0x1236e_16 = v11;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123ee_16 != v11) << 20) | (v12->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)v2;
        }
        if (v12->f0x12368_32 != 255) {
            v12->f0x12368_32 = 255;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123e8_32 != 255) << 25) | (v12->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)v2;
        }
        v13 = *(uint16_u *)&g_1490a2e7a;
        if (v12->f0x12378_16 != v13) {
            v12->f0x12378_16 = v13;
            v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)v2;
        }
        v14 = (void *)v12 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v14 = 0x3f8000003f800000;
            *(uint64_u *)(v14 + 8) = 0x3f8000003f800000;
            v12->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v12 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v12->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)v2;
        }
        if (v12->f0x12360_64 != -1) {
            v12->f0x12360_64 = 0xffffffffffffffff;
            v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
        }
        sub_140139790(a1->f0xc_32);
        sub_145003ee0(v5, __noarg);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    return sub_145003da0();
}
