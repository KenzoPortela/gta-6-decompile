#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db6880.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040580.h"
#include "unsorted/143b57190.h"

void *sub_140db6880(uint32_t a1)
{
    struct s_140db6880_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v14, v15, v16, v18;
    struct s_140db6880_33 *v3, *v4;
    void *v5, *v7, *v11;
    uint128_t v8, v12;
    uint64_t v17;

    v1 = *(ptr_u *)&g_14927f7a8;
    v2 = v1->f0x19c_32;
    if (v2 != 0) {
        v3 = (struct s_140db6880_33 *)v1->f0x1a0_64;
        v4 = v3;
        do {
            v5 = (void *)sub_143b57700(v4->f0x0_32, v4->f0x8_64, a1);
            if (v5 != NULL) {
                return v5;
            }
            v4 = (void *)v4 + 16;
        } while ((uint64_t)v4 != ((uint64_t)v2 << 4) + (uint64_t)v3);
    }
    v6 = v1->f0x118_32;
    if (v6 == 0) {
        return NULL;
    }
    v7 = (void *)v1->f0x120_64;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & (v6 - 1);
        v11 = v7 + (uint64_t)v10 * 1808;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 112) != a1) goto continue_140db692f;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = (uint64_t)(v15 & 0xf) * 112 + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 1808);
                if (*(uint8_t *)(v17 + 88) != 0 || (*(uint8_t *)(v17 + 120) & 1) != 0) {
                    return NULL;
                }
                return (void *)(v17 + 24);
            continue_140db692f:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return NULL;
}
