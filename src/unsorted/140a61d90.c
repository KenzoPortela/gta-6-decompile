#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a61d90.h"

void *sub_140a61d90(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;
    uint64_t v14;

    if (a1 == 0) {
        return (void *)0x36cd9e35;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a3) goto continue_140a61e49;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return (void *)0x36cd9e35;
                }
                return (void *)(uint64_t)*(uint32_u *)(a2 + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 36);
            continue_140a61e49:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0x36cd9e35;
            break;
        }
        v5 = v6 + 1;
    }
    return (void *)v14;
}
