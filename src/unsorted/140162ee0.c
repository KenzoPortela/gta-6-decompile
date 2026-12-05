#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140162ee0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400e8a70.h"

void sub_140162ee0(struct s_140162ee0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v8;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v16;
    uint128_t v5, v9;
    bool v14;
    uint64_t v15;
    uint8_t local_24[12];

    sub_1400e8f70(local_24, 0);
    v1 = (void *)a1 + ((uint32_t)(a3 ^ 1) << 4);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)(v1 + 8);
    } else {
        v4 = *(ptr_u *)(v1 + 8);
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (v12 << 5)) == a2) {
                        v3 = v12 | (v7 << 4);
                        goto break_b10;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b10:
    v14 = v3 == -1;
    v15 = v14 ? 0 : (v14 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        a1->f0x24_8 = 1;
    }
    sub_1400e8c30(local_24);
    return;
}
