#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0b0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141895e90(struct s_141895e90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v22;
    void *v5;
    v256_t v9, v10, v12, v13, v14, v15, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35;
    uint128_t v16, v17, v18, v19, v20, v21, v28;

    v1 = a3 * a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 >= *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200)) {
        if (sub_1416cc0b0() != 0) {
            v2 = (uint64_t)v1 + 0xffff;
            v3 = sub_142216390((uint32_t)v2 & 0xffff0000);
            v4 = (v2 >> 16 << 1) + 2;
            v5 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), v4, 2);
            a1->f0x18_64 = (uint64_t)v5;
            memset(v5, 0, v4);
            goto L_b3;
        }
    }
    v3 = sub_144fac3c0(sub_144fc99c0(0, 5), v1, 64);
    a1->f0x18_64 = 0;
L_b3:
    v6 = a2;
    a1->f0x0_64 = v3;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a2;
    a1->f0x20_64 = 0;
    v7 = v6 << 2;
    v8 = sub_144fac3c0(sub_144fc99c0(0, 5), v7, 4);
    a1->f0x28_64 = v8;
    a1->f0x30_32 = 0xffffff;
    a1->f0x14_32 = 0;
    if (a2 != 0) {
        v9 = concat256_128(__clobbered_ymm6h, xmm6);
        v10 = v_eq32x8(v9, v9);
        v11 = (v6 + 7) >> 3 << 5;
        v12 = zext256_64(v6 - 1);
        v13 = zext256_32(a2);
        v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
        v15 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = u128(0x1, 0x0);
        v17 = u128(0x3, 0x2);
        v18 = u128(0x5, 0x4);
        v19 = u128(0x7, 0x6);
        v20 = u128(0x300000002, 0x100000000);
        v21 = u128(0x700000006, 0x500000004);
        v22 = 0;
        do {
            v23 = concat256_128(v17, v16);
            v24 = concat256_128(v19, v18);
            v25 = v_add64x4(v23, v256(0x8, 0x8, 0x8, 0x8));
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v10);
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
            v29 = v_add64x4(v24, v256(0x8, 0x8, 0x8, 0x8));
            v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_sub64x4(v24, v10), v14)), v_truncsats32to16x8(v_eq64x4(v_sub64x4(v23, v10), v14)));
            v31 = v_shuffle64x4(v30, v30, 0, 2, 1, 3);
            v32 = concat256_128(v21, v20);
            v33 = v_add32x8(v32, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v34 = v_select32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v256(0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe), v_add32x8(v32, v256(0x100000101000001, 0x100000101000001, 0x100000101000001, 0x100000101000001)));
            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   v22,   trunc128_256(v35),   trunc128_256(v34),   extract128_256(v35, 128),   extract128_256(v34, 128));
            v22 = v22 + 32;
            v16 = trunc128_256(v25);
            v17 = extract128_256(v25, 128);
            v18 = trunc128_256(v29);
            v19 = extract128_256(v29, 128);
            v20 = trunc128_256(v33);
            v21 = extract128_256(v33, 128);
        } while (v11 != v22);
    }
    a1->f0x10_32 = 0;
    return;
}
