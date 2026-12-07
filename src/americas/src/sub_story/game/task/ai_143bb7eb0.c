#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb7eb0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

void sub_143bb7eb0(void *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint32_t v1, v3, v25, v26, v27, v28;
    uint128_t v2, v9;
    void *v4, *v23, *v30;
    uint64_t v5, v11, v14, v15, v17, v19, v20, v29;
    struct s_143bb7eb0_32 *v6, *v24;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = *(uint32_u *)a1;
    v2 = v_eq32x4(xmm4, xmm4);
    v3 = a2 > 32 ? a2 : 32;
    v4 = a1 + 16;
    *(uint32_u *)a1 = v3;
    v5 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v6 = a1 + 8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v2);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 8) = 0xffffffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 16) = 0xffffffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 24) = 0xffffffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 32) = 0xffffffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v2);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 40) = 0xffffffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 48) = 0xffffffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 56) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + (v11 << 3) + 64) = 0xffffffff;
        }
        v11 = v11 + 8;
    } while (v5 != v11);
    if (v1 == 0) {
        return;
    }
    v23 = a1 + ((uint64_t)v1 << 3);
    v24 = v6;
    for (;;) {
        v25 = v24->f0x0_32;
        if (v25 == -1) goto continue_143bb813a;
        v28 = *(uint32_u *)a1 - 1;
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v29 = ((v27 >> 16) ^ v27) & v28;
        if (__builtin_expect(!!(*(uint32_u *)(a1 + (v29 << 3) + 8) != -1), 0)) {
            do {
                v29 = (uint32_t)(((uint64_t)v4 + (v29 << 3) - (uint64_t)v6) >> 3) & v28;
            } while (*(uint32_u *)((void *)v6 + (v29 << 3)) != -1);
        }
        v30 = (void *)v6 + (v29 << 3);
        *(uint32_u *)v30 = v25;
        *(uint16_u *)(v30 + 4) = v24->f0x4_16;
        v24->f0x0_32 = 0xffffffff;
    continue_143bb813a:
        if (__builtin_expect(!!(v24 != v23), 0)) {
            v24 = (void *)v24 + 8;
        } else {
            break;
        }
    }
    return;
}
