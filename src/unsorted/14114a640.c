#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14114a640.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140113370.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140669640.h"
#include "unsorted/140862780.h"
#include "unsorted/140862b10.h"
#include "unsorted/140a05900.h"
#include "unsorted/140f5ae70.h"
#include "unsorted/1413b36e0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144e565a0.h"
#include "unsorted/144e57340.h"
#include "unsorted/144e581c0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453f8fd0.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455c3810.h"
#include "unsorted/1455c39e0.h"
#include "unsorted/1455db8cc.h"

void sub_14114a640(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752;
    *(uint32_u *)v1 = a1;
    sub_14114a670(a1, a2);
    *(uint32_u *)v1 = 0;
    return;
}

void sub_14114a670(uint32_t a1, uint32_t a2)
{
    bool v1;
    uint64_t v2, v4, v6, v9, v13, v22, v23, v25, v26, v28, v29;
    struct s_1413b36e0_0 *v3;
    uint32_t v5, v27;
    uint8_t v7, v12, v20, v21, v31;
    void *v8;
    struct s_144fc69b0_1 *v10;
    struct s_14114a670_37 *v11, *v18;
    uint16_t v14, v15, v16, v17, v24, v30;
    struct s_14114a670_43 *v19;
    uint16_t local_40;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    sub_144e57340(0, 255, 0, 0, 0, 1, 0, 0);
    sub_144e565a0(0, 8190);
    if (a2 == 60) {
        sub_1432ad870(0);
    }
    v1 = a1 != 2;
    v2 = (uint32_t)v1 << 5;
    v3 = *(ptr_u *)(g_14ab561d0 + v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v8 = *(ptr_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v6) << 3));
    if ((uint8_t)sub_140669740() == 0 || v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1455c39e0(a1, v8, &local_3a, &local_3c, &local_3e, &local_40) == 0) {
        return;
    }
    sub_1455c3810();
    sub_1453f8fd0(a1);
    sub_140f5ae70(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v9, (uint32_t)(a1 == 2) ^ 0x27);
    if (v1) {
        v10 = *(ptr_u *)&g_149188b78;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140862b10(*(uint64_u *)v9, v10, 0);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453fa0a0(*(uint64_u *)v9);
        sub_14013a5d0(1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v9;
    v12 = *(uint8_t *)&g_14a9583d8;
    if (v11->f0x1236c_8 != v12) {
        v11->f0x1236c_8 = v12;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123ec_8 != v12) << 19) | (v11->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v13 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(g_14ab561e0 + v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v9;
        v13 = (uint32_t)v13;
    }
    sub_1454793f0(v3, v11, v13, 0);
    v14 = local_40;
    v15 = local_3e;
    v16 = local_3c;
    v17 = local_3a;
    sub_1413b3b10(v17, v16, v15, v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v9;
    v19 = (struct s_14114a670_43 *)v18->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if ((v20 & 1) != 0) {
                v21 = v18->f0x12750_8;
                if (v18->f0x1236c_8 != v21) {
                    v18->f0x1236c_8 = v21;
                    v22 = v18->f0x12520_64;
                    if (v18->f0x123ec_8 == v21) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v18->f0x12520_64 = v23;
                }
            }
            if ((v20 & 2) != 0) {
                v24 = v18->f0x12752_16;
                if (v18->f0x1236e_16 != v24) {
                    v18->f0x1236e_16 = v24;
                    v25 = v18->f0x12520_64;
                    if (v18->f0x123ee_16 == v24) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v18->f0x12520_64 = v26;
                }
            }
            if ((v20 & 8) != 0) {
                v27 = v18->f0x12758_32;
                if (v18->f0x12368_32 != v27) {
                    v18->f0x12368_32 = v27;
                    v28 = v18->f0x12520_64;
                    if (v18->f0x123e8_32 == v27) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v18->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v18->f0x12754_16;
                if (v18->f0x12378_16 != v30) {
                    v18->f0x12378_16 = v30;
                    v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v18->f0x12748_64 = 0;
    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1) {
        if (v31 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)v9;
        }
        sub_140862780(v18);
    } else {
        if (v31 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)v9;
        }
        sub_1453f9fa0(v18);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v9);
    sub_1413b36e0(v3, v17, v16, v15, v14);
    sub_144e58200(); return;
}
