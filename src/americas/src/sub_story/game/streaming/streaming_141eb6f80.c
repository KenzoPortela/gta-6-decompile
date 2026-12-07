#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141eb6f80(uint32_t a1)
{
    uint32_t v1, v7, v9, v10, v31, v33;
    uint64_t v2, v3, v4, v5, v6, v11, v13, v17, v20, v21, v23, v25, v26, v32, v34;
    void *v8, *v29, *v30, *v35, *v36;
    uint128_t v12, v15;
    v256_t v14, v16, v18, v19, v22, v24, v27, v28;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab76128;
    v2 = mulhi_u64((uint64_t)a1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (uint32_t)(v6 >> 16) | (uint32_t)v6;
    if (v1 > v7) {
        return;
    }
    v8 = *(ptr_u *)&g_14ab76130;
    v9 = v7 > 31 ? v7 : 31;
    v10 = v9 + 1;
    v11 = sub_144d9c140(4, ((uint64_t)v9 << 3) + 8);
    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_14ab76130 = v11;
    *(uint32_u *)&g_14ab76128 = v10;
    v13 = (v9 + 8) & 0xfffffff8;
    v14 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
    v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
    v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    do {
        v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v12);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3)) = 0;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 8) = 0;
        }
        v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v12);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 16) = 0;
        }
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 24) = 0;
        }
        v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
        v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v12);
        if (((uint8_t)(v26 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 32) = 0;
        }
        if (((uint8_t)(v26 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 40) = 0;
        }
        v27 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
            *(uint32_u *)(v11 + (v17 << 3) + 56) = 0;
        }
        v17 = v17 + 8;
    } while (v13 != v17);
    if (v1 == 0) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(v8); return;
    }
    v29 = v8 + ((uint64_t)v1 << 3);
    v30 = v8;
    do {
        v31 = *(uint32_u *)v30;
        if (v31 == 0) goto continue_b27;
        v32 = *(uint64_u *)&g_14ab76130;
        v33 = *(uint32_u *)&g_14ab76128 - 1;
        v34 = v33 & v31;
        v35 = (void *)(v32 + 8);
        while (*(uint32_u *)(v32 + (v34 << 3)) != 0) {
            v34 = (uint32_t)(((uint64_t)v35 + (v34 << 3) - v32) >> 3) & v33;
        }
        v36 = (void *)(v32 + (v34 << 3));
        *(uint32_u *)v36 = v31;
        *(uint32_u *)(v36 + 4) = *(uint32_u *)(v30 + 4);
        *(uint32_u *)v30 = 0;
    continue_b27:
        v30 = v30 + 8;
    } while (v30 != v29);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
