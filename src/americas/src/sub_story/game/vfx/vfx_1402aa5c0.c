#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/network_1455c2ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402aa5c0(struct s_1402aa5c0_0 *a1, struct s_1402aa5c0_1 *a2)
{
    struct s_1402aa5c0_33 *v1, *v29;
    struct s_1402aa5c0_36 *v2;
    struct s_1402aa5c0_37 *v3;
    uint128_t v4, v5, v7, v8, v9, v12, v13, v28;
    float v6, v10, v11, v19;
    struct s_1402aa5c0_39 *v14;
    uint16_t v15, v21, v24, v25, v30;
    uint64_t v16, v17, v18, v22, v31, v32;
    uint32_t v20;
    struct s_1402aa5c0_40 *v23;
    void *v26, *v27;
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
    v7 = insert128(v5, as_u32(v6), 0, 32);
    v8 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v6)), 0, 32);
    v9 = sub_1452155b0();
    v10 = a1->f0x74_f32;
    v11 = (as_f32((uint32_t)v9) - v10) * a1->f0x70_f32 / (1.0f - v10);
    v12 = v_fcmp_olt32x4(v_shuffle32x4(v7, insert128(v9, as_u32(v11), 0, 32), 0, 4, 2, 3), 0);
    v13 = v_shuffle32x4(v8, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32), 0, 4, 2, 3);
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    v14 = (struct s_1402aa5c0_39 *)((void * (*)(FD_ANYARGS))sub_1450cd090)(0x3472ef9e, 1);
    v15 = a1->f0x2_16;
    if (v15 != 0) {
        v16 = v14->f0x28_64;
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = a1->f0x64_f32;
    v20 = a1->f0x6c_32;
    *(uint32_u *)local_b8 = a1->f0x60_32;
    *(float_u *)&local_b8[4] = f32_fma(v19, 7.0f, -1.0f);
    *(float_u *)&local_b8[8] = 0.14285715f / v19;
    *(uint32_u *)&local_b8[12] = v20;
    *(uint64_u *)&local_b8[16] = v_select32x4(v12, 0x3f800000, v13);
    *(uint64_u *)&local_b8[24] = a1->f0x7c_64;
    v21 = a1->f0x4_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        sub_144da8e20(v2, v21, sub_144e3d460(v2, v21, local_b8, 48));
        *(uint16_u *)((void *)v2 + (v22 << 1) + 0x70c0) = 0;
    }
    if (a1->f0x78_8 != 1) {
        return;
    }
    sub_145178b90(a1, a2);
    if (v1->f0x3f70_8 != 1) {
        return;
    }
    v23 = (struct s_1402aa5c0_40 *)a1->f0x98_64;
    if (v23->f0x4_32 != -1) {
        if (v23->f0x34_32 == -1) {
            v23 = (void *)v23 + 48;
        } else if (v23->f0x64_32 == -1) {
            v23 = (void *)v23 + 96;
        } else if (v23->f0x94_32 == -1) {
            v23 = (void *)v23 + 144;
        } else if (v23->f0xc4_32 == -1) {
            v23 = (void *)v23 + 192;
        } else if (v23->f0xf4_32 == -1) {
            v23 = (void *)v23 + 240;
        } else if (v23->f0x124_32 == -1) {
            v23 = (void *)v23 + 288;
        } else if (v23->f0x154_32 == -1) {
            v23 = (void *)v23 + 336;
        } else if (v23->f0x184_32 == -1) {
            v23 = (void *)v23 + 384;
        } else if (v23->f0x1b4_32 == -1) {
            v23 = (void *)v23 + 432;
        } else if (v23->f0x1e4_32 == -1) {
            v23 = (void *)v23 + 480;
        } else {
            if (v23->f0x214_32 != -1) {
                return;
            }
            v23 = (void *)v23 + 528;
        }
    }
    v24 = a1->f0x8a_16;
    if (v2->f0x1236e_16 != v24) {
        v2->f0x1236e_16 = v24;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v24) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x12368_32 != 0) {
        v2->f0x12368_32 = 0;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 0) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    v25 = *(uint16_u *)&g_1490a2e7a;
    if (v2->f0x12378_16 != v25) {
        v2->f0x12378_16 = v25;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v26 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v26 = 0x3f8000003f800000;
        *(uint64_u *)(v26 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v27 = (void *)v1 + 0x3f80;
    v28 = *(uint128_t *)v27;
    v29 = (struct s_1402aa5c0_33 *)a1->f0x90_64;
    v29->f0x0_64 = v28;
    v29->f0x8_32 = (uint32_t)(v28 >> 64);
    v29->f0xc_32 = 0x3f800000;
    v30 = v29->f0x20_16;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        sub_144da8e20(v2, v30, sub_144e3d460(v2, v30, v29, 32));
        *(uint16_u *)((void *)v2 + (v31 << 1) + 0x70c0) = 0;
    }
    sub_143a25cd0(v23, v27);
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v2, a1->f0x8_64, a1->f0x6_8, 0);
    local_88 = *(uint128_t *)v27;
    sub_1432bc6c0(&local_88);
    sub_1455c2ee0(v2);
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v32 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v32 & 0xfffffff37f46ffff : v32 | 0x480b90000;
    }
    sub_143a25d50(v23);
    return;
}
