#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411993f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14076ac80.h"
#include "unsorted/14087f680.h"
#include "unsorted/140c3c430.h"
#include "unsorted/144de7c70.h"

void sub_1411993f0(struct s_1411993f0_0 *a1, struct s_1411993f0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    int32_t v4;
    void *v6;
    struct s_1411993f0_32 *v8;
    struct s_140c3c8c0_2 *v9;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint32_u *)(a2->f0x8_64 + (v2 << 2));
            if (v4 < 0) goto continue_b10;
            v5 = a1->f0x1c_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)a1->f0x20_64;
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v6 + (v7 << 3)) == (uint32_t)v4) break;
                v7 = v7 + 1;
                if (v5 == v7) goto continue_b10;
            }
            v8 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3));
            v9 = (struct s_140c3c8c0_2 *)sub_144de7c70(v8->f0x5c4_32);
            if (v9 != NULL) {
                sub_141199490(a1, v8, v9);
                v3 = a2->f0x4_32;
            }
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a2->f0x4_32 = 0;
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

void sub_141199490(struct s_140c3c940_0 *a1, struct s_141199490_1 *a2, struct s_140c3c8c0_2 *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    sub_140c3c540(a2->f0x0_32, a2->f0x5f0_64, a3);
    v1 = (uint32_t)a2->f0x5c2_16 | 0x100;
    a2->f0x5c2_16 = v1;
    v2 = a2->f0x158_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, a2->f0x0_32, a3);
        v3 = a2->f0x5c2_16;
    }
    if ((a2->f0x5c0_8 & 2) == 0 && (v3 & 1) != 0) {
        sub_140c3c560((void *)a2 + 1072);
        v4 = (uint32_t)a2->f0x5c2_16 & 0xfffffffe;
        a2->f0x5c2_16 = v4;
        v3 = v4;
    }
    if (((uint8_t)v3 & 2) != 0) {
        sub_14087f680((void *)a2 + 1496);
        v3 = (uint32_t)a2->f0x5c2_16 & 0xfffffffd;
    }
    a2->f0x5c2_16 = v3 & 0xff7f;
    sub_140c3c940(a1, a2, 0xffffffff); return;
}
