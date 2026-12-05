#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f26e0.h"
#include "unsorted/140003a10.h"
#include "unsorted/144fe37f0.h"

void *sub_1407f26e0(uint8_t a1, uint32_t a2)
{
    struct s_1407f26e0_32 *v1, *v3;
    bool v2;
    uint32_t v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20;
    void *v5, *v13;
    uint128_t v10, v14;
    struct s_1407f26e0_34 *v19;

    if (a1 != 2) {
        return NULL;
    }
    v1 = (struct s_1407f26e0_32 *)sub_144fe37f0(a2);
    v2 = v1 == NULL;
    v3 = (struct s_1407f26e0_32 *)(v2 ? (uint64_t)v1 : (uint64_t)v1 + 16);
    if (v2) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v1->f0x38_64;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c48398 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v5 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v6) goto continue_1407f2790;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return NULL;
                }
                v19 = *(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v18 >> 4) * 144 + v3->f0x28_64 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return NULL;
                }
                if (v19->f0x8_8 != 0) {
                    return (void *)v19;
                }
                return NULL;
            continue_1407f2790:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return NULL;
}
