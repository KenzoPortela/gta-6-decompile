#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140418250.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404181e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144edf0e0.h"

void sub_140418250(void *a1, struct s_140418250_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    struct s_140418250_33 *v2;
    struct s_140418250_34 *v3;
    struct s_140418250_35 *v4;
    void *v7, *v11;
    uint128_t v8, v12;

    v1 = *(uint32_u *)(a2->f0x20_64 + 668);
    *(uint32_u *)a1 = v1;
    v2 = (struct s_140418250_33 *)sub_1404181e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140418250_34 *)sub_144edf0e0(v2->f0x40_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x4_32 == 0) {
        return;
    }
    v4 = (struct s_140418250_35 *)sub_144e68150(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x0_32;
    if (v5 == 0) {
        return;
    }
    v6 = v4->f0x2e4_32;
    v7 = (void *)v3->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v6) goto continue_140418307;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                *(uint32_u *)a1 = *(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                return;
            continue_140418307:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
