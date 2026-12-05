#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a3d70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/144f9fd70.h"

void sub_1411a3d70(struct s_1411a3d70_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11, v14;
    uint64_t v2, v8;
    struct s_144fa4cb0_1 *v3;
    struct s_1411a3d70_32 *v4;
    struct s_1411a3d70_33 *v9;
    void *v12;
    struct s_1411a3d70_34 *v13;

    a1->f0x7d_8 = a1->f0x7d_8 | 8;
    v1 = a1->f0xa8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144fa4cb0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_1401af930(v3, (void *)a1 + 124, (void *)a1 + 8, (void *)a1 + 126);
    v7 = a1->f0xa8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 != NULL) {
        v13 = (struct s_1411a3d70_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v12 + (uint32_t)v8 * v9->f0x8_32, 0);
        if (v13 != NULL) {
            v14 = v13->f0x158_32;
            if (v14 != 0) {
                a1->f0x4_32 = v14;
            }
        }
    }
    return;
}
