#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140976720.h"
#include "unsorted/140018d40.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140341f70.h"
#include "unsorted/1405d88b0.h"
#include "unsorted/140952140.h"
#include "unsorted/144d9db40.h"

void sub_140976720(struct s_140976720_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140976720_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;
    uint16_t v14;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_140976798;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                if ((uint8_t)sub_140244f40(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20, 0) != 0) {
                    return;
                }
                v13 = sub_140241960((uint8_t)a1->f0x8_32, a1->f0x10_64, a3, a4);
                v14 = (uint16_t)sub_140341f70(a1->f0x10_64);
                sub_1402d9100((void *)a1 + 24, a2, (uint32_t)v13, (__clobbered_r9 & 0xffffffffffffff00) | 1, v14);
                if ((uint8_t)sub_144d9db40(a1->f0x18_64) == 0) {
                    return;
                }
                sub_140952140(a1); return;
            continue_140976798:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
