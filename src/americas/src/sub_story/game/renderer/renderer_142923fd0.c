#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142923fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142923fd0(struct s_145087320_0 *a1, struct s_140047530_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v16, v19, v26, v28;
    v256_t v4;
    int32_t v5, v9;
    int64_t v8;
    uint128_t v10, v11, v12, v13, v14, v18, v20, v21, v24, v25, v27;
    uint32_t v15, v22;
    uint8_t v17;
    struct s_142923fd0_38 *v23;
    uint8_t local_708[96];
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[16];
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[32];
    uint8_t local_5e8[260];
    uint8_t local_4d8[96];
    uint8_t local_46c[964];

    sub_1401ccb50(local_668, local_678, a2);
    v1 = 0;
    do {
        v2 = (uint64_t)local_708 + v1;
        v3 = v2 + 684;
        sub_144e93a10(v3);
        sub_144e93a10(v2 + 692);
        sub_144e93a10(v2 + 700);
        sub_144e93a10(v2 + 708);
        *(uint128_u *)(v2 + 668) = 0;
        sub_144e93a10(local_5e8);
        v4 = zext256_64(*(uint64_u *)local_5e8);
        *(v256_u *)v3 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        *(uint32_u *)(v2 + 724) = 0;
        *(uint64_u *)(v2 + 716) = 0;
        v1 = v1 + 60;
    } while (v1 != 960);
    *(uint32_u *)&local_46c[960] = 0;
    sub_145087320(a1, local_668, local_678, local_46c);
    *(v256_u *)&local_4d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    sub_140047530(local_4d8, a2);
    v5 = *(uint32_u *)&local_46c[960];
    if (v5 < 1) {
        return 0;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = (uint64_t)local_46c;
    v8 = 0;
    v9 = v5;
    do {
        v10 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)(v7 + 4)), 0, 32);
        v11 = *(uint32_u *)(v7 + 56);
        v12 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)v7), 0, 32);
        *(uint128_t *)local_5e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 4, 2, 3), v11, 0, 1, 4, 3), v12, 0, 1, 2, 4);
        v13 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)(v7 + 12)), 0, 32);
        *(uint128_t *)&local_5e8[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, 2, 3), v11, 0, 1, 4, 3), v12, 0, 1, 2, 4);
        v14 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)(v7 + 8)), 0, 32);
        *(uint128_t *)&local_5e8[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v11, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        *(uint32_u *)&local_5e8[256] = 4;
        *(uint128_t *)&local_5e8[48] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v10, 0, 4, 2, 3), v11, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        sub_141fb5cf0(local_4d8, local_5e8);
        if (*(int32_u *)&local_5e8[256] < 1) goto continue_b22;
        sub_1429244f0(local_608, local_5e8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint32_u *)v6;
        if (__builtin_expect(!!(((uint8_t)v15 & 6) != 0), 0)) {
            v16 = 92;
            v17 = v15;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v17 = *(uint32_u *)v6;
            } else {
                v17 = v15;
            }
            if ((v17 & 0x20) != 0) {
                v16 = 92;
            } else {
                v16 = 88;
            }
        }
        v18 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v16) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint32_u *)v6;
        }
        if ((v17 & 6) != 0) {
            v19 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = *(uint32_u *)v6;
            }
            if ((v17 & 0x20) != 0) {
                v19 = 92;
            } else {
                v19 = 88;
            }
        }
        v20 = *(uint128_t *)local_608;
        v21 = *(uint128_t *)&local_608[16];
        v22 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v19) << 4));
        v23 = *(ptr_u *)&g_14928e5e0;
        v24 = v23->f0x1d30_32;
        local_628 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v25 = *(uint128_t *)((void *)v23 + 7456);
        local_648 = 0;
        local_638 = v25;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint32_u *)v6;
        }
        if ((v17 & 6) != 0) {
            v26 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v17 = *(uint32_u *)v6;
            }
            if ((v17 & 0x20) == 0) {
                v26 = 88;
            } else {
                v26 = 92;
            }
        }
        v27 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v26) * 1840);
        v28 = sub_144dd4320(0);
        local_658 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_6a8 = v21;
        local_698 = v20;
        local_688 = v27;
        sub_144835f10(&local_618, 0, &g_1492d7950, &local_658, v22, v28, &local_688, &local_698, &local_6a8, &local_648, &local_638, &local_628);
        if ((v_fcmp_uge32x4(0, local_618) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
        v9 = *(uint32_u *)&local_46c[960];
    continue_b22:
        v8 = v8 + 1;
        v7 = v7 + 60;
    } while (v8 < v9);
    return 0;
}

void sub_1429244f0(void *a1, struct s_1429244f0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v6;
    uint64_t v4, v5;

    v1 = a2->f0x100_32;
    if (v1 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v6 = *(uint128_t *)((void *)a2 + v5);
            v5 = v5 + 16;
            v2 = v_fmin_x86_32x4(v6, v2);
            v3 = v_fmax_x86_32x4(v6, v3);
        } while (v4 != v5);
    }
    *(uint128_t *)a1 = v2;
    *(uint128_t *)(a1 + 16) = v3;
    return;
}
