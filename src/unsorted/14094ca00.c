#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094ca00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14094cc20.h"
#include "unsorted/144f998c0.h"
#include "unsorted/145072460.h"

int8_t sub_14094ca00(void)
{
    sub_14094ca10();
    return 1;
}

void sub_14094ca10(void)
{
    int32_t v1, v16, v24;
    uint64_t v2, v4;
    uint32_t v3, v6, v7, v15, v17, v19, v23, v25;
    struct s_14094ca10_32 *v5;
    void *v8, *v9;
    struct s_14094ca10_33 *v10;
    struct s_14094ca10_34 *v11;
    struct s_14094ca10_35 *v12;
    uint8_t v13, v21;
    struct s_14094ca10_36 *v14;
    struct s_14094ca10_37 *v18;
    struct s_14094ca10_38 *v20;
    struct s_14094ca10_39 *v22;

    v1 = *(uint32_u *)&g_147b94400;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(g_147b943e0 + v2);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) goto continue_b9;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) goto continue_b9;
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) goto continue_b9;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b9;
            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
            sub_14094cc20(v9, 0);
            v10 = *(ptr_u *)(v9 + 40);
            if (v10 != NULL) {
                v10->f0x11b_8 = 0;
            }
        continue_b9:
            v2 = v2 + 4;
        } while ((uint64_t)((int64_t)v1 << 2) != v2);
    }
    *(uint32_u *)&g_147b94400 = 0;
    if ((uint8_t)sub_145073a20() != 0) {
        return;
    }
    v11 = *(ptr_u *)&g_14ab56e38;
    v12 = (struct s_14094ca10_35 *)v11->f0x28_64;
    if (v12 != NULL && *(uint32_u *)&g_147b94400 != 8) {
        v12->f0x11b_8 = 8;
        sub_14094cc20(v11, 1);
        v13 = v11->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)&g_147b94400;
        v17 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000;
        *(uint32_u *)&g_147b94400 = v16 + 1;
        *(uint32_u *)(g_147b943e0 + ((int64_t)v16 << 2)) = (((uint32_t)v13 & 0x1f) << 17) | v15 | v17;
    }
    v18 = (struct s_14094ca10_37 *)sub_144f99da0(v11->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)&g_147b94400;
    do {
        v20 = (struct s_14094ca10_38 *)v18->f0x28_64;
        if (v20 != NULL && v19 != 8) {
            v20->f0x11b_8 = 8;
            sub_14094cc20(v18, 1);
            v21 = v18->f0x30_8;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
            v23 = (uint32_t)(((uint64_t)v18 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v24 = *(uint32_u *)&g_147b94400;
            v25 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000;
            *(uint32_u *)&g_147b94400 = v24 + 1;
            *(uint32_u *)(g_147b943e0 + ((int64_t)v24 << 2)) = (((uint32_t)v21 & 0x1f) << 17) | v23 | v25;
            v19 = *(uint32_u *)&g_147b94400;
        }
        v18 = (struct s_14094ca10_37 *)sub_144f99dc0(v18->f0x9c_32);
    } while (v18 != NULL);
    return;
}
