#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032bf50.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e24ee0.h"

void sub_14032bf50(struct s_14032bf50_0 *a1, struct s_14032bf50_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v10, v14;
    uint16_t v3, v4, v8, v13;
    struct s_14032bf50_33 *v6;
    uint32_t v7, v9, v15;
    struct s_14032bf50_34 *v11;
    struct s_14032bf50_36 *v12;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    if (a2->f0x10_32 == 0) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v1 = sub_144e25cf0(a2, a3);
    if ((uint16_t)v1 == 0xffff) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v2 = *(uint64_u *)(a2->f0x1a8_64 + 32) + (int64_t)(int16_t)v1 * 112;
    v3 = *(uint16_u *)(v2 + 28);
    v4 = *(uint16_u *)(v2 + 26);
    if (v3 == v4) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v5 = 0;
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = 0;
    do {
        v8 = (uint16_t)(v5 + sub_14002ca80(a2->f0x170_64, a2->f0x1a8_64, (uint16_t)v1));
        sub_14032bdc0(a2->f0x10_32, a1, v8);
        v9 = a1->f0x0_32;
        v10 = v6->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b15;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b15;
        v12 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v12 == NULL) goto continue_b15;
        if (v12->f0x10_8 == 6) {
            v13 = a1->f0x4_16;
            if (v13 != 0xfffe) {
                v14 = sub_1403dc2f0(v11, v13);
                v6 = *(ptr_u *)&g_14abbf348;
                if ((uint16_t)v14 == 0xffff || (uint16_t)v14 >= v12->f0x9a_16) goto continue_b15;
                if (*(uint64_u *)(v12->f0x70_64 + ((uint64_t)(uint16_t)v14 << 3)) == 0) goto continue_b15;
            }
        }
        if (v7 == a4) {
            return;
        }
        v7 = v7 + 1;
    continue_b15:
        v15 = (uint32_t)v5 + 1;
        v5 = v15;
    } while ((uint16_t)(v3 - v4) != (uint16_t)v15);
    a1->f0x0_64 = 0xffffffff00000000;
    return;
}
