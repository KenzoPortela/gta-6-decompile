#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c65620.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403925a0.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/144db7b80.h"

void *sub_140c65620(struct s_140c65700_1 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    uint32_t local_c;

    sub_140c65700(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_147bdcfd0;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_147bdcfd8;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != v1) goto continue_140c6569e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return (void *)((v12 != -1 ? (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 16 : 0) + 8);
            continue_140c6569e:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}

void sub_140c65700(void *a1, struct s_140c65700_1 *a2)
{
    struct s_140c65700_32 *v1;
    uint32_t v2, v3, v5;
    struct s_140c65700_33 *v4;

    v1 = (struct s_140c65700_32 *)sub_144db7b80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x25c_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v4 = (struct s_140c65700_33 *)sub_140b44ec0(a2);
    if (v4 != NULL) {
        v5 = v4->f0x28_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}
