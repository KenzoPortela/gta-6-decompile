#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e0e8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/140e0ec70.h"
#include "unsorted/1410770d0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144d9a260.h"

void sub_140e0e8b0(struct s_140e0e8b0_0 *a1)
{
    uint128_t xmm4;
    uint64_t v1, v5, v6, v10, v14, v15, v17, v19, v20, v23;
    struct s_140e0e8b0_32 *v2;
    uint32_t v3;
    uint128_t v4, v8;
    v256_t v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    if (a1->f0x74_32 != 0) {
        v1 = 0;
        do {
            sub_140e0eb80(a1->f0x0_64, *(uint32_u *)(a1->f0x78_64 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x74_32);
        xmm4 = __clobbered_xmm4;
    }
    v2 = (struct s_140e0e8b0_32 *)a1->f0x18_64;
    if (v2->f0x4_32 != 0) {
        v3 = a1->f0x14_32;
        if (v3 != 0) {
            v4 = v_eq32x4(xmm4, xmm4);
            v5 = (uint64_t)v3 + 0x7ffffffffffffff;
            v6 = v5 & 0x7ffffffffffffff;
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
            v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            v11 = (void *)v2 + 228;
            do {
                v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
                v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
                v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v4);
                if (((uint8_t)v15 & 1) != 0) {
                    *(uint32_u *)(v11 - 224) = 0;
                }
                if (((uint8_t)(v15 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 - 192) = 0;
                }
                v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v17 & 1) != 0) {
                    *(uint32_u *)(v11 - 160) = 0;
                }
                if (((uint8_t)(v17 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 - 128) = 0;
                }
                v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
                v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
                v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v4);
                if (((uint8_t)(v20 >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 - 96) = 0;
                }
                if (((uint8_t)(v20 >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 - 64) = 0;
                }
                v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
                v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 - 32) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v11 = 0;
                }
                v10 = v10 + 8;
                v11 = v11 + 256;
            } while (v6 - ((uint32_t)v5 & 7) + 8 != v10);
        }
    }
    sub_1410770d0(a1->f0x0_64, a1->f0x8_32);
    a1->f0x8_32 = 0;
    a1->f0x2c_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    v23 = a1->f0x30_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_140e0eb80(struct s_140e0eb80_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_140e0eb80_33 *v2;
    int32_t v3, v9;
    uint32_t v4, v5, v10, v11;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2 >> 16;
    v2 = *(ptr_u *)(a1->f0x230_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + (v1 << 3) + 4) << 3));
    if ((uint32_t)VCALL(v2, 1)(v2, v1)   == 9) {
        v3 = a1->f0x23c_32;
        if (v3 < 1) {
            return;
        }
        v4 = v2->f0x58_32;
        v5 = v3;
        while (v4 != a2) {
            if (v5 == 1) {
                return;
            }
            v5 = v5 - 1;
        }
        local_1c = 0;
        sub_140e0ec70(a1, a2);
        local_28 = 0;
        v6 = 1;
        v7 = (uint64_t)&local_1c;
        v8 = 0;
    } else {
        if ((uint32_t)VCALL(v2, 1)(v2)   != 10) {
            sub_140e0ec70(a1, a2); return;
        }
        v9 = a1->f0x24c_32;
        if (v9 < 1) {
            return;
        }
        v10 = v2->f0x58_32;
        v11 = v9;
        while (v10 != a2) {
            if (v11 == 1) {
                return;
            }
            v11 = v11 - 1;
        }
        local_20 = 0;
        sub_140e0ec70(a1, a2);
        local_28 = (uint64_t)&local_20;
        v6 = 0;
        v7 = 0;
        v8 = 1;
    }
    sub_1447f48d0(a1, v6, v7, v8, local_28);
    return;
}
