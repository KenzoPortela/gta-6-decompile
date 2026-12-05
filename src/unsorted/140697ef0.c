#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140697ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144ffe680.h"

int32_t sub_140697ef0(struct s_140697ef0_0 *a1)
{
    struct s_140697ef0_32 *v1;
    struct s_140697ef0_33 *v2;
    uint32_t v3, v7, v10, v11, v14;
    void *v4, *v12, *v13, *v15;
    uint64_t v5, v8, v16;
    struct s_140697ef0_34 *v6;
    struct s_140697ef0_35 *v9;
    struct s_140698040_0 *v17;

    v1 = (struct s_140697ef0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140697ef0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if (v6 == NULL) goto continue_b20;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x1da56761)   == 0) goto continue_b20;
                v7 = v6->f0x48_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    return 0;
                }
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    return 0;
                }
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                    return 0;
                }
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    return 0;
                }
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
                if (*(uint8_t *)(v13 + 48) != 2 || a1->f0x30_64 != *(uint64_u *)(v13 + 168)) {
                    return 0;
                }
                if ((uint8_t)sub_144ffe680(*(uint32_u *)(v13 + 156)) == 0) {
                    return 0;
                }
                v14 = a1->f0x3c_32;
                if (v14 == 0) {
                    return 1;
                }
                v15 = (void *)a1->f0x40_64;
                v16 = 0;
                for (;;) {
                    v17 = *(ptr_u *)(v15 + v16);
                    if (v17 != NULL) {
                        sub_140698040(v17);
                    }
                    v16 = v16 + 8;
                    if ((uint64_t)v14 << 3 == v16) {
                        return 1;
                    }
                }
            continue_b20:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
        v2 = (struct s_140697ef0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}

void sub_140698040(struct s_140698040_0 *a1)
{
    struct s_140698040_32 *v1;

    if (a1->f0x48_8 == 1) {
        v1 = (struct s_140698040_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x50_64 != 0) {
            VCALL(a1, 9)(a1, v1); return;
        }
    }
    return;
}
