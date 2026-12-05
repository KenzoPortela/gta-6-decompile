#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c146b0.h"
#include "unsorted/140031a00.h"

int32_t sub_140c146b0(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v4;
    void *v3, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148fc31c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_148fc31c8;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_140c14779;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return sub_140c147a0(*(uint64_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24));
            continue_140c14779:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint32_t sub_140c147a0(struct s_140c147a0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_140c147a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c147a0_32 *)a1->f0x8_64;
    v3 = 0;
    v4 = v2->f0x1_8;
    do {
        v5 = *(uint8_t *)((void *)v2 + (v3 << 2) + 1);
        v6 = v4 >= v5 ? v5 : v4;
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    return v6;
}
