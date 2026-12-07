#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"

int32_t sub_1425c7eb0(struct s_1425c7eb0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint8_t v15, v16;

    if (__builtin_expect(!!(a1->f0x6c_8 == 1 && a1->f0x72_16 == 0xffff), 1)) {
        v1 = *(uint32_u *)&g_1476611b8;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1->f0x0_64;
        v3 = *(ptr_u *)&g_1476611c0;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 24) == v2) {
                        if ((v13 | (v7 << 4)) != -1) {
                            rax = v4;
                            goto break_b11;
                        }
                        return v4;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return v4;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v15 = a1->f0x6d_8;
    if ((v15 & 5) == 1) {
        return (rax & 0xffffffffffffff00) | v15;
    }
    v16 = v15 & 0xfb;
    a1->f0x6d_8 = (~v15 & 1) | v16;
    return (rax & 0xffffffffffffff00) | v16;
}
