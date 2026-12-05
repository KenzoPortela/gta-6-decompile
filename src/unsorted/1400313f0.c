#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400313f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/1455db8cc.h"

void sub_1400313f0(uint32_t a1, struct class_14646e990 *a2, uint32_t a3)
{
    struct s_1400313f0_33 *v1;
    uint8_t v2, v5;
    struct s_1400313f0_34 *v3;
    int32_t v4;
    uint64_t v6, v7, v9, v13, v17, v18, v19, v22, v24, v25;
    uint16_t v8, v11, v14, v21;
    struct s_1400313f0_37 *v10, *v12, *v16, *v23;
    struct s_1400313f0_36 *v15;
    struct s_1400313f0_41 *v20;

    v1 = (struct s_1400313f0_33 *)a2->vt->vf38(a2);
    v2 = *(uint8_t *)(v1->f0x10_64 + ((uint64_t)a3 << 4) + 11);
    if ((v2 & 1) == 0) {
        if ((v2 & 0x70) == 80 || v1->f0x1c_32 <= a3) {
            v3 = NULL;
        } else {
            v4 = ((uint32_t)v2 >> 4) & 7;
            if ((int32_t)v1->f0x148_32 <= v4) {
                v3 = NULL;
            } else {
                v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v4 << 3) + 288);
            }
        }
    } else {
        v3 = NULL;
    }
    if (a1 == 35 || a1 == 83 || a1 - 65 < 18 || a1 == 43) {
        if (v3 == NULL) {
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else if (v3->f0x1dc_32 == 0) {
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v6 = v3->f0x1e0_64;
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v6 != 0) {
                v7 = v3->f0x1e8_64;
                if (v7 != 0) {
                    if (v5 == 0) {
                        sub_1455db994();
                    }
                    v8 = *(uint16_u *)&g_14a9d76d8;
                    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                    if (v8 != 0) {
                        v10 = *(ptr_u *)v9;
                        sub_144da8e30(v10, v8, v6, 16);
                        sub_144da8e20(v10, v8, 0);
                        *(uint16_u *)((void *)v10 + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x70c0) = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v11 = *(uint16_u *)&g_14a9d76da;
                    if (v11 == 0) {
                        return;
                    }
                    v12 = *(ptr_u *)v9;
                    sub_144d9dcc0(v12, v11, v7, (uint64_t)v3->f0x1dc_32 << 7, 128, 0);
                    sub_144d9dcb0(v12, v11, 0);
                    v13 = (uint64_t)v12 + ((uint64_t)((uint32_t)v11 >> 2) << 1) + 0x6200;
                    *(uint16_u *)v13 = 0;
                    return;
                }
            }
        }
    } else {
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_14a9d76d8;
    v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v14 != 0) {
        v16 = (struct s_1400313f0_37 *)v15->f0x12a8_64;
        v17 = *(uint64_u *)&g_14a9d7978;
        v18 = (uint32_t)v14 >> 2;
        v19 = (uint64_t)v16 + (v18 << 3) + 0x5540;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v14 & 3));
            sub_144da8e20(v16, v14, 0);
            *(uint16_u *)((void *)v16 + (v18 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_14a9d7980;
    v21 = *(uint16_u *)&g_14a9d76da;
    if (v20 == NULL) {
        v22 = 0;
    } else {
        v22 = v20->f0x28_64;
    }
    if (v21 == 0) {
        return;
    }
    v23 = (struct s_1400313f0_37 *)v15->f0x12a8_64;
    v24 = (uint32_t)v21 >> 2;
    v25 = (uint64_t)v23 + (v24 << 3) + 64;
    if (*(uint64_u *)v25 == v22) {
        return;
    }
    *(uint64_u *)v25 = v22;
    v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
    sub_144d9dcb0(v23, v21, 0);
    v13 = (uint64_t)v23 + (v24 << 1) + 0x6200;
    *(uint16_u *)v13 = 0;
    return;
}

void sub_1400316e0(struct class_14646e990 *a1, uint32_t a2, uint64_t a3)
{
    sub_1400316f0(a2, a1, a3); return;
}

void sub_1400316f0(uint32_t a1, struct class_14646e990 *a2, uint64_t a3)
{
    sub_1400313f0(a1, a2, a3); return;
}
