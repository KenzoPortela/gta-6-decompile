#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400936b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1451ee620.h"
#include "unsorted/1455db8cc.h"

__regs_t sub_1400936b0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1, v14, v16, v19, v20, v22, v25, v26;
    uint64_t v2, v6, v7, v8, v10, v27, v28;
    struct s_1400936b0_33 *v3;
    int16_t v4, v5, v9, v11, v13;
    bool v12;
    void *v15, *v17, *v18, *v21, *v23, *v24;
    uint8_t local_b[3];

    v1 = a1 != 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & (a2 != 0)) != 0), 1)) {
        return __regs(  v2,   xmm0);
    }
    if (a1 == 0) {
        *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 + 1;
        *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 + 1;
        if (*(uint8_t *)&g_146c6fa55 == 1) {
            return __tailcall(sub_1451ee620(0));
        }
    } else {
        *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 - 1;
        *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 - 1;
        sub_1451ee620(1);
        ((void * (*)(FD_ANYARGS))sub_140093bb0)(local_b,   &xmm0);
        v3 = *(ptr_u *)&g_149975298;
        v4 = v3->f0x10_16;
        v5 = v3->f0x14_16;
        v6 = v4;
        for (; v4 != v5; v4 = v3->f0x14_16, v5 = v6) {
            v7 = v3->f0x0_64 + (uint64_t)(uint16_t)v6 * 168;
            ((fn_t)*(uint64_u *)(v7 + 144))((v7 + 15) & 0xfffffffffffffff0, v6,   &xmm0);
            v8 = v3->f0x16_16;
            v9 = v3->f0x10_16;
            for (;;) {
                v10 = v9;
                v6 = (v10 + 1) % v8;
                v11 = v3->f0x10_16;
                v12 = v9 == v11;
                v3->f0x10_16 = v12 ? (uint16_t)v6 : v11;
                v13 = v12 ? v10 : (uint64_t)v11;
                if (v9 != v13) {
                    v9 = v13;
                } else {
                    break;
                }
            }
        }
        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (*(uint8_t *)local_b == 1) {
            if (v14 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(v15 + 5140) | 1;
        } else {
            if (v14 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(v17 + 5140) & 0xfe;
        }
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = *(uint8_t *)&local_b[1];
        *(uint8_t *)(*(uint64_u *)v18 + 5140) = v16;
        v20 = *(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v19 == 1) {
            if (__builtin_expect(!!(v20 == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v22 = *(uint8_t *)(v21 + 5144) | 1;
        } else {
            if (v20 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v22 = *(uint8_t *)(v23 + 5144) & 0xfe;
        }
        v24 = (void *)*(uint64_t __seg_gs *)0x58;
        v25 = *(uint8_t *)&local_b[2];
        *(uint8_t *)(*(uint64_u *)v24 + 5144) = v22;
        v26 = *(uint8_t *)(*(uint64_u *)(v24 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v25 == 1) {
            if (v26 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v2 = (v27 & 0xffffffffffffff00) | (*(uint8_t *)(v27 + 5145) | 1);
        } else {
            if (v26 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v2 = (v28 & 0xffffffffffffff00) | (*(uint8_t *)(v28 + 5145) & 0xfe);
        }
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v2;
    }
    return __regs(  v2,   xmm0);
}

int8_t sub_1400938e0(struct s_1400938e0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v14, v15, v16, v18;
    struct s_1400938e0_33 *v2;
    uint16_t v4, v9, v10, v12, v13, v17, v19, v21, v22, v23;
    bool v11, v20;
    uint8_t v24, v26, v29, v30, v32, v35, v36, v38;
    void *v25, *v27, *v28, *v31, *v33, *v34, *v37, *v39;
    uint8_t local_1b[3];

    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 - 1;
    *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 - 1;
    sub_140093bb0(local_1b);
    v1 = a1->f0x0_64;
    v2 = *(ptr_u *)&g_14ab760a0;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        for (;;) {
            v4 = v2->f0x4d0_16;
            if (v4 == v2->f0x4d4_16) {
                v5 = v4;
                v6 = __clobbered_rcx;
            } else {
                v7 = v2->f0x4c0_64 + (uint64_t)v4 * 168;
                ((fn_t)*(uint64_u *)(v7 + 144))((v7 + 15) & 0xfffffffffffffff0, v4);
                v8 = v2->f0x4d6_16;
                v9 = v2->f0x4d0_16;
                for (;;) {
                    v6 = v9;
                    v5 = (v6 + 1) % v8;
                    v10 = v2->f0x4d0_16;
                    v11 = v9 == v10;
                    v2->f0x4d0_16 = v11 ? (uint16_t)v5 : v10;
                    v12 = v11 ? v6 : (uint64_t)v10;
                    if (v9 != v12) {
                        v9 = v12;
                    } else {
                        break;
                    }
                }
            }
            if ((uint16_t)v5 == v2->f0x4d2_16) break;
            if ((uint8_t)((fn_t)v3)(v6, v5)   != 0) break;
        }
    } else {
        do {
            v13 = v2->f0x4d0_16;
            if (v13 == v2->f0x4d4_16) {
                v14 = v13;
            } else {
                v15 = v2->f0x4c0_64 + (uint64_t)v13 * 168;
                ((fn_t)*(uint64_u *)(v15 + 144))((v15 + 15) & 0xfffffffffffffff0, v13);
                v16 = v2->f0x4d6_16;
                v17 = v2->f0x4d0_16;
                for (;;) {
                    v18 = v17;
                    v14 = (v18 + 1) % v16;
                    v19 = v2->f0x4d0_16;
                    v20 = v17 == v19;
                    v2->f0x4d0_16 = v20 ? (uint16_t)v14 : v19;
                    v21 = v20 ? v18 : (uint64_t)v19;
                    if (v17 != v21) {
                        v17 = v21;
                    } else {
                        break;
                    }
                }
            }
            if ((uint16_t)v14 == v2->f0x4d2_16) break;
        } while ((uint8_t)((fn_t)v3)(v1, v14)   == 0);
    }
    v22 = v2->f0x4d0_16;
    v23 = v2->f0x4d2_16;
    v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(*(uint8_t *)local_1b == 1), 0)) {
        if (v24 == 0) {
            sub_1455db994();
        }
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint8_t *)(v25 + 5140) | 1;
    } else {
        if (__builtin_expect(!!(v24 == 0), 0)) {
            sub_1455db994();
        }
        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint8_t *)(v27 + 5140) & 0xfe;
    }
    v28 = (void *)*(uint64_t __seg_gs *)0x58;
    v29 = *(uint8_t *)&local_1b[1];
    *(uint8_t *)(*(uint64_u *)v28 + 5140) = v26;
    v30 = *(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v29 == 1), 0)) {
        if (v30 == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint8_t *)(v31 + 5144) | 1;
    } else {
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint8_t *)(v33 + 5144) & 0xfe;
    }
    v34 = (void *)*(uint64_t __seg_gs *)0x58;
    v35 = *(uint8_t *)&local_1b[2];
    *(uint8_t *)(*(uint64_u *)v34 + 5144) = v32;
    v36 = *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v35 == 1) {
        if (v36 == 0) {
            sub_1455db994();
        }
        v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint8_t *)(v37 + 5145) | 1;
    } else {
        if (v36 == 0) {
            sub_1455db994();
        }
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint8_t *)(v39 + 5145) & 0xfe;
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v38;
    *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 + 1;
    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 + 1;
    return v22 != v23;
}

