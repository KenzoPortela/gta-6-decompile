#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104e980.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144fe37f0.h"

uint64_t sub_14104e980(uint32_t a1, uint64_t a2)
{
    struct s_14104e980_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = (struct s_14104e980_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v3 = v1->f0x30_32;
        if (v3 == 0) {
            v2 = 0;
            v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
            return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == v5) {
                        v2 = (v17 | (v12 << 4)) != -1;
                        v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
                        return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v2 = 0;
    }
    v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
