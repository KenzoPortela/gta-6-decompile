#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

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
    uint32_t v1, v14;
    v256_t v2, v4, v5, v6, v10, v11, v12, v13;
    uint64_t v3, v9, v15, v17, v20;
    uint128_t v7, v8;
    int32_t v16, v19;
    struct s_14000ac50_33 *v18;
    struct s_14000ac50_32 *v21;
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
    v3 = ((uint64_t)v1 + 3) >> 2 << 5;
    v4 = zext256_64((uint64_t)v1 - 1);
    v5 = zext256_64((uint64_t)a1 + 256);
    v6 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = u128(0x1, 0x0);
    v8 = u128(0x3, 0x2);
    v9 = 0;
    do {
        v10 = concat256_128(v8, v7);
        v11 = v_add64x4(v10, v256(0x4, 0x4, 0x4, 0x4));
        v12 = xor256(v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6), v_eq32x8(v2, v2));
        v13 = v_add64x4(v_add64x4(v_mul64x4(and256(v10, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x90, 0x90, 0x90, 0x90)), v_shuffle64x4(v5, v5, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v10, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x90, 0x90, 0x90, 0x90)), 32));
        __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v9,   trunc128_256(v12),   trunc128_256(v13),   extract128_256(v12, 128),   extract128_256(v13, 128));
        v9 = v9 + 32;
        v7 = trunc128_256(v11);
        v8 = extract128_256(v11, 128);
    } while (v3 != v9);
    *(uint32_u *)&local_128[60] = v1;
    qsort(local_e8, v1, 8, sub_144a65a80);
    v14 = *(uint32_u *)&local_128[60];
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)v14 << 3;
    if (a3 == 0) {
        v16 = 0;
        v17 = 0;
        do {
            if (v16 > 5) {
                return;
            }
            v18 = *(ptr_u *)(local_128 + v17 + 64);
            if (v18->f0x7e_8 == 1 && v18->f0x81_8 == 0) {
                v16 = v16 + (uint32_t)(uint8_t)sub_144dc2900(a1, a2, v18->f0x6c_32, v18->f0x64_32, v18->f0x68_32, (void *)v18 + 116, (void *)v18 + 120);
            }
            v17 = v17 + 8;
        } while (v15 != v17);
    } else {
        v19 = 0;
        v20 = 0;
        do {
            if (v19 > 5) {
                return;
            }
            v21 = *(ptr_u *)(local_128 + v20 + 64);
            if (v21->f0x7e_8 == 1) {
                v19 = v19 + (uint32_t)(uint8_t)sub_144dc2900(a1, a2, v21->f0x6c_32, v21->f0x64_32, v21->f0x68_32, (void *)v21 + 116, (void *)v21 + 120);
            }
            v20 = v20 + 8;
        } while (v15 != v20);
    }
    return;
}
