#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140215e40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/14205aeb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"

void sub_140215e40(struct class_14647e5f0 *a1)
{
    uint32_t v1, v5, v6, v8, v11;
    void *v2, *v12;
    uint64_t v3, v7, v9, v13;
    struct s_140215e40_32 *v4;
    struct s_140215e40_34 *v10;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3 + 8);
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 != 1) goto continue_b5;
        VCALL(v4, 1)(v4);
        v6 = v4->f0xc_32;
        v4->f0xc_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v4, 2)(v4);
        }
    continue_b5:
        v3 = v3 + 16;
    } while ((uint64_t)v1 << 4 != v3);
    v7 = a1->f0x38_64;
    a1->f0x34_32 = 0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v8 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v9 = sub_14074f4f0(v8);
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_140215e40_34 *)a1->f0x8_64;
    v11 = v10->f0x14_32;
    if (v11 != 0) {
        v12 = (void *)v10->f0x18_64;
        v13 = 0;
        for (;;) {
            sub_140215f20(v9, *(uint32_u *)(v12 + v13));
            v13 = v13 + 8;
            if ((uint64_t)v11 << 3 == v13) break;
        }
    }
    return;
}

void sub_140215f20(uint64_t a1, uint32_t a2)
{
    if (a2 == 0x1a10b2a1) {
        sub_14205aeb0(a1); return;
    }
    return;
}
