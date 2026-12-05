#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093d2e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403c9470.h"
#include "unsorted/14093d500.h"
#include "unsorted/143c7ff70.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/145145d00.h"
#include "unsorted/14597e660.h"

void sub_14093d2e0(struct s_14093d2e0_0 *a1)
{
    struct s_14093d2e0_36 *v1;
    uint64_t v2, v5;
    struct s_14093d2e0_32 *v3, *v11;
    struct s_14093d2e0_37 *v4;
    bool v6;
    int8_t v7;
    struct s_14093d2e0_33 *v8;
    void *v9;
    struct s_144d9e2f0_0 *v10;
    struct s_144d9e2f0_0 *v12;

    if ((a1->f0xa4_8 & 2) == 0) {
        return;
    }
    if (a1->f0x9e_8 == 0) {
        if (a1->f0x68_64 != 0) {
            v1 = (struct s_14093d2e0_36 *)sub_144f12500(*(uint32_u *)(a1->f0x38_64 + 156));
            if (v1 != NULL) {
                v2 = sub_144eda750(((struct s_140004b40_0 *)(v1->f0x1b0_64)), 3);
                if (v2 == a1->f0x68_64) {
                    ((struct class_14651e490 *)((struct class_14651e490 *)v1))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
            }
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 96)), 0);
        }
    }
    v3 = (struct s_14093d2e0_32 *)a1->f0x58_64;
    if (v3 == NULL) {
        a1->f0x9e_8 = 0;
    }
    if (a1->f0x9f_8 == 0) {
        if (a1->f0x78_64 != 0) {
            v4 = (struct s_14093d2e0_37 *)sub_144f12500(*(uint32_u *)(a1->f0x38_64 + 156));
            if (v4 != NULL) {
                v5 = sub_144eda750(((struct s_140004b40_0 *)(v4->f0x1b0_64)), 3);
                if (v5 == a1->f0x78_64) {
                    ((struct class_14651e490 *)((struct class_14651e490 *)v4))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
            }
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 112)), 0);
            v3 = (struct s_14093d2e0_32 *)a1->f0x58_64;
        }
    }
    v6 = v3 == NULL;
    if (v6) {
        a1->f0x9f_8 = 0;
    }
    v7 = a1->f0xa4_8;
    if ((v7 & 1) == 0) {
        return;
    }
    if (((v7 < 0) & (v3 != NULL)) != 0) {
        sub_14093d500(a1); return;
    }
    v8 = (struct s_14093d2e0_33 *)a1->f0x50_64;
    if (v8 == NULL) {
        sub_14093d500(a1); return;
    }
    if (v8->f0x8_64 == 0) {
        sub_14093d500(a1); return;
    }
    v9 = *(ptr_u *)(v8->f0x1d0_64 + 8);
    if (a1->f0x9c_8 == 1) {
        if (v6) {
            v10 = (struct s_144d9e2f0_0 *)sub_145146ef0(v9, 0xf6c5bd63, 0, 1);
        } else {
            v10 = (struct s_144d9e2f0_0 *)sub_140380580(((struct s_1400199d0_0 *)(v3->f0x50_64)), 0xf6c5bd63);
        }
        if (v10 != NULL) {
            a1->f0x9e_8 = (uint8_t)sub_143c7ff70(a1, 0, v10);
        }
    }
    if (a1->f0x9d_8 != 1) {
        sub_14093d500(a1); return;
    }
    v11 = (struct s_14093d2e0_32 *)a1->f0x58_64;
    if (v11 == NULL) {
        v12 = (struct s_144d9e2f0_0 *)sub_145146ef0(v9, 0x1216b0d8, 0, 1);
    } else {
        v12 = (struct s_144d9e2f0_0 *)sub_140380580(((struct s_1400199d0_0 *)(v11->f0x50_64)), 0x1216b0d8);
    }
    if (v12 != NULL) {
        a1->f0x9f_8 = (uint8_t)sub_143c7ff70(a1, 1, v12);
    }
    sub_14093d500(a1); return;
}
