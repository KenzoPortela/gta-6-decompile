#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afe30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

uint64_t sub_1406afe30(void *a1, void *a2)
{
    struct s_1406afe30_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v11, v12, v14;
    uint32_t v3, v4, v13, v16, v17;
    uint8_t v8;
    void *v10;
    struct s_1406afe30_33 *v15;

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
            v10 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v4;
                v11 = v6 << 4;
                v12 = *(uint64_u *)(v5 + v11);
                v8 = v12 != 0;
            } while (v12 != 0 && v12 != v9);
        }
    }
    if (v8 != 0) {
        v13 = *(uint32_u *)(v5 + (v6 << 4) + 8);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 != NULL) {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                return (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
            }
        }
    }
    return 0;
}
