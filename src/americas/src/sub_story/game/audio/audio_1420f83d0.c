#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f83d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t sub_1420f83d0(struct s_1420f83d0_0 *a1)
{
    struct s_1420f83d0_32 *v1, *v6, *v7;
    uint128_t v2, v11, v13;
    uint32_t v3, v8;
    void *v4, *v5;
    float v9, v10;
    struct s_1420f83d0_35 *v12;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = (struct s_1420f83d0_32 *)a1->f0xa30_64;
    if (v1 == NULL) {
        v2 = a1->f0x978_32;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x210_32);
        if (v3 != 0xe38fcf16 && v3 != 0) {
            v2 = a1->f0x978_32;
        } else {
            v2 = 0;
        }
    }
    v4 = (void *)a1 + 2480;
    sub_1450de3c0(v4, v2, *(uint32_u *)&g_14abbef40);
    v5 = (void *)a1 + 2016;
    v6 = (struct s_1420f83d0_32 *)sub_144da31b0(v5);
    if (v6 != NULL) {
        v6 = (struct s_1420f83d0_32 *)a1->f0xa30_64;
        if (v6 == NULL || (v6->f0x4_32 & 0xc000) == 0x4000) {
            return sub_1409519a0(sub_144da31b0(v5), 1, 0x7585d45d);
        }
    } else {
        if (!((a1->f0x9b4_f32 - as_f32((uint32_t)v2)) * *(float_u *)&g_14abbef54 > 4.0f)) {
            return (uint64_t)v6;
        }
        v7 = (struct s_1420f83d0_32 *)a1->f0xa30_64;
        if (v7 != NULL) {
            v8 = (uint32_t)sub_144e66270(v7->f0x210_32);
            if (v8 != 0xe38fcf16) {
                if (v8 != 0) {
                    sub_1452b3070(local_3d8);
                    *(uint8_t *)&local_5e[22] = 0;
                    *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
                    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                    v9 = as_f32((uint32_t)sub_144d9ff70(&g_149e2fb78, a1->f0x9b4_32));
                    v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
                    *(uint32_u *)&local_3d8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x5474a27d, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v11);
                    *(uint32_u *)&local_5e[18] = v11;
                    sub_1404a72c0(a1->f0x8_64, *(uint64_u *)(a1->f0xa30_64 + 528), v5, local_3d8, 1);
                    if (sub_144da31b0(v5) != 0 && (*(uint32_u *)(a1->f0xa30_64 + 4) & 0xc000) == 0x4000) {
                        v12 = (struct s_1420f83d0_35 *)sub_144da31b0(v5);
                        v13 = sub_144d9ff70(&g_149e2fbb0, a1->f0x9b4_32);
                        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(as_f32((uint32_t)v13) * 1000.0f);
                    }
                    sub_144de1380(local_5e);
                }
            }
        }
        a1->f0x9bc_8 = a1->f0x9bc_8 | 2;
        v6 = (struct s_1420f83d0_32 *)sub_1450de3c0(v4, 0.0, *(uint32_u *)&g_14abbef40);
    }
    return (uint64_t)v6;
}
