#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"

float sub_1407bb7f0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return 1.0f;
    }
    v1 = *(uint32_u *)&g_148d33a40;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = *(ptr_u *)&g_148d33a48;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) != a1) goto continue_1407bb86b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 1.0f;
                }
                return *(float_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_1407bb86b:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = 0x3f800000;
            break;
        }
        v5 = v6 + 1;
    }
    return as_f32(v15);
}
