#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000ac50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a790.h"
#include "unsorted/144a63920.h"
#include "unsorted/144dc06e0.h"

void sub_14000ac50(struct class_1466cd530 *a1, struct s_144dc2900_1 *a2, uint8_t a3, uint128_t a4)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    uint32_t v1, v12;
    v256_t v2, v3, v4, v8, v9, v10, v11;
    uint128_t v5, v6;
    uint64_t v7, v13, v15, v18;
    int32_t v14, v17;
    struct s_14000ac50_33 *v16;
    struct s_14000ac50_32 *v19;
    uint8_t local_128[64];
    uint8_t local_e8[128];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return;
    }
    v2 = concat256_128(ymm3h, a4);
    *(uint32_u *)&local_128[56] = 16;
    v3 = zext256_64((uint64_t)v1 - 1);
    v4 = zext256_64((uint64_t)a1 + 256);
    v5 = u128(0x1, 0x0);
    v6 = u128(0x3, 0x2);
    v7 = 0;
    do {
        v8 = concat256_128(v6, v5);
        v9 = v_add64x4(v8, v256(0x4, 0x4, 0x4, 0x4));
        v10 = xor256(v_sgt64x4(xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v2, v2));
        v11 = v_add64x4(v_add64x4(v_mul64x4(and256(v8, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x90, 0x90, 0x90, 0x90)), v_shuffle64x4(v4, v4, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v8, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x90, 0x90, 0x90, 0x90)), 32));
        __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v7,   trunc128_256(v10),   trunc128_256(v11),   extract128_256(v10, 128),   extract128_256(v11, 128));
        v7 = v7 + 32;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    } while (((uint64_t)v1 + 3) >> 2 << 5 != v7);
    *(uint32_u *)&local_128[60] = v1;
    qsort(local_e8, v1, 8, sub_144a65a80);
    v12 = *(uint32_u *)&local_128[60];
    if (v12 == 0) {
        return;
    }
    v13 = (uint64_t)v12 << 3;
    if (a3 == 0) {
        v14 = 0;
        v15 = 0;
        do {
            if (v14 > 5) {
                return;
            }
            v16 = *(ptr_u *)(local_128 + v15 + 64);
            if (v16->f0x7e_8 == 1 && v16->f0x81_8 == 0) {
                v14 = v14 + (uint32_t)(uint8_t)sub_144dc2900(a1, a2, v16->f0x6c_32, v16->f0x64_32, v16->f0x68_32, (void *)v16 + 116, (void *)v16 + 120);
            }
            v15 = v15 + 8;
        } while (v13 != v15);
    } else {
        v17 = 0;
        v18 = 0;
        do {
            if (v17 > 5) {
                return;
            }
            v19 = *(ptr_u *)(local_128 + v18 + 64);
            if (v19->f0x7e_8 == 1) {
                v17 = v17 + (uint32_t)(uint8_t)sub_144dc2900(a1, a2, v19->f0x6c_32, v19->f0x64_32, v19->f0x68_32, (void *)v19 + 116, (void *)v19 + 120);
            }
            v18 = v18 + 8;
        } while (v13 != v18);
    }
    return;
}
