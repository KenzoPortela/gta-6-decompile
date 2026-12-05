#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1b050.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008e10.h"
#include "unsorted/144d9dab0.h"

void sub_140b1b050(struct s_140b1b050_0 *a1, struct s_140b1b050_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v7;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    uint64_t v13;

    if (a3 == 0) {
        a2->f0x0_32 = 0;
        return;
    }
    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a3) goto continue_140b1b0cf;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        sub_144d9dab0(v1);
                        a2->f0x0_32 = 0;
                        return;
                    }
                    v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
                    a2->f0x0_16 = *(uint16_u *)(v13 + 20);
                    a2->f0x2_8 = *(uint8_t *)(v13 + 22);
                    a2->f0x3_8 = 0;
                    sub_144d9dab0(v1); return;
                continue_140b1b0cf:
                    v14 = (v10 - 1) & v10;
                    v10 = v14;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                sub_144d9dab0(v1);
                break;
            }
            v5 = v6 + 1;
        }
    }
    a2->f0x0_32 = 0;
    return;
}
