#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111a8d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

uint64_t class_146483380::vf1(struct s_14111a8d0_1 *a2)
{
    struct s_14111a8d0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8, *v11;
    uint64_t v4, v9;
    struct s_14111a8d0_33 *v5;
    struct s_144e6e530_1 *v6;
    struct class_146600350 *v10;

    v1 = (struct s_14111a8d0_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b14;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b13;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b13;
            v6 = (struct s_144e6e530_1 *)sub_14111a9c0(((struct s_14111a9c0_0 *)(v5)), ((struct s_140014c60_34 *)(a2)));
            v7 = this->f0x14_32;
            if (v7 == 0) {
                return 0;
            }
            v8 = (void *)this->f0x18_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            for (;;) {
                v10 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                if (v10 == NULL) break;
                if ((uint8_t)sub_14519fae0(v10, v6) != 0) break;
                if (v9 == 24) {
                    return 0;
                }
                v8 = ((char *)(v8)) + 24;
                v9 = v9 - 24;
            }
            v11 = *(ptr_u *)(((char *)(v8)) + 16);
            if (v11 == NULL) {
                return 0;
            }
            return VCALL(v11, 1)(v11, a2);
        continue_b13:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b14:
        v1 = (struct s_14111a8d0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return 0;
}

void *sub_14111a9c0(struct s_14111a9c0_0 *a1, struct s_14111a9c0_1 *a2)
{
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x38_64 = a2->f0x18_64;
    return (void *)a1->f0x20_64;
}
