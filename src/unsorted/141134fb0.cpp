#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141134fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14065fa70.h"
#include "unsorted/14138c620.h"

void class_14651fcf0::vf1(struct s_140001440_32 *a2)
{
    sub_141134fc0(a2->f0x9c_32, this->f0x8_32); return;
}

void sub_141134fc0(uint32_t a1, uint32_t a2)
{
    struct s_141134fc0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = (struct s_141134fc0_32 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 96) != a2) goto continue_141135036;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                sub_14138cbe0(((struct s_140003fc0_0 *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 1552 + (v11 & 0xf) * 96 + 40))); return;
            continue_141135036:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
