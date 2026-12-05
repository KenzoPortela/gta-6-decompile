#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101c480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409a3510.h"
#include "unsorted/144d9dab0.h"

void *sub_14101c480(struct s_14101c480_0 *a1)
{
    uint32_t v1, v6, v7, v10, v11, v12, v13, v16, v19, v20, v21;
    void *v2, *v4, *v8;
    uint64_t v3, v14, v17;
    uint128_t v5, v9;
    uint8_t v15;
    struct s_14101c480_32 *v18;

    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_147bd78e0);
        return v2;
    }
    v3 = a1->f0x10_64;
    v4 = *(ptr_u *)&g_147bd7938;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v4 + (uint64_t)v7 * 2320;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + 16 + v12 * 144 + 16) != v3) goto continue_14101c5c4;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v14 = (v12 & 0xf) * 144 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 2320);
                v15 = *(uint8_t *)(v14 + 146);
                if (((((v15 & 2) == 0) | ~v15) & 1) != 0) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v16 = *(uint32_u *)(v14 + 128);
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 == 0x1ffff) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v18 == NULL) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v2 = (void *)((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
                sub_144d9dab0(&g_147bd78e0);
                return v2;
            continue_14101c5c4:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = NULL;
    sub_144d9dab0(&g_147bd78e0);
    return v2;
}
