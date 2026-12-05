#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee72b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/140394a60.h"
#include "unsorted/14053dc50.h"
#include "unsorted/1405d87b0.h"
#include "unsorted/14067e5b0.h"
#include "unsorted/14067e870.h"
#include "unsorted/1407cca10.h"
#include "unsorted/1407ccbd0.h"
#include "unsorted/141b8cda0.h"
#include "unsorted/143819af0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14503f300.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145305070.h"
#include "unsorted/145361940.h"
#include "unsorted/14546b690.h"

void sub_140ee72b0(struct s_140ee72b0_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1499aaba4;
    sub_140ee72d0((void *)a1 + 0x2b40); return;
}

void sub_140ee72d0(struct s_140ee72d0_0 *a1)
{
    struct s_140ee72d0_32 *v1;
    struct s_140ee72d0_34 *v2, *v7, *v8, *v9, *v16;
    uint32_t v3, v14, v17, v18, v19, v21, v22, v25;
    struct s_140ee72d0_33 *v4;
    struct s_14546b690_1 *v5;
    uint8_t v6, v15;
    struct s_140ee72d0_35 *v10;
    uint64_t v11, v23;
    void *v12, *v20;
    struct s_140ee72d0_36 *v13;
    struct s_14067e5b0_2 *v24;
    struct s_140ee72d0_37 *v26;

    v1 = (struct s_140ee72d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        v3 = a1->f0x10_32;
    } else {
        v4 = (struct s_140ee72d0_33 *)sub_144dd7540(v1->f0x9c_32);
        v2 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        v3 = a1->f0x10_32;
        if (v4 != NULL) {
            v5 = (struct s_14546b690_1 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                sub_14546b690((void *)a1 + 8, v5);
                v6 = 1;
                goto L_b10;
            }
            if (v2 == NULL) goto L_b9;
            sub_140004b40(&g_14abbf350);
            v7 = (struct s_140ee72d0_34 *)a1->f0x8_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, (void *)a1 + 8);
            }
            a1->f0x8_64 = 0;
            goto L_b49;
        }
    }
    if (v2 != NULL) {
        sub_140004b40(&g_14abbf350);
        v8 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
    L_b49:
        sub_144d9dab0(&g_14abbf350);
    }
L_b9:
    v6 = 0;
L_b10:
    v9 = (struct s_140ee72d0_34 *)a1->f0x8_64;
    if (v9 != NULL) {
        v10 = (struct s_140ee72d0_35 *)sub_144eb3780(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = a1->f0x0_64;
            if (v11 == 0) {
                v12 = (void *)sub_145305110(v10->f0x8_64, (uint32_t)(int8_t)v10->f0x40_8);
            } else {
                v13 = (struct s_140ee72d0_36 *)sub_140394a60(v10, v11);
                v12 = (void *)sub_145305110(v10->f0x8_64, (uint32_t)(int8_t)v10->f0x40_8);
                if (v13 != NULL) {
                    v14 = v13->f0x10_32;
                    v15 = 0;
                    goto L_b20;
                }
            }
            v15 = 0;
            goto L_b19;
        }
    }
    v12 = NULL;
    v15 = 1;
    v10 = NULL;
L_b19:
    v14 = 0;
    v13 = NULL;
L_b20:
    a1->f0x10_32 = v14;
    if (a1->f0xa38_8 == 0) {
        v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        if (v16 == v2 && v14 == v3) goto L_b24;
    }
    sub_141b8cda0(a1, v13, v12);
    v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
L_b24:
    if ((v6 | (v16 == NULL)) == 0) {
        v17 = a1->f0xa34_32;
        v18 = *(uint32_u *)&g_14abbef40;
        if (v17 == 0) {
            v19 = v18;
        } else {
            if (v18 - v17 < 0x4e21) goto L_b32;
            if (*(uint32_u *)&g_148fef204 != 0 && v15 == 0) {
                v20 = *(ptr_u *)&g_148fef208;
                do {
                    if (*(uint8_t *)(*(uint64_u *)v20 + 20) != 1) goto continue_b44;
                    v21 = (uint32_t)sub_144db6280(v10->f0x8_64);
                    if (v21 == 0) goto continue_b44;
                    v22 = 0;
                    do {
                        v23 = sub_14503f300((void *)v10 + 64, v22);
                        if (v23 != a1->f0x0_64) goto continue_b41;
                        v24 = (struct s_14067e5b0_2 *)sub_145305110(v10->f0x8_64, v22);
                        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, *(uint32_u *)*(uint64_u *)v20, v24, v12) != 0) {
                            sub_143819af0(a1, *(uint32_u *)*(uint64_u *)v20, 0);
                            goto continue_b44;
                        }
                    continue_b41:
                        v25 = v22 + 1;
                        v22 = v25;
                    } while (v21 != v22);
                continue_b44:
                    v20 = v20 + 8;
                } while ((uint64_t)v20 != ((uint64_t)*(uint32_u *)&g_148fef204 << 3) + *(uint64_u *)&g_148fef208);
                v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
                goto L_b25;
            }
            v19 = 0;
        }
        a1->f0xa34_32 = v19;
        goto L_b32;
    }
L_b25:
    a1->f0xa34_32 = 0;
    if (v16 == NULL) goto L_b34;
L_b32:
    v26 = (struct s_140ee72d0_37 *)sub_144ec2d10(v16->f0x9c_32);
    if (v26 != NULL) {
        v26->f0xf8_8 = 1;
    }
L_b34:
    a1->f0x85c_32 = 0;
    a1->f0x8e4_32 = 0;
    a1->f0x96c_32 = 0;
    sub_145361940(a1, v13, v12);
    a1->f0x9f0_64 = 3;
    sub_1405d87b0(a1);
    sub_1407cca10(a1); return;
}
