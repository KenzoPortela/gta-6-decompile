#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406afe30.h"
#include "unsorted/140001000.h"
#include "unsorted/14005bce0.h"

uint64_t sub_1406afe30(void *a1, void *a2)
{
    struct s_1406afe30_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v10, v11, v13;
    uint32_t v3, v4, v12, v15, v16;
    uint8_t v8;
    struct s_1406afe30_33 *v14;

    v1 = (struct s_1406afe30_32 *)VCALL(a1, 14)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_64;
    if (v2 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    v3 = *(uint32_u *)&g_14ab76cd0;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint64_u *)&g_14ab76cd8;
    v6 = (uint32_t)v2 & v4;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = v1->f0x30_64;
        if (v7 != v9) {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v10 = v6 << 4;
                v11 = *(uint64_u *)(v5 + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != v9);
        }
    }
    if (v8 != 0) {
        v12 = *(uint32_u *)(v5 + (v6 << 4) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                return (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
            }
        }
    }
    return 0;
}
