#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140469440.h"
#include "unsorted/140014250.h"
#include "unsorted/14003b530.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/140391380.h"
#include "unsorted/145293160.h"

void sub_140469440(struct s_140469440_0 *a1, uint8_t a2)
{
    bool v1;
    uint32_t v2, v6, v14, v17, v26, v29, v32;
    void *v3, *v4, *v9, *v10, *v12, *v13, *v20, *v22, *v23, *v25;
    uint64_t v5, v8, v11, v15, v19, v21, v24, v27, v30, v34;
    struct s_140469440_32 *v7;
    struct s_140469440_33 *v16;
    struct s_140469440_34 *v18;
    struct s_140469440_35 *v28;
    struct s_140469440_36 *v31;
    struct s_140469440_37 *v33;

    v1 = a2 == 0;
    a1->f0x3d_8 = (v1 << 2) | (a2 == 3) | ((a2 < 2) << 1) | (a1->f0x3d_8 & 0xf8);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        sub_145293160(a1); return;
    }
    if (a2 == 2) {
        v3 = (void *)a1->f0x30_64;
        v4 = (void *)(a1->f0x20_64 + 44);
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v4;
            if ((~v6 & 0x3fffff) != 0) {
                v7 = *(ptr_u *)sub_14003b530(&g_14a92e700, v6);
                if (v7 != NULL) {
                    v8 = *(uint64_u *)v7->f0x30_64;
                    goto continue_b10;
                }
            }
            v8 = 0;
        continue_b10:
            v9 = v3 + v5;
            *(uint64_u *)v9 = v8;
            *(uint64_u *)(v9 + 24) = 0;
            *(uint64_u *)(v9 + 48) = 0;
            v5 = v5 + 80;
            if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) == v5) {
                sub_145293160(a1); return;
            }
            v4 = v4 + 272;
        }
    }
    if (a2 == 1) {
        v10 = (void *)a1->f0x20_64;
        v11 = 0;
        v12 = (void *)a1->f0x30_64;
        for (;;) {
            v13 = v10 + v11;
            v14 = *(uint32_u *)(v13 + 44);
            if ((~v14 & 0x3fffff) == 0) {
                v15 = 0;
            } else {
                v16 = *(ptr_u *)sub_14003b530(&g_14a92e700, v14);
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v15 = *(uint64_u *)v16->f0x30_64;
                }
            }
            *(uint64_u *)v12 = v15;
            v17 = *(uint32_u *)(v13 + 40);
            if ((~v17 & 0x3fffff) != 0) {
                v18 = *(ptr_u *)sub_14003b530(&g_14a92e700, v17);
                if (v18 != NULL) {
                    v19 = *(uint64_u *)v18->f0x30_64;
                    goto continue_b19;
                }
            }
            v19 = 0;
        continue_b19:
            *(uint64_u *)(v12 + 24) = v19;
            *(uint64_u *)(v12 + 48) = 0;
            v11 = v11 + 272;
            if ((uint64_t)v2 * 272 == v11) {
                sub_145293160(a1); return;
            }
            v12 = v12 + 80;
        }
    }
    v20 = (void *)a1->f0x30_64;
    if (!v1) {
        v21 = 0;
        for (;;) {
            v22 = v20 + v21;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)(v22 + 24) = 0;
            *(uint64_u *)(v22 + 48) = 0;
            v21 = v21 + 80;
            if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) == v21) {
                sub_145293160(a1); return;
            }
        }
    }
    v23 = (void *)a1->f0x20_64;
    v24 = 0;
    do {
        v25 = v23 + v24;
        v26 = *(uint32_u *)(v25 + 44);
        if ((~v26 & 0x3fffff) == 0) {
            v27 = 0;
        } else {
            v28 = *(ptr_u *)sub_14003b530(&g_14a92e700, v26);
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v27 = *(uint64_u *)v28->f0x30_64;
            }
        }
        *(uint64_u *)v20 = v27;
        v29 = *(uint32_u *)(v25 + 40);
        if ((~v29 & 0x3fffff) == 0) {
            v30 = 0;
        } else {
            v31 = *(ptr_u *)sub_14003b530(&g_14a92e700, v29);
            if (v31 == NULL) {
                v30 = 0;
            } else {
                v30 = *(uint64_u *)v31->f0x30_64;
            }
        }
        *(uint64_u *)(v20 + 24) = v30;
        v32 = *(uint32_u *)(v25 + 48);
        if ((~v32 & 0x3fffff) != 0) {
            v33 = *(ptr_u *)sub_14003b530(&g_14a92e700, v32);
            if (v33 != NULL) {
                v34 = *(uint64_u *)v33->f0x30_64;
                goto continue_b31;
            }
        }
        v34 = 0;
    continue_b31:
        *(uint64_u *)(v20 + 48) = v34;
        v24 = v24 + 272;
        v20 = v20 + 80;
    } while ((uint64_t)v2 * 272 != v24);
    sub_145293160(a1); return;
}
