#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076cc50.h"
#include "unsorted/14076bde0.h"

void sub_14076cc50(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v15;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v13, v14;
    uint64_t local_18;

    v1 = *(uint32_u *)&g_1474f75b0;
    *(uint64_u *)a1 = 0x3f8000003f800000;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1474f75b8;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 3472;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 216) != a2) goto continue_14076cccf;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (uint64_t)(v11 & 0xf) * 216 + ((uint64_t)v2 + (uint64_t)(v12 >> 4) * 3472);
                v14 = *(uint64_u *)(v13 + 208);
                if (v14 == 0) {
                    return;
                }
                ((fn_t)v14)(&local_18, (v13 + 143) & 0xfffffffffffffff0, v14, v3);
                *(uint64_u *)a1 = local_18;
                return;
            continue_14076cccf:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
