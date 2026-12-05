#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e8930.h"

int32_t sub_1408e8930(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v4, v8, v12, v17;
    bool v2, v11, v19, v21;
    uint32_t v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v20, v22, v23;

    v1 = (uint32_t)a2 << 4;
    v2 = a1 == 0;
    if (!v2) {
        v3 = *(uint32_u *)(g_1475c7268 + v1);
        if (v3 != 0) {
            v4 = *(uint64_u *)(g_1475c7270 + v1);
            v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v3 - 1;
            v8 = ((v6 >> 16) ^ v6) & v7;
            v9 = *(uint32_u *)(v4 + (v8 << 3));
            if (((v9 == a1) | (v9 == 0)) == 0) {
                do {
                    v8 = (uint32_t)((v4 + 8 + (v8 << 3) - v4) >> 3) & v7;
                    v9 = *(uint32_u *)(v4 + (v8 << 3));
                } while (((v9 != 0) & (v9 != a1)) != 0);
            }
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = v8;
                for (;;) {
                    v11 = v3 == v10;
                    if (v11) break;
                    v12 = v10;
                    if (*(uint32_u *)(v4 + (v12 << 3)) != 0) {
                        if (v11) break;
                        return (uint32_t)*(uint16_u *)(v4 + (v12 << 3) + 4);
                    }
                    v10 = v10 + 1;
                }
            }
        }
    }
    if (v2) {
        return 0;
    }
    v13 = *(uint32_u *)(g_1475c72a8 + v1);
    if (v13 == 0) {
        return 0;
    }
    v4 = *(uint64_u *)(g_1475c72b0 + v1);
    v14 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
    v16 = v13 - 1;
    v17 = ((v15 >> 16) ^ v15) & v16;
    v18 = *(uint32_u *)(v4 + (v17 << 3));
    v19 = v18 == 0;
    if (__builtin_expect(!!(((v18 == a1) | v19) != 0), 1)) {
        if (v19) {
            return 0;
        }
    } else {
        do {
            v17 = (uint32_t)((v4 + 8 + (v17 << 3) - v4) >> 3) & v16;
            v20 = *(uint32_u *)(v4 + (v17 << 3));
            v21 = v20 != 0;
        } while ((v21 & (v20 != a1)) != 0);
        if (!v21) {
            return 0;
        }
    }
    if (v13 == (uint32_t)v17) {
        return 0;
    }
    v22 = v17;
    for (;;) {
        v12 = v22;
        if (*(uint32_u *)(v4 + (v12 << 3)) != 0) break;
        v23 = v22 + 1;
        if (v13 == v23) {
            return 0;
        }
        v22 = v23;
    }
    if (v22 == v13) {
        return 0;
    }
    return (uint32_t)*(uint16_u *)(v4 + (v12 << 3) + 4);
}
