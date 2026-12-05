#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140037de0.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_140037de0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v2;
    void *v6, *v10;
    uint128_t v7, v11;

    sub_140004b40(&g_14928d860);
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14928d860);
        return v2;
    }
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14928d848;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_140037eb2;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_14928d860);
                    return v2;
                }
                v2 = *(uint64_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                sub_144d9dab0(&g_14928d860);
                return v2;
            continue_140037eb2:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14928d860);
    return v2;
}
