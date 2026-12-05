#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ef380.h"

void sub_1410ef380(void *a1)
{
    uint64_t v1;
    uint16_t local_12;

    sub_1410ef3c0(&local_12, 1);
    v1 = (uint64_t)local_12 & 0x7fff;
    if (v1 != 0x7fff) {
        *(ptr_u *)(g_1499abac8 + (v1 << 3)) = a1;
    }
    return;
}

void sub_1410ef3c0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v10, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v27;
    uint64_t v4, v8, v9, v12, v19, v25, v26;
    bool v7, v14, v24;

    v1 = a2 << 15;
    v2 = v1 + 0x7fff;
    *(uint16_u *)a1 = v2;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = *(uint32_u *)&g_1499ac2d0;
        v4 = *(uint32_u *)&g_1499ac2d4;
        for (;;) {
            if ((uint32_t)v4 == v3) {
                v5 = v2;
                goto L_b6;
            }
            v6 = *(uint32_u *)&g_1499ac2d4;
            v7 = (uint32_t)v4 == v6;
            *(uint32_u *)&g_1499ac2d4 = v7 ? (uint32_t)(v4 + 1) : v6;
            v8 = v7 ? v4 : (uint64_t)v6;
            if ((uint32_t)v4 == v6) {
                v9 = (uint64_t)(uint32_t)v8 * 592;
                *(uint32_u *)(g_1499ac2e0 + v9) = 0;
                *(uint128_u *)(g_1499ac2e8 + v9) = 0;
                *(uint32_u *)(g_1499ac2f8 + v9) = 0x1ffff;
                *(uint64_u *)(g_1499ac300 + v9) = 0x3f800000;
                *(uint64_u *)(g_1499ac300 + v9 + 8) = 0;
                *(uint64_u *)(g_1499ac310 + v9) = 0x3f80000000000000;
                *(uint64_u *)(g_1499ac310 + v9 + 8) = 0;
                *(uint64_u *)(g_1499ac320 + v9) = 0;
                *(uint64_u *)(g_1499ac320 + v9 + 8) = 0x3f800000;
                *(uint128_t *)(g_1499ac330 + v9) = 0;
                *(uint64_u *)(g_1499ac380 + v9) = 0x3f800000;
                *(uint64_u *)(g_1499ac380 + v9 + 8) = 0;
                *(uint64_u *)(g_1499ac390 + v9) = 0x3f80000000000000;
                *(uint64_u *)(g_1499ac390 + v9 + 8) = 0;
                *(uint64_u *)(g_1499ac3a0 + v9) = 0;
                *(uint64_u *)(g_1499ac3a0 + v9 + 8) = 0x3f800000;
                *(uint128_t *)(g_1499ac3b0 + v9) = 0;
                *(uint32_u *)(g_1499ac3c0 + v9) = 0;
                *(uint64_u *)(g_1499ac3c4 + v9) = 0x3f800000;
                *(uint64_u *)(g_1499ac3d0 + v9) = 0xffffffffffffffff;
                *(uint32_u *)(g_1499ac3d8 + v9) = 0;
                *(uint16_u *)(g_1499ac3dc + v9) = 0xffff;
                *(v256_u *)(g_1499ac3e0 + v9) = v256(0, 0, 0, 0);
                *(uint32_u *)(g_1499ac3ff + v9) = 0;
                *(uint64_u *)(g_1499ac434 + v9) = 0xffffffffffffffff;
                *(uint64_u *)(g_1499ac434 + v9 + 8) = 0xffffffffffffffff;
                *(uint64_u *)(g_1499ac428 + v9) = 0xffffffffffffffff;
                *(uint64_u *)(g_1499ac428 + v9 + 8) = 0xffffffffffffffff;
                *(uint8_t *)(g_1499ac444 + v9) = 0;
                *(v256_u *)(g_1499ac408 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac4e0 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac4c8 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac4a8 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac488 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac448 + v9) = v256(0, 0, 0, 0);
                *(v256_u *)(g_1499ac468 + v9) = v256(0, 0, 0, 0);
                *(uint64_u *)(g_1499ac500 + v9) = 0x41f000003f000000;
                *(uint128_t *)(g_1499ac510 + v9) = 0;
                *(uint32_u *)(g_1499ac520 + v9) = 0x3d4ccccd;
                v10 = v3;
                break;
            }
            v4 = v8;
        }
    } else {
        v11 = *(uint32_u *)&g_1499abac0;
        v12 = *(uint32_u *)&g_1499abac4;
        for (;;) {
            if ((uint32_t)v12 == v11) {
                v5 = v2;
                goto L_b6;
            }
            v13 = *(uint32_u *)&g_1499abac4;
            v14 = (uint32_t)v12 == v13;
            *(uint32_u *)&g_1499abac4 = v14 ? (uint32_t)(v12 + 1) : v13;
            v8 = v14 ? v12 : (uint64_t)v13;
            if ((uint32_t)v12 != v13) {
                v12 = v8;
            } else {
                v10 = v11;
                break;
            }
        }
    }
    if ((uint32_t)v8 == v10) {
        v5 = v2;
    } else {
        v15 = v1 | ((uint32_t)v8 & 0x7fff);
        *(uint16_u *)a1 = v15;
        v5 = v15;
    }
L_b6:
    if ((~v5 & 0x7fff) == 0) {
        return;
    }
    v16 = *(uint32_u *)&g_1499d12e0;
    if (*(uint32_u *)&g_1499d12e8 - *(uint32_u *)&g_1499d12e4 >= v16) {
        *(uint16_u *)a1 = v5 | 0x7fff;
        return;
    }
    v17 = v16;
    do {
        v18 = v17 - 1;
        v19 = *(uint32_u *)&g_1499d12e8;
        for (;;) {
            v20 = *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + ((uint64_t)((uint32_t)v19 & v18) << 2));
            if (v20 != (uint32_t)v19) {
                v21 = *(uint32_u *)&g_1499d12e8;
                if (v20 < (uint32_t)v19) break;
                v19 = v21;
            } else {
                v22 = v19 + 1;
                v23 = *(uint32_u *)&g_1499d12e8;
                v24 = (uint32_t)v19 == v23;
                *(uint32_u *)&g_1499d12e8 = v24 ? v22 : v23;
                v25 = v24 ? v19 : (uint64_t)v23;
                if ((uint32_t)v19 == v23) {
                    v26 = (uint32_t)v25 & v18;
                    *(uint16_u *)(*(uint64_u *)&g_1499d12f8 + (v26 << 1)) = *(uint16_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + (v26 << 2)) = v22;
                    return;
                }
                v19 = v25;
            }
        }
        v27 = *(uint32_u *)&g_1499d12e0;
        v17 = v27;
    } while (v21 - *(uint32_u *)&g_1499d12e4 < v17);
    v5 = *(uint16_u *)a1;
    *(uint16_u *)a1 = v5 | 0x7fff;
    return;
}
