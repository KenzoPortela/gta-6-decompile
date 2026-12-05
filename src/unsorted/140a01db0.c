#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a01db0.h"
#include "unsorted/14001cc30.h"

void *sub_140a01db0(uint32_t a1)
{
    struct s_140a01db0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v18;
    void *v5, *v12;
    uint128_t v9, v13;
    bool v17;

    v1 = *(ptr_u *)&g_14875f948;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v3 - 1);
                v12 = v5 + (uint64_t)v11 * 912;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 56) == a1) {
                            v4 = v16 | (v11 << 4);
                            v17 = v4 == -1;
                            return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 4);
                        }
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
        v17 = v4 == -1;
        v2 = v17 ? 0 : (v17 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 4;
    }
    return (void *)v2;
}
