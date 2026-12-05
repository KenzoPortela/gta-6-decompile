#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/140003730.h"
#include "unsorted/140049600.h"

int32_t sub_14047ccb0(struct s_14047ccb0_0 *a1)
{
    uint32_t v1, v3, v7, v15, v16, v17;
    struct s_14047ccb0_32 *v2;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v9, v13, v14;
    struct s_14047ccb0_33 *v8;
    uint32_t v10;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14aae38b8;
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != v1) goto continue_14047cd0d;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                v9 = v8->f0x28_64 + 32;
                return *(uint32_u *)v9;
            continue_14047cd0d:
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) {
                    return 0;
                }
            }
        }
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v8 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v8 : (uint64_t)v16) + 32);
            if (v17 == v1) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                v9 = v8->f0x28_64 + 32;
                return *(uint32_u *)v9;
            }
            if (v17 > v1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    v9 = (uint64_t)a1 + 20;
    return *(uint32_u *)v9;
}
