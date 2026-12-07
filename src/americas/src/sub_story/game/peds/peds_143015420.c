#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143015420.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e960.h"

void *sub_143015420(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v14, v18;
    uint128_t v3, v7;
    void *v6, *v9, *v15;
    uint64_t v13, v17;
    struct s_143015530_1 *v16;

    v1 = a5;
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != a3) goto continue_14301548b;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = (uint64_t)a2 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    return NULL;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = NULL;
                v17 = (uint64_t)v14 * 312;
                do {
                    if ((uint8_t)sub_14127e960(v15, a4, v1) == 0) goto continue_b15;
                    if (v16 != NULL) {
                        if ((uint8_t)sub_143015530(v15 + 272, v16) == 0) goto continue_b15;
                    }
                    v16 = v15 + 272;
                continue_b15:
                    v15 = v15 + 312;
                    v17 = v17 - 312;
                } while (v17 != 0);
                return (void *)v16;
            continue_14301548b:
                v18 = (v10 - 1) & v10;
                v10 = v18;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

int8_t sub_143015530(struct s_143015530_0 *a1, struct s_143015530_1 *a2)
{
    uint64_t rax;
    uint16_t v1, v2, v3, v4;
    uint8_t v5;
    int32_t v6;

    v1 = a1->f0x14_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        rax = sub_1409b1520(a1->f0x18_32);
        v2 = rax;
    }
    v3 = a2->f0x14_16;
    if (v3 != 0) {
        v4 = v3;
    } else {
        rax = sub_1409b1520(a2->f0x18_32);
        v4 = rax;
    }
    if (v2 > v4) {
        v5 = 1;
    } else if (v2 >= v4) {
        v6 = a1->f0x8_32;
        v5 = v6 > (int32_t)a2->f0x8_32;
    } else {
        v5 = 0;
    }
    return v5;
}
