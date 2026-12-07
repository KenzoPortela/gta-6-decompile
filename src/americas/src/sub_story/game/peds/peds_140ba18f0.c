#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba18f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"

void sub_140ba18f0(struct s_140ba18f0_0 *a1, uint64_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_48;

    v1 = !f32_lessgreater(as_f32((uint32_t)a4), 0.0f) & !f32_unordered(as_f32((uint32_t)a4), 0.0f) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0);
    v2 = a1->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 != 0) {
            return;
        }
        v2 = sub_140ba1aa0();
        a1->f0x0_64 = v2;
        if (v2 == 0) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    v3 = a5;
    local_48 = *(uint128_t *)a3;
    sub_140ba19b0((uint64_t)(uint32_t)a2 * 144 + v2, &local_48, a4, v3);
    if (v1 == 0) {
        a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_140ba19b0(struct s_140ba19b0_0 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    int32_t v1, v10;
    void *v2, *v7, *v12;
    uint64_t v3, v9, v11;
    float v4, v6;
    uint128_t v5;
    int32_t v8;
    uint128_t local_18;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 >= a4), 0)) {
        v2 = (void *)a1 + ((int64_t)(int32_t)a1->f0x80_32 << 5);
        *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a2);
        v3 = (uint64_t)a1 + ((int64_t)(int32_t)a1->f0x80_32 << 5) + 16;
        *(float_u *)v3 = as_f32((uint32_t)a3) + *(float_u *)v3;
        a1->f0x84_32 = a1->f0x84_32 - a4;
    } else {
        v4 = (float)(int64_t)(uint64_t)v1 / (float)(int64_t)(uint64_t)a4;
        v5 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)a2);
        v6 = v4 * as_f32((uint32_t)a3);
        v7 = (void *)a1 + ((int64_t)(int32_t)a1->f0x80_32 << 5);
        *(uint128_t *)v7 = v_fadd32x4(v5, *(uint128_u *)v7);
        v8 = a1->f0x80_32;
        v9 = (uint64_t)a1 + ((int64_t)v8 << 5) + 16;
        v10 = (uint32_t)(v8 + 1) & 3;
        *(float_u *)v9 = v6 + *(float_u *)v9;
        v11 = a4 - a1->f0x84_32;
        a1->f0x84_32 = 33;
        a1->f0x80_32 = v10;
        v12 = (void *)a1 + (v10 << 5);
        *(uint128_t *)v12 = 0;
        *(uint32_u *)(v12 + 16) = 0;
        local_18 = v_fsub32x4(*(uint128_t *)a2, v5);
        sub_140ba19b0(a1, &local_18, insert128(a3, as_u32(as_f32((uint32_t)a3) - v6), 0, 32), v11);
    }
    return;
}

