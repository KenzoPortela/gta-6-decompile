#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140607770.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407c0ca0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/140ddecd0.h"
#include "unsorted/143c48b50.h"
#include "unsorted/144fde830.h"
#include "unsorted/14509f520.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145335d00.h"
#include "unsorted/1453d2f00.h"

struct s_140607770_0 *sub_140607770(struct s_140607770_0 *a1, struct s_140607770_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_140607770_32 *v2;

    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = (a1->f0x10_8 & 0xf8) | 3;
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 9), 0)) {
        if (v1 == 10) {
            sub_140607f90(a1, ((struct s_1402a4a80_32 *)(a2)), a3);
        }
    } else {
        v2 = (struct s_140607770_32 *)a2->f0xe8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (v2->f0x30_8 == 2) {
                sub_143c48b50(a1, v2, *(uint32_u *)(a2->f0xe0_64 + 160));
            } else {
                sub_1406077f0(a1, a2);
            }
        }
    }
    return a1;
}

void sub_1406077f0(struct s_1406077f0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1406077f0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x10_8;
    a1->f0x10_8 = v1 & 0xfc;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec958));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x10_8 = v1 & 0xf8;
    if (*(uint32_u *)&g_14ab5cde0 == 0) {
        a1->f0xc_32 = *(uint32_u *)&g_1492d7d78;
    }
    return;
}

void class_1466865e0::sub_140607850(struct s_140607850_1 *a2, uint32_t a3)
{
    struct class_1466865e0 *self = this;
    struct s_140607850_32 *v1;
    uint8_t v2;
    struct s_140607850_33 *v3;
    uint32_t v4;

    self->sub_140ca3dc0();
    if ((uint8_t)sub_145335db0(a2->f0x4_32, a2->f0x10_8) != 0) {
        v1 = (struct s_140607850_32 *)sub_1407c0e30(a2);
        if (v1 != NULL) {
            sub_1407d07b0(((struct s_14023cbc0_0 *)(self->f0x48_64)), v1, 0xba7dc290, 2);
            self->f0x130_32 = a3;
            *(uint128_u *)&self->f0x108_32 = *(uint128_u *)a2;
            self->f0x118_32 = a2->f0x10_32;
            v2 = v1->f0x30_8;
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            self->f0x108_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        }
    }
    return;
}

void class_1466865e0::sub_140607910()
{
    struct s_140607910_33 *v1;
    struct s_140ddf1f0_0 *v2;
    uint8_t local_28[16];

    v1 = ((struct s_140607910_33 *)(*(ptr_u *)(this->f0x8_64 + 88)));
    if (v1 != NULL && v1->f0x0_64 != 0) {
        this->sub_140ca3d80();
        v2 = ((struct s_140667370_0 *)(*(ptr_u *)&g_149fd6650));
        sub_140607d60(((struct s_140607d60_0 *)(*(uint64_u *)(this->f0x8_64 + 88))), ((struct s_14023cbc0_0 *)(this->f0x48_64)), local_28);
        this->f0x138_64 = sub_140ddf1f0(v2, *(uint64_u *)*(uint64_u *)(this->f0x8_64 + 88), ((struct s_14001b020_1 *)(local_28)));
    }
    return;
}

