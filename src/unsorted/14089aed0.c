#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14089aed0.h"
#include "unsorted/140465a70.h"
#include "unsorted/144d9a260.h"

void sub_14089aed0(uint32_t a1)
{
    void *v1, *v4, *v22, *v28;
    uint32_t v2, v3, v23, v24, v26;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v25, v27;

    v1 = *(ptr_u *)&g_147528c50;
    v2 = *(uint32_u *)&g_147528c48;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_147528c50 = v4;
    *(uint32_u *)&g_147528c48 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)v4 = 0xfffffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0xfffffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 320) = 0xfffffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 480) = 0xfffffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 640) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 800) = 0xfffffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 960) = 0xfffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 1120) = 0xfffffff;
        }
        v10 = v10 + 8;
        v4 = v4 + 1280;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v1;
    do {
        v23 = *(uint32_u *)v22;
        v24 = v23 & 0xfffffff;
        if (v24 == 0xfffffff) goto continue_b24;
        v25 = *(uint64_u *)&g_147528c50;
        v26 = *(uint32_u *)&g_147528c48 - 1;
        v27 = v24 & v26;
        v28 = (void *)(v25 + v27 * 160);
        if ((~*(uint32_u *)v28 & 0xfffffff) != 0) {
            for (;;) {
                v27 = ((uint32_t)((v27 * 160 + (v25 + 160) - v25) >> 5) * 0xcccccccd) & v26;
                v28 = (void *)(v25 + v27 * 160);
                if ((~*(uint32_u *)v28 & 0xfffffff) == 0) break;
            }
        }
        *(uint32_u *)v28 = v23;
        memcpy(v28 + 8, v22 + 8, 152);
        *(uint32_u *)v22 = 0xfffffff;
    continue_b24:
        v22 = v22 + 160;
    } while ((uint64_t)v22 != (uint64_t)v2 * 160 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
