#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"

uint64_t sub_1403d5620(struct s_1403d5620_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    uint32_t v2, v10, v11, v12;
    void *v3, *v9, *v13;
    uint64_t v4, v6, v8, v14;
    struct s_1403d5620_32 *v5, *v7;

    v1 = a1->f0xb8_16;
    if (v1 == 0) {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 8) == a2) {
                    return v4;
                }
                v4 = v4 + 1;
            } while (v2 != v4);
        }
    } else {
        v5 = (struct s_1403d5620_32 *)a1->f0xb0_64;
        v6 = v1;
        v7 = v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 3);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_1403d5620_32 *)(v10 < a2 ? (uint64_t)v9 + 8 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v1 << 3) && v7->f0x0_32 == a2) {
            return v7->f0x4_16;
        }
    }
    if (a3 == 0) {
        return 0;
    }
    v11 = a1->f0x9c_32;
    if (v11 == 0) {
        return 0;
    }
    v13 = (void *)a1->f0xa0_64;
    v12 = a1->f0xc_32;
    v14 = 0;
    while (*(uint32_u *)*(uint64_u *)(v13 + (v14 << 3)) != a2) {
        v14 = v14 + 1;
        if (v11 == v14) {
            return 0;
        }
    }
    return v12 + (uint32_t)v14;
}
