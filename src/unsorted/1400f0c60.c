#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f0c60.h"
#include "unsorted/1400f03a0.h"
#include "unsorted/1400f05d0.h"
#include "unsorted/1400f0c20.h"
#include "unsorted/14257ed60.h"
#include "unsorted/144e76970.h"
#include "unsorted/144f7ca10.h"

void sub_1400f0c60(struct s_1400f0c60_0 *a1, struct s_1400f0c60_1 *a2, struct s_1400f0c60_2 *a3)
{
    struct s_1400f0c60_32 *v1;
    double v2, v4, v5, v6, v9, v10, v11, v18, v19;
    struct s_1400f0c60_33 *v3;
    struct s_1400f0c60_34 *v7;
    struct s_1400f0c60_35 *v8;
    struct s_1400f0c60_36 *v12;
    struct s_1400f0c60_38 *v13;
    struct s_1400f0c60_40 *v14;
    struct s_1400f0c60_41 *v15, *v20;
    struct s_1400f0c60_43 *v16;
    struct s_1400f0c60_44 *v17;

    v1 = (struct s_1400f0c60_32 *)a2->f0x0_64;
    v2 = a3->f0x30_f64;
    v3 = (struct s_1400f0c60_33 *)v1->f0x20_64;
    v4 = v3->f0x30_f64;
    if (v4 == v2) {
        v5 = v3->f0x38_f64;
        v6 = a3->f0x38_f64;
        if (v5 == v6) {
            sub_1400f05d0(a1, v1, a3->f0x10_64); return;
        }
    }
    v7 = (struct s_1400f0c60_34 *)v1->f0x8_64;
    v8 = (struct s_1400f0c60_35 *)v7->f0x20_64;
    v9 = v8->f0x30_f64;
    if (v9 == v2) {
        v10 = v8->f0x38_f64;
        v11 = a3->f0x38_f64;
        if (v10 == v11) {
            v12 = (struct s_1400f0c60_36 *)sub_14257ed60(a2);
            v13 = *(ptr_u *)*(uint64_u *)(v12->f0x8_64 + 16);
            v14 = *(ptr_u *)(v13->f0x0_64 + 8);
            v15 = (struct s_1400f0c60_41 *)v14->f0x10_64;
            if (v13->f0x20_32 != 0) {
                sub_144f7cf10(a1, v13);
                if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v14) == 0) {
                    a1->f0x8_32 = 1;
                    return;
                }
                v14 = *(ptr_u *)(v15->f0x8_64 + 24);
            }
            if ((uint32_t)sub_144f7d460(a1->f0x0_64, a3->f0x10_64, v14) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
            v16 = (struct s_1400f0c60_43 *)v15->f0x20_64;
            v17 = *(ptr_u *)(v15->f0x8_64 + 32);
            v18 = v16->f0x30_f64;
            v19 = v17->f0x30_f64;
            if (!(v18 > v19)) {
                if (f64_lessgreater(v19, v18)) {
                    v20 = NULL;
                } else if (f64_unordered(v19, v18)) {
                    v20 = NULL;
                } else if (v16->f0x38_f64 >= v17->f0x38_f64) {
                    v20 = v15;
                } else {
                    v20 = NULL;
                }
            } else {
                v20 = v15;
            }
            sub_144f7d000(a1, v12, v14->f0x10_64, v15, v20, 1);
            return;
        }
    }
    if (sub_144e76a70(a1->f0x0_64, v7) == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    if (a2->f0x20_32 != 0) {
        if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v1->f0x10_64) == 0) {
            a1->f0x8_32 = 1;
            return;
        }
        a2->f0x20_32 = 0;
    }
    if ((uint32_t)sub_144f7d460(a1->f0x0_64, a3->f0x10_64, v1) == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    sub_144f7cca0(a1, a3); return;
}
