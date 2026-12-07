#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042ae30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1455af8e0.h"

uint64_t sub_14042ae30(void)
{
    uint64_t v1;

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1352;
    sub_14042b130(v1 + 0x1497e0060);
    sub_14042b130(v1 + 0x1497e0078);
    sub_14042b130(v1 + 0x1497e0090);
    sub_14042b130(v1 + 0x1497e00a8);
    sub_14042b130(v1 + 0x1497e00c0);
    sub_14042b130(v1 + 0x1497e00d8);
    sub_14042b130(v1 + 0x1497e00f0);
    sub_14042b130(v1 + 0x1497e0108);
    sub_14042b130(v1 + 0x1497e0120);
    sub_14042b130(v1 + 0x1497e0138);
    sub_14042b130(v1 + 0x1497e0150);
    sub_14042b130(v1 + 0x1497e0168);
    sub_14042b130(v1 + 0x1497e0180);
    sub_14042b130(v1 + 0x1497e0198);
    sub_14042b130(v1 + 0x1497e01b0);
    sub_14042b130(v1 + 0x1497e01c8);
    sub_14042b130(v1 + 0x1497e01e0);
    sub_14042b130(v1 + 0x1497e01f8);
    sub_14042b130(v1 + 0x1497e0210);
    sub_14042b130(v1 + 0x1497e0228);
    sub_14042b130(v1 + 0x1497e0240);
    sub_14042b130(v1 + 0x1497e0258);
    sub_14042b130(v1 + 0x1497e0270);
    sub_14042b130(v1 + 0x1497e0288);
    sub_14042b130(v1 + 0x1497e02a0);
    sub_14042b130(v1 + 0x1497e02b8);
    sub_14042b130(v1 + 0x1497e02d0);
    sub_14042b130(v1 + 0x1497e02e8);
    sub_14042b130(v1 + 0x1497e0300);
    sub_14042b130(v1 + 0x1497e0318);
    sub_14042b130(v1 + 0x1497e0330);
    sub_14042b130(v1 + 0x1497e0348);
    sub_14042b130(v1 + 0x1497e0360);
    sub_14042b130(v1 + 0x1497e0378);
    sub_14042b130(v1 + 0x1497e0390);
    sub_14042b130(v1 + 0x1497e03a8);
    sub_14042b130(v1 + 0x1497e03c0);
    sub_14042b130(v1 + 0x1497e03d8);
    sub_14042b130(v1 + 0x1497e03f0);
    sub_14042b130(v1 + 0x1497e0408);
    sub_14042b130(v1 + 0x1497e0420);
    sub_14042b130(v1 + 0x1497e0438);
    sub_14042b130(v1 + 0x1497e0450);
    sub_14042b130(v1 + 0x1497e0468);
    sub_14042b130(v1 + 0x1497e0480);
    sub_14042b130(v1 + 0x1497e0498);
    sub_14042b130(v1 + 0x1497e04b0);
    sub_14042b130(v1 + 0x1497e04c8);
    sub_14042b130(v1 + 0x1497e04e0);
    sub_14042b130(v1 + 0x1497e04f8);
    sub_14042b130(v1 + 0x1497e0510);
    sub_14042b130(v1 + 0x1497e0528);
    sub_14042b130(v1 + 0x1497e0540);
    sub_14042b130(v1 + 0x1497e0558);
    sub_14042b130(v1 + 0x1497e0570);
    return sub_14042b130(v1 + 0x1497e0588);
}

struct s_14042b130_16 *sub_14042b130(struct s_14042b130_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1;
    struct s_14042b130_16 *v2;
    struct s_1455af8e0_0 *v3;
    uint128_t v4, v9;
    uint64_t v5, v6, v11, v15, v16, v18, v20, v21;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = (struct s_14042b130_16 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_1455af8e0_0 *)v2->f0x770_64;
            if (v3 != NULL) {
                return sub_1455af8e0(v3);
            }
        }
        return v2;
    }
    v4 = v_eq32x4(xmm4, xmm4);
    v5 = (uint64_t)v1 * 48 - 48;
    v6 = (v5 / 48 + 8) & 0xfffffffffffffff8;
    v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 5);
    v9 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
    v10 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(a1->f0x8_64 + 372);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v4);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 336) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 288) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v4);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 240) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 192) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v4);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 144) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 384;
    } while (v6 != v11);
    v2 = (struct s_14042b130_16 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_1455af8e0_0 *)v2->f0x770_64;
        if (v3 != NULL) {
            return sub_1455af8e0(v3);
        }
    }
    return v2;
}