int8_t sub_140093ba0(void *a1)
{
    return *(uint32_u *)(*(uint64_u *)a1 + 0x3090) > 1;
}

void *sub_140093bb0(void *a1)
{
    void *v1, *v3, *v6, *v9, *v10, *v13, *v16, *v19, *v20, *v23, *v25, *v28;
    uint8_t v2, v7, v8, v11, v12, v17, v18, v21, v22, v24, v26, v27, v29;
    struct s_140093bb0_35 *v4;
    uint64_t v5, v15;
    struct s_140093bb0_37 *v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)v1 + 5140);
    *(uint8_t *)a1 = v2 & 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = *(uint64_u *)v3 + 5140;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        if (v4->f0x8_8 != 0) {
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(v6 + 5144);
            *(uint8_t *)(a1 + 1) = v7 & 1;
            v8 = v7;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v8 | 1;
        } else {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)v9;
            v11 = *(uint8_t *)(v10 + 5144);
            v12 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)(a1 + 1) = v11 & 1;
            if (v12 == 0) {
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint64_u *)v13 + 5144;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                if (v14->f0x8_8 != 0) {
                    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v17 = *(uint8_t *)(v16 + 5145);
                    *(uint8_t *)(a1 + 2) = v17 & 1;
                    v18 = v17;
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                    return a1;
                }
                sub_1455db994();
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(ptr_u *)v19;
                v21 = *(uint8_t *)(v20 + 5145);
                v22 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(a1 + 2) = v21 & 1;
                if (v22 != 0) {
                    v18 = v21;
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                    return a1;
                }
                sub_1455db994();
                v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint8_t *)(v23 + 5145);
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                return a1;
            }
            v24 = v11;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v24 | 1;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) = v2 | 1;
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint8_t *)(v25 + 5144);
        *(uint8_t *)(a1 + 1) = v26 & 1;
        v27 = v26;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v27 | 1;
    }
    v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v29 = *(uint8_t *)(v28 + 5145);
    *(uint8_t *)(a1 + 2) = v29 & 1;
    v18 = v29;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
    return a1;
}
