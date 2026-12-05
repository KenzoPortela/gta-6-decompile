#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141027e20.h"
#include "unsorted/140018d40.h"

uint64_t sub_141027e20(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_141027e50(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dfe68 : v1;
}

uint64_t sub_141027e50(uint32_t a1)
{
    struct s_141027e50_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x28_64;
        } else {
            v5 = (void *)v1->f0x28_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 56) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v2 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
    }
    return v2;
}
