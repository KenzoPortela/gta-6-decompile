#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a3430.h"
#include "unsorted/14001cc30.h"

void *sub_1401a3430(uint32_t a1)
{
    struct s_1401a3430_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v13;
    uint64_t v15;

    v1 = *(ptr_u *)&g_149e2ff18;
    if (((a1 == 0) | (v1 == NULL)) == 0) {
        v2 = v1->f0x0_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)v1->f0x8_64;
        } else {
            v4 = (void *)v1->f0x8_64;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v4 + (uint64_t)v7 * 4880;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 304) == a1) {
                            v3 = v12 | (v7 << 4);
                            v13 = v3 == -1;
                            return (void *)(v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 & 0xf) * 304 + ((uint64_t)(v3 >> 4) * 4880 + (uint64_t)v4) + 16) + 8);
                        }
                        v14 = (v11 - 1) & v11;
                        v11 = v14;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v6 = v7 + 1;
            }
        }
        v13 = v3 == -1;
        v15 = v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 & 0xf) * 304 + ((uint64_t)(v3 >> 4) * 4880 + (uint64_t)v4) + 16) + 8;
    } else {
        v15 = 0;
    }
    return (void *)v15;
}