uint64_t sub_140607980(struct s_140607980_0 *a1, struct s_140607980_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v2, *v8, *v12, *v25, *v32, *v37, *v44;
    int32_t v3, v7, v10, v11, v14, v15, v16, v17, v20, v24, v28, v30, v31, v33, v34, v36, v38, v42, v45;
    int8_t v4, v19, v23, v27;
    uint64_t v5, v18, v26, v35, v39, v41, v46;
    struct s_140607980_32 *v6, *v49;
    uint128_t v9, v13;
    int32_t v21, v43, v48;
    bool v22;
    struct s_140607980_34 *v29;
    struct s_140607980_37 *v40;
    struct s_140607980_39 *v47;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x4c_32;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v2 = a1->f0x64_32;
    v4 = a1->f0x68_8;
    v5 = (rsi & 0xffffffffffffff00) | v4;
    *(uint8_t *)v1 = v4;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v6 = (struct s_140607980_32 *)a1->f0x70_64;
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = v6->f0x0_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x8_64;
                v5 = (uint32_t)v5;
                v9 = (uint8_t)v3 & 0x7f;
                v10 = v3 >> 7;
                for (;;) {
                    v11 = v10 & (v7 - 1);
                    v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v12)) + 16 + (v16 << 4)) != v3) goto continue_140607a3d;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) {
                                v1 = (void *)v5;
                                goto break_b9;
                            }
                            v18 = ((v16 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v17 >> 4) * 272);
                            *(uint32_u *)a4 = *(uint32_u *)(v18 + 20);
                            *(uint32_u *)v2 = *(uint32_u *)(v18 + 24);
                            v19 = *(uint8_t *)(v18 + 28);
                            *(uint8_t *)v1 = v19;
                            v5 = (v5 & 0xffffffffffffff00) | v19;
                            goto L_b10;
                        continue_140607a3d:
                            v20 = (v15 - 1) & v15;
                            v15 = v20;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                        v1 = (void *)v5;
                        break;
                    }
                    v10 = v11 + 1;
                }
            }
        break_b9:
            if (v6->f0x10_8 == 0) {
                *(uint32_u *)a4 = 0xffffffff;
                *(uint32_u *)a3 = 0xffffffff;
                return 0xffffffff;
            }
        }
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        v21 = a2->f0x3c_32;
        *(uint32_u *)a3 = v21;
        v22 = v21 < 1;
        if (__builtin_expect(!!(v22), 0)) {
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v23 = v5;
                v24 = 0xffffffff;
                goto L_b35;
            }
            return (uint64_t)v1;
        }
        v25 = (void *)a2->f0x40_64;
        v26 = 0;
        v27 = 0;
        v24 = 0xffffffff;
        v28 = 0xffffffff;
        for (;;) {
            v29 = ((struct s_140607980_34 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
            v30 = v29->f0xf4_32;
            v31 = v29->f0xe4_32;
            v32 = (void *)v29->f0xe8_64;
            v33 = 0;
            while (v30 != v33) {
                v34 = *(uint32_u *)(((char *)(sub_144fdebb0(v31, v32, v33))) + 240);
                v35 = sub_14509f520(v34);
                if ((uint8_t)v35 == 0) goto continue_b23;
                if ((v27 & 1) != 0) goto break_b28;
                v24 = *(uint32_u *)(((char *)(sub_144fdebb0(v31, v32, v33))) + 160);
                v27 = 1;
                v28 = v26;
            continue_b23:
                v36 = v33 + 1;
                v33 = v36;
            }
            v26 = v26 + 1;
            if (v26 < (uint64_t)v21) continue;
            if (__builtin_expect(!!((v27 & 1) == 0), 0)) {
                v35 = 0;
                break;
            }
            *(uint32_u *)a4 = v28;
            *(uint32_u *)v2 = v24;
            return (uint64_t)v2;
        }
    break_b28:
        v23 = v5;
        if (v21 == 0) {
            return v35;
        }
        if ((uint8_t)v5 != 0) {
            if (v22) goto L_b35;
            v37 = (void *)a2->f0x40_64;
            v38 = *(uint32_u *)v2;
            v39 = 0;
            do {
                v40 = ((struct s_1402a4a80_32 *)(*(ptr_u *)(((char *)(v37)) + (v39 << 3))));
                v41 = sub_1453d2f00(v40->f0xe4_32, ((void *)(v40->f0xe8_64)), v38);
                if ((uint32_t)v41 != -1) {
                    *(uint32_u *)a4 = v39;
                    return v41;
                }
                v39 = v39 + 1;
            } while ((uint64_t)v21 != v39);
            v23 = v5;
            goto L_b35;
        }
        if (v21 <= 0) goto L_b35;
        v42 = v21;
        v5 = v23;
    } else {
        v43 = a2->f0x2c_32;
        *(uint32_u *)a3 = v43;
        if (__builtin_expect(!!(v43 == 1), 1)) {
            v2 = *(ptr_u *)a2->f0x30_64;
            if (v2 == NULL || (*(uint8_t *)(((char *)(v2)) + 249) & 2) == 0) {
                *(uint32_u *)a4 = 0;
            }
            return (uint64_t)v2;
        }
        if (v43 == 0) {
            return (uint64_t)v1;
        }
        if (v43 < 1) {
            v23 = v5;
            v24 = 0xffffffff;
            goto L_b35;
        }
        v42 = v43;
        v24 = 0xffffffff;
    }
    v44 = (void *)a2->f0x30_64;
    v45 = *(uint32_u *)v2;
    v46 = 0;
    do {
        v47 = ((struct s_140607980_39 *)(*(ptr_u *)(((char *)(v44)) + (v46 << 3))));
        if ((v47->f0xf9_8 & 2) == 0 && *(uint32_u *)(v47->f0xe0_64 + 160) == v45) {
            *(uint32_u *)a4 = v46;
            return (uint64_t)v44;
        }
        v46 = v46 + 1;
    } while (v42 != v46);
    v23 = v5;
L_b35:
    v48 = a1->f0x60_32;
    *(uint32_u *)a4 = v48;
    if (v48 < 0 || v48 >= *(int32_u *)a3) {
        v49 = (struct s_140607980_32 *)a1->f0x70_64;
        if (__builtin_expect(!!(v49 != NULL && (v49->f0x10_8 & v23) == 1), 1)) {
            *(uint32_u *)v2 = v24;
        }
        *(uint32_u *)a4 = 0xffffffff;
        v2 = (void *)0xffffffff;
    } else {
        v2 = (void *)(uint64_t)(uint32_t)v48;
    }
    if (v23 != 0) {
        return (uint64_t)v2;
    }
    if ((int32_t)(uint64_t)v2 < 0 || (int32_t)(uint64_t)v2 >= *(int32_u *)a3) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)(uint64_t)v2 << 3));
    if ((*(uint8_t *)(((char *)(v2)) + 249) & 2) == 0) {
        return (uint64_t)v2;
    }
    *(uint32_u *)a4 = 0xffffffff;
    return (uint64_t)v2;
}

