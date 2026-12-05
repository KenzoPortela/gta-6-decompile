#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cd720.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140299090.h"
#include "unsorted/144dda0f0.h"

void class_1461b0f00::vf7(uint64_t a2)
{
    struct s_1408cd740_0 *v1;

    v1 = ((struct s_1408cd740_0 *)(*(ptr_u *)&g_1474fa5a8));
    sub_1408cd740(v1, a2, this->f0x8_32); return;
}

int8_t sub_1408cd740(struct s_1408cd740_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1408cd740_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v16;
    void *v3, *v7, *v14;
    uint128_t v4, v8;
    uint64_t v13, v15;

    v1 = (struct s_1408cd740_32 *)a1->f0x28_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return (uint8_t)0 & 1;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return (uint8_t)0 & 1;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 12) != a3) goto continue_1408cd7bc;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 208 + (uint64_t)(v11 & 0xf) * 12;
                if (v12 == -1) {
                    return (uint8_t)0 & 1;
                }
                v14 = (void *)(v13 + 24);
                if (*(uint8_t *)v14 == 0) {
                    v15 = sub_144dda200(((struct s_1400535c0_34 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)*(uint32_u *)((v12 != -1 ? v13 + 16 : 0) + 4) << 4) + 8))));
                    *(uint8_t *)(v13 + 25) = v15;
                    *(uint8_t *)v14 = 1;
                    return (uint8_t)v15 & 1;
                }
                return (uint8_t)(uint64_t)*(uint8_t *)(v13 + 25) & 1;
            continue_1408cd7bc:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint8_t)0 & 1;
}
