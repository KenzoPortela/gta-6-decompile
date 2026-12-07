#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205edc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_142dc68a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_14205edc0(uint32_t a1)
{
    struct s_14205edc0_32 *v1;
    struct s_14205edc0_33 *v2;
    void *v3, *v7, *v9;
    uint32_t v4, v5, v6, v8, v10, v11, v13;
    struct s_14205edc0_34 *v12;

    v1 = (struct s_14205edc0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14205edc0_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v4 = v2->f0x4f0_32 - 1;
    v3 = (void *)v2->f0x4f8_64;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_14205eeba;
        v9 = v7 + 16;
        v10 = (uint16_t)v8;
        do {
            v11 = ctz32(v10);
            if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 0x12110fe4) goto continue_14205eeaf;
            v12 = *(ptr_u *)(v3 + (uint64_t)(((v6 << 4) | v11) >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 24);
            if (v12 == NULL || v12->f0xc_32 == 0 || v12->f0xf8_32 != 2) {
                return;
            }
            *(uint128_u *)((void *)v12 + 696) = 0;
            v12->f0x288_64 = 0xbf800000bf800000;
            v12->f0x290_16 = 0;
            v12->f0x295_32 = 0;
            sub_142dc68a0(v12); return;
        continue_14205eeaf:
            v13 = (v10 - 1) & v10;
            v10 = v13;
        } while (v10 != 0);
    continue_14205eeba:
        v5 = v6 + 1;
    }
}
