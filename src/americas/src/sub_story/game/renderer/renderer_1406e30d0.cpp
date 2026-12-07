#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e30d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146300bf0::vf8(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm5;
    uint64_t v1, v17;
    uint32_t v2, v3, v5, v6, v10, v13;
    uint128_t v4, v9, v14, v15, v16;
    float v7, v8, v11, v12;
    uint8_t local_68[32];
    uint8_t local_48[64];

    v1 = *(int32_u *)&g_14a210d10;
    v2 = this->f0x1b0_32;
    v3 = *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 436);
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 1) {
            if (v2 != 2) {
                v4 = 0;
            } else if (v3 == 0) {
                v4 = u128(0xbf000000bf000000, 0xbf000000bf000000);
            } else {
                v5 = v3;
                v6 = v3;
                v7 = 2.0f;
                v8 = 0.0f;
                for (;;) {
                    v6 = v6 >> 1;
                    v8 = (float)(int32_t)(v5 & 1) / v7 + v8;
                    if (v5 > 1) {
                        v5 = v6;
                        v7 = v7 + v7;
                    } else {
                        break;
                    }
                }
                v9 = insert128(a4, as_u32(v8 + -0.5f), 0, 32);
                v10 = v3;
                v11 = 3.0f;
                v12 = 0.0f;
                for (;;) {
                    v13 = v10 / 3;
                    v12 = (float)(int32_t)(v10 % 3) / v11 + v12;
                    if (v10 > 2) {
                        v10 = v13;
                        v11 = v11 * 3.0f;
                    } else {
                        break;
                    }
                }
                v4 = v_shuffle32x4(v9, insert128(xmm5, as_u32(v12 + -0.5f), 0, 32), 0, 4, 2, 3);
            }
        } else {
            *(v256_u *)local_48 = *(v256_t *)&g_146163780;
            *(v256_u *)&local_48[32] = *(v256_t *)&g_1461637a0;
            v4 = *(uint64_u *)(local_68 + ((uint64_t)v3 << 3) + 32);
        }
    } else {
        v14 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v3);
        v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0x3f11e10d3f413fa9, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v4 = v_fadd32x4(v_shuffle32x4(insert128(v15, as_u32(as_f32((uint32_t)v15) - f32_round_trunc(as_f32((uint32_t)v15))), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) - f32_round_trunc(as_f32((uint32_t)v16))), 0, 32), 0, 4, 2, 3), u128(0xbf000000bf000000, 0xbf000000bf000000));
    }
    v17 = (uint64_t)this + (v1 << 4) + 400;
    *(uint128_t *)v17 = v_shuffle32x4(v4, *(uint128_u *)v17, 0, 1, 6, 7);
    *(uint64_u *)local_48 = v_fmul32x4(v4, 0xc000000040000000);
    return sub_1406e3250(((struct s_140607520_0 *)(this)), local_48);
}

int32_t sub_1406e3250(struct s_1406e3250_0 *a1, void *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    uint8_t v4;
    int32_t v6;
    void *v7;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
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
    v5 = *(uint64_u *)a2;
    v6 = *(uint32_u *)(g_14a210cb8 + v3);
    v7 = ((char *)((void *)a1)) + ((int64_t)v6 << 3);
    *(uint64_u *)(((char *)(v7)) + 12) = v5;
    *(uint64_u *)(((char *)(v7)) + 36) = v_fmul32x4(v_fsub32x4((uint128_t)v5, (uint128_t)a1->f0x1c_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    a1->f0x1c_64 = *(uint64_u *)a2;
    return v6;
}