uint128_t sub_140607d60(struct s_140607d60_0 *a1, struct s_140607d60_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v2;
    struct s_140607d60_32 *v3;
    uint32_t local_cc;
    uint8_t local_c8[48];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        *(uint128_t *)a3 = 0;
        v1 = 0;
    } else if (a1->f0x20_8 != 1) {
        sub_1450fce00(a2, local_c8);
        v2 = *(uint64_u *)local_c8;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (a2->f0x43c_32 != 4) {
                v2 = 0;
            } else {
                sub_140249160(a2, &local_cc);
                sub_14023e330(a2->f0x93c_32, ((void *)(a2->f0x940_64)), local_c8, local_cc, 1, 1, 0, 0);
                v3 = ((struct s_1400856c0_33 *)(*(ptr_u *)local_c8));
                if (v3 == NULL) {
                    v2 = 0;
                } else if ((int32_t)v3->f0x2c_32 < 1) {
                    v2 = 0;
                } else {
                    v2 = *(uint64_u *)v3->f0x30_64;
                }
            }
        }
        v4 = a1->f0x10_32;
        v5 = a1->f0x14_32;
        v6 = a1->f0x18_32;
        sub_140382200(a2, local_c8, v2);
        v7 = *(uint128_t *)local_c8;
        v8 = *(uint32_u *)&local_c8[12];
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v1 = *(uint128_t *)&local_c8[16];
        v10 = *(uint128_t *)&local_c8[32];
        v11 = v_fadd32x4(v7, v7);
        v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v9));
        v17 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v1))));
    } else {
        v1 = *(uint128_t *)&a1->f0x10_32;
        *(uint128_t *)a3 = v1;
    }
    return v1;
}

void sub_140607f90(struct s_140607f90_0 *a1, struct s_140607f90_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3;
    struct s_140607f90_33 *v5;

    v1 = a2->f0xe4_32;
    v2 = (void *)a2->f0xe8_64;
    v3 = sub_1453d2f00(v1, v2, a3);
    if ((uint32_t)v3 != -1) {
        v4 = *(uint32_u *)(((char *)(sub_144fdebb0(v1, v2, (uint32_t)v3))) + 240);
        if ((uint8_t)sub_14509f520(v4) != 0) {
            a1->f0x10_8 = (a1->f0x10_8 & 0xf8) | 2;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec960));
            v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            a1->f0x4_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            a1->f0x8_32 = a3;
            if (__builtin_expect(!!(*(uint32_u *)&g_14ab5cde0 == 0), 0)) {
                a1->f0xc_32 = *(uint32_u *)&g_1492d7d78;
            }
        }
    }
    return;
}
