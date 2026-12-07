#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f79f10(uint32_t a1)
{
    void *v1, *v23, *v25, *v26, *v32;
    uint32_t v2, v3, v24, v27, v28, v29;
    uint64_t v4, v6, v11, v14, v15, v17, v19, v20, v30, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_14760e0e8;
    v2 = *(uint32_u *)&g_14760e0e0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_14760e0e8 = v4;
    *(uint32_u *)&g_14760e0e0 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3)) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 8) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 16) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 24) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 32) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 40) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 56) = 0;
        }
        v11 = v11 + 8;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = v1 + ((uint64_t)v2 << 3);
    v24 = v3 - 1;
    v25 = (void *)(v4 + 8);
    v26 = v1;
    do {
        v27 = *(uint32_u *)v26;
        if (v27 == 0) goto continue_b25;
        v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = ((v29 >> 16) ^ v29) & v24;
        for (;;) {
            v31 = v30 << 3;
            v32 = (void *)(v4 + v31);
            if (*(uint32_u *)v32 == 0) break;
            v30 = v24 & (uint32_t)(((uint64_t)v25 + v31 - v4) >> 3);
        }
        *(uint32_u *)v32 = v27;
        *(uint32_u *)(v32 + 4) = *(uint32_u *)(v26 + 4);
        *(uint32_u *)v26 = 0;
    continue_b25:
        v26 = v26 + 8;
    } while (v26 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
