#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c26d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441c26d0(struct s_1441c26d0_0 *a1, uint32_t a2, uint64_t a3, struct s_1441c26d0_3 *a4, uint64_t a5)
{
    struct s_1441c26d0_39 *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v8;
    uint32_t v7, v9, v11;
    uint8_t v10, v12;

    v1 = (struct s_1441c26d0_39 *)a5;
    v2 = sub_140ee9030(a2, (uint8_t)a3, a4->f0xc_32);
    v3 = sub_1441c2890((uint8_t)a3, v1->f0xc_32);
    v4 = v_shuffle32x4(v2, v3, 0, 4, 2, 3);
    v5 = v_fmax_x86_32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    if (!(as_f32((uint32_t)v5) > v6)) {
        if (!(v6 > as_f32((uint32_t)v5))) {
            a1->f0x0_32 = *(uint32_u *)&g_149ab14c0;
            a1->f0x4_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                v7 = 9;
                v8 = 0.0f;
            } else {
                a1->f0x4_32 = 0;
                v7 = 9;
                v8 = 0.0f;
            }
        } else {
            v7 = v1->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = a4->f0x4_32;
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                a1->f0x0_32 = v1->f0x0_32;
                if (v10 == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = a4->f0x4_32;
                a1->f0x0_32 = v1->f0x0_32;
            }
            v8 = as_f32((uint32_t)v3) - as_f32((uint32_t)v2);
            a1->f0x4_32 = v9;
        }
    } else {
        v7 = a4->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = a4->f0x4_32;
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x0_32 = a4->f0x0_32;
            if (v12 == 0) {
                sub_1455db994();
            }
        } else {
            v11 = a4->f0x4_32;
            a1->f0x0_32 = a4->f0x0_32;
        }
        v8 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        a1->f0x4_32 = v11;
    }
    a1->f0x8_32 = v7;
    a1->f0xc_32 = as_u32(v8);
    return;
}

uint128_t sub_1441c2890(uint8_t a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_max_x86(0.0f, a2));
    if ((a1 & 1) != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v1;
}
