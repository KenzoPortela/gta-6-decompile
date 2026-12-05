#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c6f530.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1405df560.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14558bf40.h"

void sub_140c6f530(struct s_140c6f530_0 *a1, uint64_t a2)
{
    struct s_140c6f530_33 *v1;
    struct s_140c6f530_34 *v2;
    struct s_140c6f530_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 185) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 1472);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c6f530_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1499aad80;
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140c6f530_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(v2, v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}
