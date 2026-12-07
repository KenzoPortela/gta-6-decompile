#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021a940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14021a940(struct s_14021a940_0 *a1, struct s_14021a940_1 *a2, uint64_t a3, struct s_14021a940_3 *a4)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    uint32_t v6, v8;
    float v7, v11;
    uint128_t v9, v10, v12, v13;
    uint64_t local_11c;
    uint8_t local_110[10];
    uint64_t local_104;
    uint8_t local_f8[10];
    uint8_t local_ec[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_ec = 0x3000028;
    *(uint8_t *)&local_ec[5] = 0;
    *(uint32_u *)&local_ec[8] = 0;
    *(uint8_t *)&local_ec[4] = a3;
    if (__builtin_expect(!!(a4->f0x4_32 == 0), 1)) {
        return;
    }
    v1 = (void *)a2 + 72;
    v2 = (void *)a2 + 100;
    v3 = 0;
    do {
        v4 = (void *)a4 + (v3 << 3);
        v5 = v4 + 8;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            if (v6 == a2->f0x14_32) {
                sub_14021ce70(local_ec, 1601, *(uint32_u *)(v4 + 12), -96.0f, 0x42200000);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x1c_32) {
                sub_14021ce70(local_ec, 1602, *(uint32_u *)(v4 + 12), -96.0f, 0);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x24_32) {
                sub_14021ce70(local_ec, 1603, *(uint32_u *)(v4 + 12), 0.001f, 0x447a0000);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x2c_32) {
                sub_14021ce70(local_ec, 1604, *(uint32_u *)(v4 + 12), 0.001f, 0x3f800000);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x34_32) {
                sub_14021ce70(local_ec, 1605, *(uint32_u *)(v4 + 12), 0.001f, 0x40000000);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x3c_32) {
                sub_14021ce70(local_ec, 1611, *(uint32_u *)(v4 + 12), 0.0, 0x42c80000);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x40_32) {
                sub_1443b3660(local_ec, 1612, *(uint32_u *)(v4 + 12), 0, 1);
                a3 = (uint32_t)a3;
            }
            if (v6 == a2->f0x60_32) {
                sub_1443b3660(local_ec, 108, *(uint32_u *)(v4 + 12), 0, 1);
                a3 = (uint32_t)a3;
            }
        }
        *(uint64_u *)local_f8 = 0x3f35c28f00000000;
        *(uint16_u *)&local_f8[8] = 0;
        local_104 = 0x5e206000000;
        sub_14021ae50(local_f8, v1);
        if (v6 == a2->f0x4c_32) {
            v7 = *(float_u *)(v4 + 12);
            *(uint16_u *)&local_f8[8] = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(20000.0f, v7))));
            if (v6 != a2->f0x54_32) {
                sub_145271670(a1, (uint8_t)a3, &local_104);
                v8 = *(uint32_u *)v5;
            } else {
                v9 = (uint128_t)as_u32(v7);
                *(uint32_u *)&local_f8[4] = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v9))), 0, 32));
                sub_145271670(a1, (uint8_t)a3, &local_104);
                v8 = *(uint32_u *)v5;
            }
        } else if (v6 == a2->f0x54_32) {
            v10 = *(uint32_u *)(v4 + 12);
            *(uint32_u *)&local_f8[4] = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v10))), 0, 32));
            sub_145271670(a1, (uint8_t)a3, &local_104);
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
        if (v8 == a2->f0x7c_32) {
            sub_1443b3660(local_ec, 108, *(uint32_u *)(v4 + 12), 0, 1);
        }
        *(uint64_u *)local_110 = 0x3f35c28f00000000;
        *(uint16_u *)&local_110[8] = 0;
        local_11c = 0x5e406000000;
        sub_14021ae90(local_110, v2);
        if (v8 == a2->f0x68_32) {
            v11 = *(float_u *)(v4 + 12);
            *(uint16_u *)&local_110[8] = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(20000.0f, v11))));
            if (v8 == a2->f0x70_32) {
                v12 = (uint128_t)as_u32(v11);
                *(uint32_u *)&local_110[4] = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12))), 0, 32));
                sub_145271670(a1, (uint8_t)a3, &local_11c);
                a3 = (uint32_t)a3;
                goto continue_b18;
            }
        } else {
            if (__builtin_expect(!!(v8 != a2->f0x70_32), 1)) {
                a3 = (uint32_t)a3;
                goto continue_b18;
            }
            v13 = *(uint32_u *)(v4 + 12);
            *(uint32_u *)&local_110[4] = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v13))), 0, 32));
        }
        sub_145271670(a1, (uint8_t)a3, &local_11c);
        a3 = (uint32_t)a3;
    continue_b18:
        v3 = v3 + 1;
    } while (v3 < a4->f0x4_32);
    if (*(uint8_t *)&local_ec[5] != 0) {
        sub_145271650(a1->f0x7d4_32, local_ec);
    }
    return;
}
