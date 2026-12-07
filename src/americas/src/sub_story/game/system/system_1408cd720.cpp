#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408cd720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"

int8_t class_1461b0f00::vf7(uint64_t a2)
{
    struct s_1408cd740_0 *v1;

    v1 = ((struct s_1408cd740_0 *)(*(ptr_u *)&g_1474fa5a8));
    return sub_1408cd740(v1, a2, this->f0x8_32);
}

int8_t sub_1408cd740(struct s_1408cd740_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1408cd740_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v16, v18;

    v1 = (struct s_1408cd740_32 *)a1->f0x28_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return (uint8_t)0 & 1;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return (uint8_t)0 & 1;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) != a3) goto continue_1408cd7bc;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12;
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    return (uint8_t)0 & 1;
                }
                v17 = (void *)(v15 + 24);
                if (*(uint8_t *)v17 == 0) {
                    v18 = sub_144dda200(((struct s_1400535c0_34 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)*(uint32_u *)(v16 + 4) << 4) + 8))));
                    *(uint8_t *)(v15 + 25) = v18;
                    *(uint8_t *)v17 = 1;
                    return (uint8_t)v18 & 1;
                }
                return (uint8_t)(uint64_t)*(uint8_t *)(v15 + 25) & 1;
            continue_1408cd7bc:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return (uint8_t)0 & 1;
}
