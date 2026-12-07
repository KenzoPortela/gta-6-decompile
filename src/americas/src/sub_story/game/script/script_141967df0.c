#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141967df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141967df0(struct s_141967df0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v11, v12, v17, v21, v22, v24, v26, v27, v30;
    struct s_141967df0_33 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint128_t v10, v15;
    v256_t v13, v14, v16, v19, v20, v23, v25, v28, v29;
    void *v18;
    uint64_t local_a0;

    v1 = a2;
    v2 = (struct s_141967df0_33 *)sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_141967df0_33 *)a1->f0x8_64;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        local_a0 = v5;
        v6 = v2;
        v7 = v4;
        v8 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            if (v6 == NULL) goto continue_b12;
            v6->f0x10_32 = 0x1ffff;
            v6->f0x20_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                v6->f0x24_8 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v5;
            }
            if (v9 == 0) {
                v6->f0x25_8 = 0;
            }
            sub_14193b390(v6, v7);
        continue_b12:
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        v10 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v11 = (uint64_t)v3 * 48 - 48;
        v12 = (v11 / 48 + 8) & 0xfffffffffffffff8;
        v13 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v14 = v_lshr64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), 5);
        v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
        v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = (void *)v4 + 352;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
            v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
            v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v10);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(v18 - 336) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(v18 - 288) = 0x1ffff;
            }
            v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(v18 - 240) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(v18 - 192) = 0x1ffff;
            }
            v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v10);
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)(v18 - 144) = 0x1ffff;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)(v18 - 96) = 0x1ffff;
            }
            v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint32_u *)(v18 - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint32_u *)v18 = 0x1ffff;
            }
            v17 = v17 + 8;
            v18 = v18 + 384;
        } while (v12 != v17);
    }
    v30 = a1->f0x8_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
