#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140117f70.h"
#include "unsorted/1400e8a70.h"

int32_t sub_140117f70(void *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v8;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    uint8_t local_24[12];

    sub_1400e8f70(local_24, 0);
    v1 = a1 + ((uint32_t)(a3 ^ 1) << 4);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 0;
        sub_1400e8c30(local_24);
        return v3;
    }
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
                if (*(uint64_u *)(v8 + 16 + (v12 << 5)) != a2) goto continue_140117ff6;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v3 = 0;
                    sub_1400e8c30(local_24);
                    return v3;
                }
                if (*(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 528 + ((v12 & 0xf) << 5) + 47) != 0) {
                    v3 = (a2 & 0xffffffffffffff00) | 1;
                    sub_1400e8c30(local_24);
                    return v3;
                }
                v3 = 0;
                sub_1400e8c30(local_24);
                return v3;
            continue_140117ff6:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v3 = 0;
    sub_1400e8c30(local_24);
    return v3;
}
