#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d7580.h"
#include "unsorted/1412d7890.h"
#include "unsorted/1425cc460.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144f8d430.h"
#include "unsorted/145030220.h"
#include "unsorted/145523fd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145769450.h"
#include "unsorted/145d97a80.h"

int32_t sub_14003e7a0(struct s_14003e7a0_0 *a1, struct class_146514850 *a2, uint64_t a3, struct s_14003e7a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t r15;
    uint64_t v1, v2, v10, v20, v22, v25, v31, v36;
    uint32_t v3, v4, v7, v8, v14, v15, v16, v19, v21, v27, v28, v29, v30, v35, v37;
    uint8_t v5, v13, v18, v26;
    struct s_14003e7a0_44 *v6;
    struct s_14003e7a0_0 *v9;
    struct s_14003e7a0_3 *v11;
    struct s_14003e7a0_34 *v12;
    struct s_14003e7a0_35 *v17;
    bool v23, v24;
    struct s_14003e7a0_37 *v32, *v38;
    struct s_14003e7a0_42 *v33;
    void *v34;
    uint32_t local_50;

    v1 = a6;
    v2 = a7;
    v3 = a10;
    v4 = a11;
    v5 = a8;
    v6 = (struct s_14003e7a0_44 *)a5;
    v7 = a9;
    if (v7 > 3) {
        return 0;
    }
    if (*(uint64_u *)(((char *)((void *)a4)) + ((uint64_t)v7 << 3) + 80) == 0) {
        return 0;
    }
    v8 = v6->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = a1;
        v10 = a3;
        v11 = a4;
    } else {
        sub_1455db994();
        v9 = (struct s_14003e7a0_0 *)__clobbered_rcx;
        v10 = __clobbered_r8;
        v11 = (struct s_14003e7a0_3 *)__clobbered_r9;
    }
    v12 = ((struct s_14003e7a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = 0;
    v13 = (((uint8_t)v8 & 0x60) != 0) & (v12->f0x1298_64 != 0);
    if ((a1->f0xb16_8 & 4) == 0 || v6->f0x24_32 != -1) {
        v14 = 0;
    } else {
        v15 = v6->f0x0_32;
        v14 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        local_50 = v14;
        if (v15 != 35 && v15 != 83) {
            v16 = v15 - 65;
            v14 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v16 < 18);
            local_50 = v14;
        }
    }
    v17 = (struct s_14003e7a0_35 *)a4->f0x10_64;
    v18 = v8 == 64;
    if (v17 != NULL) {
        if ((uint8_t)sub_1401d7580(((void *)(v17->f0x10_64)), v17->f0x18_16, 0x6863ee2e) == 0) {
            v10 = __clobbered_r8;
            v11 = (struct s_14003e7a0_3 *)__clobbered_r9;
        } else {
            sub_144e3dcc0(a2->f0x50_32);
            v10 = __clobbered_r8;
            v11 = (struct s_14003e7a0_3 *)__clobbered_r9;
        }
    }
    if ((((v18 & v13) ^ 1) | v5) != 1) {
        return 0;
    }
    v19 = v6->f0x0_32;
    if (v19 - 21 < 8) {
        v20 = (v10 & 0xffffffffffffff00) | 1;
    } else {
        v21 = v19 - 48;
        if (v21 > 37) {
            v20 = 0;
        } else if (((uint64_t)0x3000000001 >> ((uint64_t)v21 & 0x3f)) & 1) {
            v22 = 0;
            v20 = (v22 & 0xffffffffffffff00) | 1;
        } else {
            v20 = 0;
        }
    }
    if (v13 != 0) {
        if ((int16_t)a3 < 0) {
            sub_145d97a80(a2->f0x5d_8, a4, v5, ((uint64_t)v11 & 0xffffffffffffff00) | v18, v1, v2, v7, v3, (uint8_t)v14, v4);
        } else {
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)((uint32_t)a3 & 7), v5, v18, v1, v2, v7, v3, (uint8_t)v14, v4);
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)(((uint32_t)a3 >> 3) & 7), v5, v18, v1, v2, v7, v3, (uint8_t)v14, v4);
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)(((uint32_t)a3 >> 6) & 7), v5, v18, v1, v2, v7, v3, (uint8_t)v14, v4);
        }
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v23 = (uint32_t)a2->vt->vf13__purecall(a2, v2, v20)   == 7;
    v24 = a1->f0xb34_32 != 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v26 = *(uint8_t *)(*(uint64_u *)v25 + 0x12742);
    if (*(uint8_t *)&g_14908f6f9 != 1) {
        v27 = v4;
        v28 = 0;
    } else if ((a1->f0xb34_32 | a1->f0xb30_32) == 0) {
        v27 = v4;
        v28 = 0;
    } else {
        v29 = v6->f0x0_32;
        if (v29 != 35 && v29 != 83) {
            v30 = v29 - 65;
            if (((v29 != 45) & (v30 > 17)) != 0) {
                v27 = v4;
                v28 = 0;
                goto L_b41;
            }
            if (v30 <= 10 && ((uint32_t)1281 >> (v30 & 0x1f)) & 1) {
                v27 = v4;
                v28 = 0;
                goto L_b41;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
            v27 = v4;
            v28 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
                v27 = v4;
                v28 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)(*(uint64_u *)v25 + 0x12741) = 512;
                v31 = sub_145523fd0(*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v23 & v24) << 2) + 2864));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v31 = (uint32_t)v31;
                }
                v32 = ((struct s_14003e7a0_37 *)(*(ptr_u *)v25));
                v32->f0x12740_8 = v26;
                v32->f0x12741_8 = 1;
                v32->f0x12742_8 = v31;
                v27 = v4;
                v28 = (r15 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b41:
    if ((uint8_t)sub_1425ced50(((struct class_14646e7e0 *)(a1)), a2->f0x5e_8 & 0xf, (uint8_t)v7, a1->f0xb1a_8, (a1->f0xb16_8 & 0x10) >> 4) != 0) {
        return 0;
    }
    v33 = (struct s_14003e7a0_42 *)a2->f0x8_64;
    if (v33 != NULL) {
        v34 = (void *)v33->f0x8_64;
        v35 = (uint32_t)sub_145769450(v33->f0x0_32, v34, ((uint64_t)(a4)));
        if (v35 != -1 && ((uint8_t)v20 | ((a1->f0xb17_8 & 0x10) == 0)) == 0) {
            v36 = *(uint64_u *)(((char *)(v34)) + (uint64_t)(v35 >> 4) * 272 + ((v35 & 0xf) << 4) + 24);
            goto L_b51;
        }
    }
    if ((a3 >> 16) & 1) {
        v36 = sub_1412d7890(((uint64_t)(a2)), ((uint64_t)(a4)));
    } else {
        v36 = 0;
    }
L_b51:
    if ((int16_t)a3 < 0) {
        ((struct class_146514850 *)(a2))->sub_145030220(a4, v5, v1, v2, v7, v3, (uint8_t)v14, v36, v27);
    } else {
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)((uint32_t)a3 & 7), v5, v1, v2, v7, v3, (uint8_t)v14, v36, v27);
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)(((uint32_t)a3 >> 3) & 7), v5, v1, v2, v7, v3, (uint8_t)v14, v36, v27);
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)(((uint32_t)a3 >> 6) & 7), v5, v1, v2, v7, v3, (uint8_t)v14, v36, v27);
        v28 = v28;
    }
    v37 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v28 == 0) {
        return v37;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_14003e7a0_37 *)(*(ptr_u *)v25));
    v38->f0x12741_8 = 0;
    v38->f0x12742_8 = v26;
    return v37;
}
