#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1404f18e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void *sub_1404f17e0(struct s_1404f17e0_0 *a1)
{
    struct s_1404f17e0_32 *v1;
    struct s_1404f17e0_33 *v2;
    struct s_1404f17e0_36 *v3;
    uint32_t v4, v10;
    void *v5, *v7, *v11;
    uint64_t v6, v12;
    struct s_1404f17e0_34 *v8;
    struct s_1404f17e0_35 *v9;

    v1 = (struct s_1404f17e0_32 *)sub_144f96a30(a1->f0x80_64);
    if (v1 == NULL) {
        return sub_1404f18e0(sub_144e6ea00(a1, 0));
    }
    v2 = (struct s_1404f17e0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1404f17e0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b17;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0xc5a55dbb)   != 0) {
                        return v7;
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b17:
            v3 = (struct s_1404f17e0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return sub_1404f18e0(sub_144e6ea00(a1, 0));
            }
        }
    }
    v8 = (struct s_1404f17e0_34 *)v1->f0x10_64;
    if (v8 == NULL) {
        return sub_1404f18e0(sub_144e6ea00(a1, 0));
    }
    v9 = (struct s_1404f17e0_35 *)v8->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b10;
        v11 = (void *)v9->f0x10_64;
        v12 = 0;
        do {
            v7 = *(ptr_u *)(v11 + v12);
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 0)(v7, 0xc5a55dbb)   != 0) {
                    return v7;
                }
            }
            v12 = v12 + 8;
        } while ((uint64_t)v10 << 3 != v12);
    continue_b10:
        v9 = (struct s_1404f17e0_35 *)v9->f0x28_64;
    } while (v9 != NULL);
    return sub_1404f18e0(sub_144e6ea00(a1, 0));
}
