#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a1d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14005c400.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400f2070.h"
#include "unsorted/140217e10.h"
#include "unsorted/14108dca0.h"
#include "unsorted/1448a5880.h"
#include "unsorted/1448aa100.h"

void sub_1402a1d30(struct s_1402a1d30_0 *a1, struct class_14668b620 *a2)
{
    uint32_t v1, v10, v18, v19, v23;
    uint64_t v2, v12, v15, v16, v20, v24;
    uint8_t v3, v8, v13, v22, v26;
    struct s_1402a1d30_32 *v4, *v5;
    struct s_1402a1d30_34 *v6;
    struct s_1402a1d30_35 *v7;
    void *v9;
    struct s_1402a1d30_36 *v11;
    struct s_1402a1d30_37 *v14;
    int32_t v17;
    struct s_1402a1d30_38 *v21;
    struct s_1402a1d30_39 *v25;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint32_t local_3c;

    v1 = (uint32_t)a2->vt->vf7(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14108dca0(a1, __noarg);
        v2 = 1;
    }
    local_48 = 0;
    v3 = 1;
    v4 = (struct s_1402a1d30_32 *)a2->f0x50_64;
    if (v4 != NULL) {
        if (*(uint32_u *)(VCALL(v4, 16)(v4)   + 96) == 13) {
            v5 = (struct s_1402a1d30_32 *)a2->f0x50_64;
            *(uint32_u *)local_4c = 0;
            v6 = (struct s_1402a1d30_34 *)a1->f0x20_64;
            sub_140019da0(v5->f0x6b0_32, &local_3c);
            sub_1448a5880(v6->f0x98_64, local_3c, &local_48, local_4c);
            v7 = (struct s_1402a1d30_35 *)local_48;
            if (v7 != NULL) {
                v8 = *(uint8_t *)local_4c;
                sub_1448ae170(a1, v7, v8);
                v9 = (void *)v7 + ((uint64_t)v8 << 3);
                *(uint64_u *)(v9 + 64) = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
                *(uint64_u *)(v9 + 112) = a1->f0x30_64;
                if (v8 == 0) {
                    v7->f0xa0_64 = a1->f0x20_64 + 176;
                }
                v10 = a1->f0x10_32;
                a1->f0x10_32 = v10 - 1;
                v11 = *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 0x13148);
                v12 = (uint64_t)a1 + ((uint64_t)((uint32_t)(((uint64_t)v11 - (uint64_t)a1 - 1352) >> 3) * 0xeeeeeeef) << 1) + 64;
                *(uint16_u *)v12 = *(uint16_u *)v12 | (uint16_t)((uint32_t)8192 << (v11->f0xa_8 & 0x1f));
                v13 = v11->f0xa_8 + 1;
                v11->f0xa_8 = v13;
                *(ptr_u *)((void *)v11 + ((uint64_t)v13 << 3) + 8) = v7;
                v7->f0x8_16 = v7->f0x8_16 + 1;
                v3 = 0;
            }
        }
    }
    v14 = (struct s_1402a1d30_37 *)sub_1400f2070(a1, (uint16_t)((uint32_t)31 >> ((5 - (uint8_t)v2) & 0x1f)));
    v14->f0x0_64 = (uint64_t)sub_1448b3640;
    v14->f0x8_32 = 0;
    v14->f0xc_16 = 1280;
    v14->f0x50_64 = a1->f0x38_64;
    v14->f0x58_64 = (uint64_t)a2;
    v14->f0x60_64 = a1->f0x30_64;
    v14->f0x68_32 = v2;
    v14->f0x70_64 = a1->f0x20_64 + 176;
    if (v3 == 0) {
        *(ptr_u *)((void *)a1 + ((uint64_t)(a1->f0x4_32 - 1) << 3) + 0x15d20) = v14;
        v14->f0xd_8 = 16;
        v15 = a1->f0x10_32 + 1;
        v16 = v15;
    } else {
        v17 = v2 - 1;
        if (v17 < 1) {
            v15 = a1->f0x10_32;
            v2 = (v2 & 0xffffffffffff0000) | 1;
        } else {
            v18 = a1->f0x10_32;
            v19 = a1->f0x14_32;
            v20 = (uint64_t)(uint32_t)v17 + 5;
            for (;;) {
                v15 = v18 - 1;
                v21 = *(ptr_u *)((void *)a1 + ((uint64_t)v18 << 3) + 0x13148);
                v22 = v21->f0xa_8;
                v21->f0xa_8 = v22 + 1;
                *(ptr_u *)((void *)v21 + ((uint64_t)v22 << 3) + 16) = v14;
                v23 = v19 - 1;
                v24 = *(uint32_u *)((void *)a1 + ((uint64_t)v19 << 2) + 0x156c8);
                *(uint64_u *)((void *)v14 + (v20 << 3)) = v24;
                *(ptr_u *)((void *)a1 + (v24 << 3) + 0x14a48) = v14;
                if (v20 - 5 > 1) {
                    v18 = v15;
                    v19 = v23;
                    v20 = v20 - 1;
                } else {
                    break;
                }
            }
            a1->f0x14_32 = v23;
        }
        v16 = (uint32_t)v15;
        v25 = *(ptr_u *)((void *)a1 + (v16 << 3) + 0x13148);
        v26 = v25->f0xa_8;
        v25->f0xa_8 = v26 + 1;
        *(ptr_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16) = v14;
        v14->f0x8_16 = v2;
    }
    v14->f0x28_64 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    a1->f0x10_32 = v15;
    *(ptr_u *)((void *)a1 + (v16 << 3) + 0x13148) = v14;
    return;
}
