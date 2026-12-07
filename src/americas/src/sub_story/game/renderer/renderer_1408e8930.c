#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"

int32_t sub_1408e8930(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v4, v8, v13, v18;
    bool v2, v12, v20, v23;
    uint32_t v3, v5, v6, v7, v9, v11, v14, v15, v16, v17, v19, v22, v24, v25;
    void *v10, *v21;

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
            if (__builtin_expect(!!(((v9 == a1) | (v9 == 0)) == 0), 0)) {
                v10 = (void *)(v4 + 8);
                do {
                    v8 = (uint32_t)(((uint64_t)v10 + (v8 << 3) - v4) >> 3) & v7;
                    v9 = *(uint32_u *)(v4 + (v8 << 3));
                } while (((v9 != 0) & (v9 != a1)) != 0);
            }
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v11 = v8;
                for (;;) {
                    v12 = v3 == v11;
                    if (v12) break;
                    v13 = v11;
                    if (*(uint32_u *)(v4 + (v13 << 3)) != 0) {
                        if (v12) break;
                        return (uint32_t)*(uint16_u *)(v4 + (v13 << 3) + 4);
                    }
                    v11 = v11 + 1;
                }
            }
        }
    }
    if (v2) {
        return 0;
    }
    v14 = *(uint32_u *)(g_1475c72a8 + v1);
    if (v14 == 0) {
        return 0;
    }
    v4 = *(uint64_u *)(g_1475c72b0 + v1);
    v15 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = v14 - 1;
    v18 = ((v16 >> 16) ^ v16) & v17;
    v19 = *(uint32_u *)(v4 + (v18 << 3));
    v20 = v19 == 0;
    if (((v19 == a1) | v20) != 0) {
        if (v20) {
            return 0;
        }
    } else {
        v21 = (void *)(v4 + 8);
        do {
            v18 = (uint32_t)(((uint64_t)v21 + (v18 << 3) - v4) >> 3) & v17;
            v22 = *(uint32_u *)(v4 + (v18 << 3));
            v23 = v22 != 0;
        } while ((v23 & (v22 != a1)) != 0);
        if (!v23) {
            return 0;
        }
    }
    v24 = v18;
    if (v14 == (uint32_t)v18) {
        return 0;
    }
    for (;;) {
        v13 = v24;
        if (*(uint32_u *)(v4 + (v13 << 3)) != 0) break;
        v25 = v24 + 1;
        if (v14 == v25) {
            return 0;
        }
        v24 = v25;
    }
    if (v24 == v14) {
        return 0;
    }
    return (uint32_t)*(uint16_u *)(v4 + (v13 << 3) + 4);
}
