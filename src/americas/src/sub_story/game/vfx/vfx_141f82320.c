#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_141f82320(struct s_141f82320_0 *a1, uint32_t a2, struct s_141f82320_2 *a3, struct s_141f82320_3 *a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v7, v8, v9, v13;
    struct s_141f82320_32 *v3;
    uint128_t v5, v11, v12, v16, v17, v18, v19, v20, v30, v31;
    struct s_141f82320_33 *v6, *v21;
    void *v10, *v14, *v15;
    uint32_t v22, v25, v27;
    uint8_t v23;
    struct s_141f82320_34 *v24;
    struct s_141f82320_36 *v26;
    struct s_141f82320_37 *v28;
    struct s_140f35de0_0 *v29;
    uint128_t local_1e8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[201];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[92];

    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = a2;
    local_1c0 = 0;
    local_1bc = 0;
    v3 = (struct s_141f82320_32 *)a1->f0x100_64;
    if (v3 != NULL) {
        v4 = sub_144dd1230(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = *(uint128_t *)*(uint64_u *)((void *)a1 + (v2 << 3) + 368);
            *(ptr_u *)local_a8 = &local_1c0;
            *(uint128_t *)local_1b8 = v5;
            *(uint64_u *)&local_1b8[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_1b8[24] = 0;
            *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[40] = 0;
            v1 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1453325c0(v4 + 16, local_1b8, local_a8) != 0);
        }
    }
    v6 = (struct s_141f82320_33 *)a1->f0x48_64;
    if (v6 == NULL) {
        sub_145362750(local_1b8);
        v7 = (uint64_t)a1 + (v2 << 3) + 368;
        local_b8 = *(uint128_t *)(*(uint64_u *)v7 + 16);
        local_1e8 = 0;
        if ((uint32_t)sub_144f413e0(&local_b8, &local_1bc, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_1b8, 0) != 0) goto L_b13;
        if (a1->f0x100_64 == 0) {
            sub_145362750(local_1b8);
            local_c8 = *(uint128_t *)*(uint64_u *)v7;
            local_1e8 = 0;
            if ((uint32_t)sub_144f413e0(&local_c8, &local_1c0, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_1b8, 0) != 0) {
                v1 = 0;
                goto L_b13;
            }
            return 0;
        }
    } else {
        v8 = sub_144dd1230(v6->f0x9c_32);
        if (v8 == 0) goto L_b13;
        v9 = (uint64_t)a1 + (v2 << 3) + 368;
        v10 = (void *)(v8 + 16);
        v11 = *(uint128_t *)(*(uint64_u *)v9 + 16);
        *(ptr_u *)local_a8 = &local_1bc;
        *(uint128_t *)local_1b8 = v11;
        *(uint64_u *)&local_1b8[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_1b8[24] = 0;
        *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a8[40] = 0;
        if ((uint32_t)sub_1453325c0(v10, local_1b8, local_a8) != 0) goto L_b13;
        if (a1->f0x100_64 == 0) {
            v12 = *(uint128_t *)*(uint64_u *)v9;
            *(ptr_u *)local_a8 = &local_1c0;
            *(uint128_t *)local_1b8 = v12;
            *(uint64_u *)&local_1b8[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_1b8[24] = 0;
            *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[40] = 0;
            if ((uint32_t)sub_1453325c0(v10, local_1b8, local_a8) == 0) {
                return 0;
            }
            goto L_b13;
        }
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
L_b13:
    v13 = (uint64_t)a1 + (v2 << 3) + 368;
    v14 = *(ptr_u *)v13;
    local_d8 = *(uint128_t *)v14;
    local_e8 = *(uint128_t *)(v14 + 16);
    if ((uint8_t)sub_140682960(&local_e8, &local_d8, a3) == 0) {
        return 0;
    }
    *(uint128_t *)&local_1b8[96] = 0;
    *(uint32_u *)&local_1b8[148] = 0xffffffff;
    *(uint64_u *)&local_1b8[192] = 0;
    *(uint8_t *)&local_1b8[200] = 1;
    *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(uint128_t *)local_1b8 = *(uint128_t *)a3;
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint64_u *)&local_1b8[40] = 0x3f800000;
    v15 = *(ptr_u *)v13;
    v16 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)(v15 + 16));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)&local_1b8[64] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    *(uint128_t *)&local_1b8[80] = 0;
    v21 = (struct s_141f82320_33 *)a1->f0x48_64;
    if (v21 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v21->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1b8[112] = v22;
    *(uint64_u *)&local_1b8[116] = 0x1ffff0001ffff;
    *(uint64_u *)&local_1b8[128] = 0xffffffff00000000;
    *(uint64_u *)&local_1b8[136] = 0;
    *(uint32_u *)&local_1b8[144] = 0;
    *(uint64_u *)&local_1b8[152] = 0x3f800000bf800000;
    v26 = *(ptr_u *)(a1->f0x60_64 + 40);
    if (v26->f0x118_16 == 0) {
        v27 = 0;
    } else {
        v28 = *(ptr_u *)v26->f0x110_64;
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v27 = *(uint32_u *)(v28->f0x10_64 + 28);
        }
    }
    *(uint32_u *)&local_1b8[160] = v27;
    *(uint32_u *)&local_1b8[164] = 0;
    *(uint32_u *)&local_1b8[168] = a1->f0xe0_32;
    *(uint32_u *)&local_1b8[172] = a1->f0x94_32;
    *(uint32_u *)&local_1b8[176] = a1->f0xa0_32;
    *(uint16_u *)&local_1b8[188] = 0;
    *(uint64_u *)&local_1b8[180] = 0;
    *(uint8_t *)&local_1b8[190] = 1;
    *(uint32_u *)&local_1b8[191] = 0;
    sub_140b6ec80(local_1b8);
    if (a4 != NULL) {
        *(uint128_t *)((void *)a4 + 144) = *(uint128_t *)a3;
        v29 = (struct s_140f35de0_0 *)a4->f0x170_64;
        a4->f0x1f1_8 = a4->f0x1f1_8 | 0x80;
        sub_140f345e0(a4, v29);
    }
    v30 = a3->f0x8_32;
    v31 = *(uint128_t *)a3;
    *(uint32_u *)local_a8 = 11;
    *(uint128_t *)&local_a8[64] = v31;
    *(uint32_u *)&local_a8[80] = 0x3e4ccccd;
    *(uint64_u *)&local_a8[84] = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), 0x3f000000bf000000);
    *(uint32_u *)&local_a8[48] = (uint32_t)(v31 >> 64);
    *(uint64_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[24] = 0xc0a00000;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint16_u *)&local_a8[52] = 257;
    sub_1408e0b50(local_a8);
    return (v1 & 0xffffffffffffff00) | 1;
}
