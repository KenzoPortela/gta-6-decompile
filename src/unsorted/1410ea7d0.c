#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1410eaa40.h"
#include "unsorted/1410eaaf0.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1453b2fd0.h"
#include "unsorted/145430e70.h"
#include "unsorted/145464d60.h"

int32_t sub_1410ea7d0(struct class_146663950 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11, v14, v15, v16, v18, v22;
    struct s_14167d380_0 *v3;
    struct s_1410ea7d0_33 *v4;
    struct s_1410ea7d0_34 *v7;
    struct s_1410ea7d0_35 *v9;
    struct s_1410ea7d0_32 *v12;
    void *v13, *v19;
    uint64_t v17, v20;
    struct s_1410ea7d0_36 *v21;
    uint8_t local_48[24];

    if ((int8_t)a1->f0x1c2_8 < 0) {
        v1 = a1->f0x314_32;
        v2 = a1->f0x310_32;
        v3 = (struct s_14167d380_0 *)a1->f0x10_64;
        v4 = (struct s_1410ea7d0_33 *)sub_1410eaaf0(sub_1450fb340(a1->f0x140_32), v3, 1, v2, v1, 0);
        if (v4 != NULL) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_1453b2fd0(v5, 0, 1) != 0) {
                if ((uint8_t)sub_145464d60(v5) != 0) {
                    *(uint64_u *)&local_48[16] = a1->f0x1c8_64;
                    *(uint128_t *)local_48 = *(uint128_u *)((void *)a1 + 440);
                    if ((uint8_t)sub_14167d380(a1->f0x10_64, v4, local_48) != 0) {
                        sub_1446db7c0(a1, v4, a2, *(uint32_u *)&g_14a9518f4);
                    }
                    v6 = v4->f0x9c_32;
                    if ((uint8_t)sub_145430e70(v6, 161) != 0) {
                        v7 = (struct s_1410ea7d0_34 *)sub_144dd7540(v6);
                        if (v7 != NULL) {
                            if (v7->f0x4e4_32 == 0xac3482aa) {
                                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0x4fc_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v12 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
        } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v12 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
        } else {
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                v12 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
            } else {
                v12 = v13 + v10 * v9->f0x8_32;
            }
        }
    } else {
        v12 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
    }
    if (v12 == NULL) {
        return 0;
    }
    v14 = v12->f0x9c_32;
    if ((uint8_t)sub_1453b2fd0(v14, 0, 1) == 0) {
        v15 = 0x1ffff;
        v16 = 0;
        a1->f0x4fc_32 = v15;
        return v16;
    }
    if ((uint8_t)sub_145464d60(v14) == 0) {
        v15 = 0x1ffff;
        v16 = 0;
    } else {
        v17 = sub_1408e7f90(v12);
        v18 = a1->f0x310_32;
        v19 = (void *)sub_1450e1790(sub_1450fb340(a1->f0x140_32), v18);
        v20 = sub_1450e1760(v19, 0, a1->f0x314_32);
        if ((uint32_t)v17 == -1 || (uint32_t)v17 == (uint32_t)v20) {
            sub_1446db7c0(a1, v12, a2, *(uint32_u *)&g_14a9518f0);
            v21 = *(ptr_u *)&g_14abb6918;
            v22 = (uint32_t)(((uint64_t)v12 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            v16 = 1;
        } else {
            v15 = 0x1ffff;
            v16 = 0;
        }
    }
    a1->f0x4fc_32 = v15;
    return v16;
}
