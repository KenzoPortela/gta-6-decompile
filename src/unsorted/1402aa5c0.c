#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140113370.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1432bc2f0.h"
#include "unsorted/143a25cd0.h"
#include "unsorted/143a25d50.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1455c2ee0.h"
#include "unsorted/1455db8cc.h"

void sub_1402aa5c0(struct s_1402aa5c0_0 *a1, struct s_1402aa5c0_1 *a2)
{
    struct s_1402aa5c0_33 *v1, *v24;
    struct s_1402aa5c0_36 *v2;
    struct s_1402aa5c0_37 *v3;
    uint128_t v4, v5, v7, v23;
    float v6, v8, v9, v15;
    struct s_1402aa5c0_39 *v10;
    uint16_t v11, v17, v19, v20, v25;
    uint64_t v12, v13, v14, v26;
    uint32_t v16;
    struct s_1402aa5c0_40 *v18;
    void *v21, *v22;
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = (struct s_1402aa5c0_33 *)a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(ptr_u *)&g_149188b58;
    v4 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&local_b8[32] = insert128(v4, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 64, 64);
    v5 = sub_1452155b0();
    v6 = as_f32((uint32_t)v5) * a1->f0x68_f32;
    v7 = sub_1452155b0();
    v8 = a1->f0x74_f32;
    v9 = (as_f32((uint32_t)v7) - v8) * a1->f0x70_f32 / (1.0f - v8);
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    v10 = (struct s_1402aa5c0_39 *)sub_1450cd090(0x3472ef9e);
    v11 = a1->f0x2_16;
    if (v11 != 0) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = a1->f0x64_f32;
    v16 = a1->f0x6c_32;
    *(uint32_u *)local_b8 = a1->f0x60_32;
    *(float_u *)&local_b8[4] = f32_fma(v15, 7.0f, -1.0f);
    *(float_u *)&local_b8[8] = 0.14285715f / v15;
    *(uint32_u *)&local_b8[12] = v16;
    *(uint64_u *)&local_b8[16] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(insert128(v5, as_u32(v6), 0, 32), insert128(v7, as_u32(v9), 0, 32), 0, 4, 2, 3), 0), 0x3f800000, v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v6)), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32), 0, 4, 2, 3));
    *(uint64_u *)&local_b8[24] = a1->f0x7c_64;
    v17 = a1->f0x4_16;
    if (v17 != 0) {
        sub_144da8e20(v2, v17, sub_144e3d460(v2, v17, local_b8, 48));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v17 >> 2) << 1) + 0x70c0) = 0;
    }
    if (a1->f0x78_8 != 1) {
        return;
    }
    sub_145178b90(a1, a2);
    if (v1->f0x3f70_8 != 1) {
        return;
    }
    v18 = (struct s_1402aa5c0_40 *)a1->f0x98_64;
    if (v18->f0x4_32 != -1) {
        if (v18->f0x34_32 == -1) {
            v18 = (void *)v18 + 48;
        } else if (v18->f0x64_32 == -1) {
            v18 = (void *)v18 + 96;
        } else if (v18->f0x94_32 == -1) {
            v18 = (void *)v18 + 144;
        } else if (v18->f0xc4_32 == -1) {
            v18 = (void *)v18 + 192;
        } else if (v18->f0xf4_32 == -1) {
            v18 = (void *)v18 + 240;
        } else if (v18->f0x124_32 == -1) {
            v18 = (void *)v18 + 288;
        } else if (v18->f0x154_32 == -1) {
            v18 = (void *)v18 + 336;
        } else if (v18->f0x184_32 == -1) {
            v18 = (void *)v18 + 384;
        } else if (v18->f0x1b4_32 == -1) {
            v18 = (void *)v18 + 432;
        } else if (v18->f0x1e4_32 == -1) {
            v18 = (void *)v18 + 480;
        } else {
            if (v18->f0x214_32 != -1) {
                return;
            }
            v18 = (void *)v18 + 528;
        }
    }
    v19 = a1->f0x8a_16;
    if (v2->f0x1236e_16 != v19) {
        v2->f0x1236e_16 = v19;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v19) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x12368_32 != 0) {
        v2->f0x12368_32 = 0;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 0) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    v20 = *(uint16_u *)&g_1490a2e7a;
    if (v2->f0x12378_16 != v20) {
        v2->f0x12378_16 = v20;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v21 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v21 = 0x3f8000003f800000;
        *(uint64_u *)(v21 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v22 = (void *)v1 + 0x3f80;
    v23 = *(uint128_t *)v22;
    v24 = (struct s_1402aa5c0_33 *)a1->f0x90_64;
    v24->f0x0_64 = v23;
    v24->f0x8_32 = (uint32_t)(v23 >> 64);
    v24->f0xc_32 = 0x3f800000;
    v25 = v24->f0x20_16;
    if (v25 != 0) {
        sub_144da8e20(v2, v25, sub_144e3d460(v2, v25, v24, 32));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_143a25cd0(v18, v22);
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v2, a1->f0x8_64, a1->f0x6_8, 0);
    local_88 = *(uint128_t *)v22;
    sub_1432bc6c0(&local_88);
    sub_1455c2ee0(v2);
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v26 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v26 & 0xfffffff37f46ffff : v26 | 0x480b90000;
    }
    sub_143a25d50(v18);
    return;
}
