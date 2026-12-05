#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021d000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003a170.h"
#include "unsorted/144d9dab0.h"

int32_t sub_14021d000(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v4, *v10;
    bool v5;
    uint128_t v7, v11;

    sub_140004b40(&g_147128880);
    v1 = *(uint32_u *)&g_1471288d0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147128880);
        return v2;
    }
    v3 = a1 & 0xfffffff;
    v4 = *(ptr_u *)&g_1471288d8;
    v5 = v3 != 0xfffffff;
    v6 = v5 ? v3 : 0xffffffff;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v4 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) & 0xfffffff;
                if ((uint8_t)(v15 != 0xfffffff ? (uint32_t)((v3 == v15) & v5) : (uint32_t)(v3 == 0xfffffff)) != 0) {
                    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v14 | (v9 << 4)) != -1);
                    sub_144d9dab0(&g_147128880);
                    return v2;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_147128880);
    return v2;
}
