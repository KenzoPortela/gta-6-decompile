#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036b0e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1432e5f40.h"
#include "unsorted/145ed96f0.h"

void sub_14036b0e0(void)
{
    struct s_14036b0e0_32 *v1;
    uint32_t v2, v5, v7, v10, v12, v16;
    void *v3, *v8, *v13, *v14;
    uint64_t v4, v9, v15;
    struct s_14036b0e0_33 *v6;
    struct s_14036b0e0_34 *v11;

    v1 = (struct s_14036b0e0_32 *)sub_145ed96f0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + v4);
            sub_1432e5f40(v5 == 0 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5);
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v6 = (struct s_14036b0e0_33 *)sub_145ed9780();
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v8 + v9);
            sub_1432e6a60(v10 == 0 ? (uint64_t)v10 : *(uint64_u *)&g_14ab83ec0 + v10);
            v9 = v9 + 4;
        } while ((uint64_t)v7 << 2 != v9);
    }
    v11 = (struct s_14036b0e0_34 *)sub_145ed9810();
    v12 = v11->f0x4_32;
    if (v12 != 0) {
        v13 = (void *)v11->f0x8_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(v13 + v15);
            sub_1432e6f00(v16 == 0 ? (uint64_t)v16 : (uint64_t)v14 + v16);
            v15 = v15 + 4;
        } while ((uint64_t)v12 << 2 != v15);
    }
    return;
}
