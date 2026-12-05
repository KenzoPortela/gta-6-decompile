#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006fb00.h"

float sub_14006fb00(uint64_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1 == 0) {
        return 1.0f;
    }
    v1 = *(uint32_u *)&g_1487ba4d8;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = *(ptr_u *)&g_1487ba4e0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_14006fb7b;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 1.0f;
                }
                return *(float_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_14006fb7b:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v13 = 0x3f800000;
            break;
        }
        v4 = v5 + 1;
    }
    return as_f32(v13);
}