void *sub_140ba1aa0(void)
{
    struct s_140ba1aa0_32 *v1;
    struct s_140ba1aa0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v11, v12, v13, v16;
    bool v7, v14;
    uint32_t v8, v15;
    void *v10, *v17;

    sub_140c75480(&g_147c32ef0);
    v1 = *(ptr_u *)&g_147c32c68;
    if (v1->f0xc_32 == v1->f0x10_32) {
        v2 = NULL;
    } else {
        v3 = v1->f0x20_64;
        if (*(uint8_t *)&g_147c32cf0 == 0) {
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v9 = v1->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
                    v10 = (void *)v1->f0x0_64;
                    if (v10 == NULL) break;
                    v2 = v10 + v1->f0x8_32 * (uint32_t)v3;
                    if (v1->f0x18_64 == 0) goto L_b14;
                    sub_14004c030(v1, v2);
                    goto L_b14;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                v2 = NULL;
                sub_144e9b630(&g_147c32ef0);
                return (void *)v2;
            }
            v11 = (uint64_t)(uint32_t)v3 << 2;
            v12 = (*(uint32_u *)(v1->f0x28_64 + v11) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v12);
            v14 = v3 == v13;
            if (v3 != v13) {
                v3 = v14 ? v3 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v16 = v1->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v1->f0x30_32;
        v17 = (void *)v1->f0x0_64;
        v2 = v17 + v1->f0x8_32 * (uint32_t)v3;
        if (v17 == NULL || v1->f0x18_64 == 0) {
            if (v17 == NULL) {
                sub_144e9b630(&g_147c32ef0);
                return (void *)v2;
            }
        } else {
            sub_14004c030(v1, v2);
        }
    L_b14:
        memset(v2, 0, 1584);
        v2->f0x84_32 = 33;
        *(uint128_t *)((void *)v2 + 144) = 0;
        v2->f0xa0_32 = 0;
        *(uint128_t *)((void *)v2 + 176) = 0;
        v2->f0xc0_32 = 0;
        *(uint128_t *)((void *)v2 + 208) = 0;
        v2->f0xe0_32 = 0;
        *(uint128_t *)((void *)v2 + 240) = 0;
        v2->f0x100_32 = 0;
        v2->f0x114_32 = 33;
        *(uint128_t *)((void *)v2 + 288) = 0;
        v2->f0x130_32 = 0;
        *(uint128_t *)((void *)v2 + 320) = 0;
        v2->f0x150_32 = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)((void *)v2 + 352) = 0;
        v2->f0x190_32 = 0;
        *(uint128_t *)((void *)v2 + 384) = 0;
        v2->f0x1a4_32 = 33;
        v2->f0x1c0_32 = 0;
        *(uint128_t *)((void *)v2 + 432) = 0;
        v2->f0x1e0_32 = 0;
        *(uint128_t *)((void *)v2 + 464) = 0;
        v2->f0x200_32 = 0;
        *(uint128_t *)((void *)v2 + 496) = 0;
        v2->f0x220_32 = 0;
        *(uint128_t *)((void *)v2 + 528) = 0;
        v2->f0x234_32 = 33;
        v2->f0x250_32 = 0;
        *(uint128_t *)((void *)v2 + 576) = 0;
        v2->f0x270_32 = 0;
        *(uint128_t *)((void *)v2 + 608) = 0;
        v2->f0x290_32 = 0;
        *(uint128_t *)((void *)v2 + 640) = 0;
        v2->f0x2b0_32 = 0;
        *(uint128_t *)((void *)v2 + 672) = 0;
        v2->f0x2c4_32 = 33;
        v2->f0x2e0_32 = 0;
        *(uint128_t *)((void *)v2 + 720) = 0;
        v2->f0x300_32 = 0;
        *(uint128_t *)((void *)v2 + 752) = 0;
        v2->f0x320_32 = 0;
        *(uint128_t *)((void *)v2 + 784) = 0;
        v2->f0x340_32 = 0;
        *(uint128_t *)((void *)v2 + 816) = 0;
        v2->f0x354_32 = 33;
        v2->f0x370_32 = 0;
        *(uint128_t *)((void *)v2 + 864) = 0;
        v2->f0x390_32 = 0;
        *(uint128_t *)((void *)v2 + 896) = 0;
        v2->f0x3b0_32 = 0;
        *(uint128_t *)((void *)v2 + 928) = 0;
        v2->f0x3d0_32 = 0;
        *(uint128_t *)((void *)v2 + 960) = 0;
        v2->f0x3e4_32 = 33;
        v2->f0x400_32 = 0;
        *(uint128_t *)((void *)v2 + 1008) = 0;
        v2->f0x420_32 = 0;
        *(uint128_t *)((void *)v2 + 1040) = 0;
        v2->f0x440_32 = 0;
        *(uint128_t *)((void *)v2 + 1072) = 0;
        v2->f0x460_32 = 0;
        *(uint128_t *)((void *)v2 + 1104) = 0;
        v2->f0x474_32 = 33;
        v2->f0x490_32 = 0;
        *(uint128_t *)((void *)v2 + 1152) = 0;
        v2->f0x4b0_32 = 0;
        *(uint128_t *)((void *)v2 + 1184) = 0;
        v2->f0x4d0_32 = 0;
        *(uint128_t *)((void *)v2 + 1216) = 0;
        v2->f0x4f0_32 = 0;
        *(uint128_t *)((void *)v2 + 1248) = 0;
        v2->f0x504_32 = 33;
        v2->f0x520_32 = 0;
        *(uint128_t *)((void *)v2 + 1296) = 0;
        v2->f0x540_32 = 0;
        *(uint128_t *)((void *)v2 + 1328) = 0;
        v2->f0x560_32 = 0;
        *(uint128_t *)((void *)v2 + 1360) = 0;
        v2->f0x580_32 = 0;
        *(uint128_t *)((void *)v2 + 1392) = 0;
        v2->f0x594_32 = 33;
        v2->f0x5b0_32 = 0;
        *(uint128_t *)((void *)v2 + 1440) = 0;
        v2->f0x5d0_32 = 0;
        *(uint128_t *)((void *)v2 + 1472) = 0;
        v2->f0x5f0_32 = 0;
        *(uint128_t *)((void *)v2 + 1504) = 0;
        v2->f0x610_32 = 0;
        *(uint128_t *)((void *)v2 + 1536) = 0;
        v2->f0x624_32 = 33;
    }
    sub_144e9b630(&g_147c32ef0);
    return (void *)v2;
}
