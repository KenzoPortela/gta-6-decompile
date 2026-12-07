#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a02b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_141a02b80(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v5, *v11, *v12;
    uint32_t v6, v9, v10, v15;
    struct s_141a02b80_32 *v8;
    uint8_t v13;
    struct s_141a02b80_33 *v14;

    if (((a4 == 0) | (a1 == 0)) != 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = v4 + 4;
        if (*(uint32_u *)v5 != a4) goto continue_b9;
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b9;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b9;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b9;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            v13 = *(uint8_t *)(v12 + 48);
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            *(uint32_u *)v4 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)v5 = a4;
            *(uint8_t *)(v4 + 8) = a3;
            *(uint8_t *)(v4 + 9) = 1;
        }
    continue_b9:
        v3 = v3 + 12;
    } while (v2 != v3);
    return;
}
