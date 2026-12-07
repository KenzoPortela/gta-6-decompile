#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a220.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/network/network_140266910.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/task/ai_1406abcf0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_14512a360.h"

uint64_t sub_14512a220(struct s_14512a220_0 *a1, struct class_1465f9120 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_14512a2a0_0 *v2;
    uint64_t v3;
    struct s_14512a220_32 *v4, *v5;
    uint8_t v6, v7;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14512a2a0_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            v4 = (struct s_14512a220_32 *)sub_14512a2a0(v2, a2, a3, a4);
            v5 = (struct s_14512a220_32 *)a1->f0x0_64;
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                return (uint64_t)v4;
            }
            v6 = v5->f0x5_8;
            v7 = v6;
            if ((uint8_t)(uint64_t)v4 != 0) {
                v4 = (struct s_14512a220_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                if (v6 == 1) {
                    return (uint64_t)v4;
                }
                if (v6 == 2) break;
            } else if (v6 == 0) break;
            if (v3 == 32) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v7 != 1);
            }
            v2 = (void *)v2 + 32;
            a3 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            v3 = v3 - 32;
        }
        return 0;
    }
    v4 = (struct s_14512a220_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v7 = v4->f0x5_8;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v7 != 1);
}

uint64_t sub_14512a2a0(struct s_14512a2a0_0 *a1, struct class_1465f9120 *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144ddfdc0(a2, v1, (uint8_t)a3, a4);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_144ddfdc0(a2, v3, a3, a4);
    } else {
        v4 = a1->f0x10_32;
    }
    if (a1->f0x15_8 == 1) {
        return sub_140266910(a1->f0x14_8, (uint32_t)v2, (uint32_t)v4);
    }
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v5)), 0, 32);
    if (a1->f0x17_8 == 0) {
        v5 = v2;
    }
    if (a1->f0x18_8 != 0) {
        v7 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v4))), 0, 32);
    }
    return sub_14512a360(a1->f0x14_8, v_select32x4(v6, v5, v2), v4);
}
