#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411356a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140070440.h"
#include "unsorted/140804e40.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1455db8cc.h"

void sub_1411356a0(struct s_1411356a0_0 *a1, struct s_1411356a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v13, *v18, *v20, *v21, *v24, *v27, *v32;
    uint8_t v2;
    uint32_t v4, v6, v7, v9, v11, v14, v15, v17, v22, v25, v26, v30, v33, v34;
    bool v5;
    uint64_t v10, v12, v16, v19, v23, v28, v31, v35;
    struct class_1465d2220 *v29;
    struct s_144ecff30_0 *v36;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    if (a1->f0x40_8 != 0) {
        return;
    }
    local_48 = a3;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (void *)VCALL(v1, 4)(v1, a1);
        if (v3 == NULL) {
            v2 = 0;
            v3 = NULL;
        } else {
            VCALL(v3, 4)(v3, a3, a4);
            v2 = (uint8_t)VCALL(v3, 0)(v3, 0x24e7293a);
        }
    }
    v4 = a1->f0x8_32;
    v5 = v3 == NULL;
    v6 = a1->f0xc_32 + 1 - v5 + a2->f0x4_32 + (~v2 & (a1->f0x28_64 == 0));
    if (v4 >= v6) {
        v7 = v4;
    } else {
        v8 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v9 = a1->f0xc_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x10_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x8_32 = v6;
        v7 = v6;
    }
    if (!v5) {
        v11 = a1->f0xc_32;
        if (v11 != v7) {
            v12 = v11;
            v13 = (void *)a1->f0x10_64;
        } else {
            v14 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a1->f0xc_32;
            if (v15 != 0) {
                memcpy(v13, a1->f0x10_64, (uint64_t)v15 << 3);
            }
            v16 = a1->f0x10_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x8_32 = v14;
            v12 = a1->f0xc_32;
        }
        a1->f0xc_32 = v12 + 1;
        *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v3;
    }
    v17 = a2->f0x4_32;
    if (v17 != 0) {
        v18 = (void *)a2->f0x8_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v19);
            if (v20 == NULL) goto continue_b26;
            v21 = (void *)VCALL(v20, 4)(v20, a1);
            VCALL(v21, 4)(v21, a3, a4);
            v22 = a1->f0xc_32;
            if (v22 != a1->f0x8_32) {
                v23 = v22;
                v24 = (void *)a1->f0x10_64;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = a1->f0xc_32;
                if (v26 != 0) {
                    v27 = (void *)a1->f0x10_64;
                    local_50 = (uint64_t)v24;
                    memcpy(v24, v27, (uint64_t)v26 << 3);
                }
                v28 = a1->f0x10_64;
                if (v28 != 0) {
                    local_50 = (uint64_t)v24;
                    sub_144d9c130(v28);
                }
                a1->f0x10_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                v23 = a1->f0xc_32;
            }
            a1->f0xc_32 = v23 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = v21;
            if ((v2 & 1) == 0) {
                v2 = (uint8_t)VCALL(v21, 0)(v21, 0x24e7293a)   != 0 ? 1 : (uint32_t)v2;
            }
        continue_b26:
            v19 = v19 + 8;
        } while ((uint64_t)v17 << 3 != v19);
    }
    if ((v2 & 1) == 0 && a1->f0x28_64 == 0) {
        if (*(int32_u *)&g_148efa144 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148efa144);
            if (*(uint32_u *)&g_148efa144 == -1) {
                sub_1455db934(&g_148efa144);
            }
        }
        v29 = (struct class_1465d2220 *)class_14647b640__vf4((struct class_14647b640 *)__noarg, a1);
        v29->vt->vf4(v29, a3, a4);
        v30 = a1->f0xc_32;
        if (v30 != a1->f0x8_32) {
            v31 = v30;
            v32 = (void *)a1->f0x10_64;
        } else {
            v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
            v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
            v34 = a1->f0xc_32;
            if (v34 != 0) {
                memcpy(v32, a1->f0x10_64, (uint64_t)v34 << 3);
            }
            v35 = a1->f0x10_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            a1->f0x10_64 = (uint64_t)v32;
            a1->f0x8_32 = v33;
            v31 = a1->f0xc_32;
        }
        a1->f0xc_32 = v31 + 1;
        *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = v29;
    }
    a1->f0x40_8 = 1;
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef44 - 1;
    v36 = (struct s_144ecff30_0 *)a1->f0x0_64;
    if (v36 != NULL) {
        sub_144ecff30(v36, a1); return;
    }
    return;
}
