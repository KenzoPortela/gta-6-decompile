#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428e8500.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145568c30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428eae60(uint32_t a1, uint64_t a2, void *a3)
{
    if ((uint8_t)sub_140006170(a1) == 0) {
        return;
    }
    sub_1428eaea0(*(uint64_u *)&g_147b943c8, a2, a3); return;
}

void sub_1428eaea0(struct s_1428eaea0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v8;
    struct s_1428eaea0_34 *v2;
    struct s_1428eaea0_35 *v3;
    struct s_145568c30_2 *v4;
    struct s_14517acd0_3 *v5;
    struct s_1428eaea0_37 *v6;
    uint64_t v7, v12, v13, v15, v16, v18, v19, v21, v22;
    struct s_1428eaea0_38 *v9;
    uint8_t v10, v11;
    uint16_t v14, v20;
    uint32_t v17;
    uint64_t local_40;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    local_40 = a2;
    sub_1453b60f0(v2->f0x12a8_64, a2 != 0, &local_40, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1428eaea0_35 *)v2->f0x12a8_64;
    v4 = (struct s_145568c30_2 *)sub_144e6b070();
    v5 = (struct s_14517acd0_3 *)a1->f0x250_64;
    sub_1428e89b0(v3);
    sub_1428eb2a0(a1, v3, a3);
    sub_145568c30(v3, a1->f0xcc_16, v4);
    v6 = (struct s_1428eaea0_37 *)a1->f0x100_64;
    sub_14517acd0(v6->f0xc68_64, v6->f0xc70_64, v3, v5, a1->f0xcb_8, 0);
    v7 = sub_1400c4de0(0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) != 0), 0)) {
            v8 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
                sub_140037a50(v8, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v7);
    v9 = (struct s_1428eaea0_38 *)v3->f0x12748_64;
    if (v9 != NULL) {
        v10 = v9->f0xa_8;
        if ((v10 & 0xf) != 0) {
            if (__builtin_expect(!!((v10 & 1) != 0), 1)) {
                v11 = v3->f0x12750_8;
                if (__builtin_expect(!!(v3->f0x1236c_8 != v11), 0)) {
                    v3->f0x1236c_8 = v11;
                    v12 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v11), 0)) {
                        v13 = v12 & 0xfffffffffff7ffff;
                    } else {
                        v13 = v12 | 0x80000;
                    }
                    v3->f0x12520_64 = v13;
                }
            }
            if (__builtin_expect(!!((v10 & 2) != 0), 0)) {
                v14 = v3->f0x12752_16;
                if (__builtin_expect(!!(v3->f0x1236e_16 != v14), 1)) {
                    v3->f0x1236e_16 = v14;
                    v15 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v14), 0)) {
                        v16 = v15 & 0xffffffffffefffff;
                    } else {
                        v16 = v15 | 0x100000;
                    }
                    v3->f0x12520_64 = v16;
                }
            }
            if (__builtin_expect(!!((v10 & 8) != 0), 0)) {
                v17 = v3->f0x12758_32;
                if (__builtin_expect(!!(v3->f0x12368_32 != v17), 1)) {
                    v3->f0x12368_32 = v17;
                    v18 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v17), 0)) {
                        v19 = v18 & 0xfffffffffdffffff;
                    } else {
                        v19 = v18 | 0x2000000;
                    }
                    v3->f0x12520_64 = v19;
                }
            }
            if ((v10 & 4) != 0) {
                v20 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v20) {
                    v3->f0x12378_16 = v20;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v21 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v21 & 0xfffffff37f46ffff : v21 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    return;
}

void sub_1428eb2a0(struct s_1428eb2a0_0 *a1, struct s_140006b10_0 *a2, void *a3)
{
    uint64_t v1, v3, v5, v10, v15, v17;
    uint32_t v2, v12;
    uint8_t v4;
    float v6, v7, v8, v11, v13;
    uint128_t v9;
    uint16_t v14, v16;
    uint8_t local_128[152];

    *(uint64_u *)&local_128[144] = 0;
    *(v256_u *)&local_128[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    v6 = *(float_u *)(g_14a94c280 + v5);
    v7 = *(float_u *)(g_14a94c284 + v5);
    v8 = v7 - v6;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v5) != 1), 0)) {
        v9 = *(uint128_t *)(g_14a94c100 + v5);
        v10 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v9, v9, 1, 2, 6, 7), v_shuffle32x4(v9, v9, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v6;
        v12 = as_u32(v8);
    } else {
        v13 = v7 / v8;
        v10 = *(uint64_u *)(g_14a94c2a0 + v5);
        v11 = v13 * as_f32(as_u32(v6) ^ 0x80000000);
        v12 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint64_u *)local_128 = v10;
    *(float_u *)&local_128[8] = v11;
    *(uint32_u *)&local_128[12] = v12;
    v14 = a1->f0xe4_16;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        sub_144da8e20(a2, v14, sub_144e3d460(a2, v14, local_128, 256));
        *(uint16_u *)((void *)a2 + (v15 << 1) + 0x70c0) = 0;
    }
    v16 = a1->f0xe8_16;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        sub_144da8e20(a2, v16, sub_144e3d460(a2, v16, a3, 64));
        *(uint16_u *)((void *)a2 + (v17 << 1) + 0x70c0) = 0;
    }
    return;
}
