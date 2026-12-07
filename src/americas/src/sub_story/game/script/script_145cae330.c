#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cae330.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cae330(struct s_145cae330_0 *a1)
{
    uint128_t xmm4;
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v10, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0xc0_64;
    v2 = a1->f0xbc_32;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 * 48 - 48;
        v5 = (v4 / 48 + 8) & 0xfffffffffffffff8;
        v6 = zext256_64(mulhi_u64(v4, 0xaaaaaaaaaaaaaaab));
        v7 = v_lshr64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), 5);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = v1 + 352;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v11 - 336) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 288) = 0x1ffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v11 - 240) = 0x1ffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 192) = 0x1ffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 144) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(v11 - 96) = 0x1ffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            v10 = v10 + 8;
            v11 = v11 + 384;
        } while (v5 != v10);
        v1 = (void *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xa4_32 = 0;
    v23 = a1->f0xa8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x94_32 = 0;
    v24 = a1->f0x98_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v25 = a1->f0x88_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v26 = a1->f0x78_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_14087d240((void *)a1 + 80);
    v27 = a1->f0x58_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v28 = a1->f0x48_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v29 = a1->f0x38_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v30 = a1->f0x28_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}
