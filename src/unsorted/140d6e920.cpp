#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6e920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006a8a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011ca30.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402a3650.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140461c60.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140610410.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/142139790.h"
#include "unsorted/144a61910.h"
#include "unsorted/144a61ae0.h"
#include "unsorted/144a61b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f85630.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14522be80.h"
#include "unsorted/145712ed0.h"
#include "unsorted/145744e50.h"
#include "unsorted/145f33ba0.h"
#include "unsorted/145f33bb0.h"

void class_1466cd140::vf5(struct s_1402713e0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a2->f0x15f0_32 < 1), 1)) {
        return;
    }
    v1 = sub_140d6ea40(this->f0x88_8, *(uint32_u *)(this->f0x8_64 + 156));
    this->f0x89_8 = (this->f0x89_8 & 0xfe) | (uint8_t)v1;
    sub_140d6f110(this);
    if (__builtin_expect(!!((this->f0x89_8 & 1) != 0), 0)) {
        sub_140d6f550(this, *(uint32_u *)(this->f0x8_64 + 156), 0);
        this->f0x90_32 = 0;
    }
    sub_140d6e9b0(this);
    sub_140d6eb30(this);
    sub_140d6edd0(this); return;
}

void sub_140d6e9b0(struct class_1466cd140 *a1)
{
    uint32_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_18, &local_38);
    v1 = a1->f0x5c_32;
    if (v1 > 1) {
        local_28 = local_38;
        sub_145712ed0(((char *)((void *)a1)) + 96, ((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 96, v1, &local_28);
    }
    v2 = a1->f0x34_32;
    if (v2 > 1) {
        local_28 = local_38;
        sub_140d6fd30(((char *)((void *)a1)) + 56, ((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 56, v2, ((uint64_t)(&local_28)));
    }
    return;
}

int8_t sub_140d6ea40(uint8_t a1, uint32_t a2)
{
    struct s_140d6ea40_32 *v1;
    struct s_140d6ea40_33 *v2;
    int32_t v3;
    uint32_t v4;
    struct s_140d6ea40_36 *v5;
    struct s_140d6ea40_34 *v6;
    struct s_140d6ea40_35 *v7;

    v1 = (struct s_140d6ea40_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d6ea40_33 *)v1->f0x700_64;
    v3 = v2->f0x15f0_32;
    if (v3 < 1 || (int32_t)v2->f0x15f4_32 > v3 - 4) {
        return 0;
    }
    v4 = v1->f0x130_32;
    if (__builtin_expect(!!(((uint8_t)v4 & 1) != 0), 0)) {
        v5 = (struct s_140d6ea40_36 *)sub_144f58260((uint8_t)v4, v1->f0x140_64);
        if (v5 != NULL) {
            if (10.0f >= v5->f0x58_f32) {
                return 0;
            }
        }
    }
    v6 = (struct s_140d6ea40_34 *)sub_144f589a0(v4, v1->f0x180_64);
    if (v6 == NULL || a1 != 255) {
        if (__builtin_expect(!!((v4 & 0x1000080) != 0), 1)) {
            return 0;
        }
    } else if (((v6->f0x30_32 != 4) & ((v4 & 0x1000080) == 0)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) != 0) {
        v7 = (struct s_140d6ea40_35 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v7 != NULL) {
            return v7->f0xe_8 >> 7;
        }
    }
    return 0;
}

void sub_140d6eb30(struct class_1466cd140 *a1)
{
    uint8_t v1;
    struct s_140d6eb30_32 *v2, *v15;
    struct s_140d6eb30_33 *v3;
    uint32_t v4, v5, v7, v9, v10, v17, v22, v23, v24;
    uint64_t v6;
    struct s_140d6eb30_34 *v8;
    void *v11, *v12;
    uint128_t v13, v14, v19, v20, v21;
    struct s_140d6eb30_35 *v16;
    float v18;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x89_8;
    a1->f0x89_8 = v1 & 0xfb;
    v2 = (struct s_140d6eb30_32 *)a1->f0x8_64;
    v3 = (struct s_140d6eb30_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x34_32;
    if ((((v1 & 1) == 0) | (v4 == 0)) != 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 56;
    v7 = *(uint32_u *)v6;
    if (v7 == 0x1ffff) {
        a1->f0x34_32 = v5;
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        a1->f0x34_32 = v5;
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        a1->f0x34_32 = v5;
        return;
    }
    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_140d6fab0)(*(uint32_u *)(((char *)(v12)) + 156),   &v13);
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(v2,   &v14);
    if (as_f32((uint32_t)v14) >= as_f32((uint32_t)v13)) {
        return;
    }
    sub_144a61b20(a1, v12);
    v15 = (struct s_140d6eb30_32 *)a1->f0x8_64;
    if (v15->f0xfa_8 == 8 && (v3->f0x16_8 & 2) == 0) {
        return;
    }
    v16 = (struct s_140d6eb30_35 *)sub_144e24640(v15->f0x9c_32);
    if (v16 == NULL || (v16->f0x791_8 & 0x20) == 0) {
        if (((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v3)) + 96)), 18))) == (uint64_t)v12) {
            v17 = v3->f0x14_32;
            if (!((v17 >> 13) & 1)) {
                v3->f0x14_32 = v17 | 0x2000;
                if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                    ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 45);
                    v15 = (struct s_140d6eb30_32 *)a1->f0x8_64;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142139790(((struct s_1400016d0_33 *)(v12)), v15) == 0), 1)) {
        a1->f0x89_8 = a1->f0x89_8 | 4;
        local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_88, &local_68);
        sub_144fe3300(((struct s_1400016d0_33 *)(v12)), local_8c, &local_90);
        v18 = f32_fma(a1->f0x84_f32, 0.5f, as_f32(local_90));
        v19 = v_fsub32x4(local_58, local_68);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        a1->f0x89_8 = ((v18 * v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) << 3) | (a1->f0x89_8 & 0xf7);
        return;
    }
    v22 = v3->f0x14_32;
    if ((v22 >> 13) & 1) {
        v3->f0x14_32 = v22 & 0xffffdfff;
        if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
            ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 45);
        }
    }
    a1->f0x89_8 = a1->f0x89_8 & 0xf3;
    sub_145f33bb0(a1);
    v23 = a1->f0x34_32;
    v24 = v23 - 1;
    if (v23 != v4) {
        *(uint32_u *)v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v24 << 2) + 56);
    }
    a1->f0x34_32 = v24;
    return;
}

uint64_t sub_140d6edd0(struct class_1466cd140 *a1)
{
    uint64_t rbx;
    int8_t v1, v2, v27;
    uint32_t v3, v5, v7, v9, v10, v15, v18, v19, v21, v28, v29, v30;
    struct s_140d6edd0_33 *v4;
    uint64_t v6, v22;
    struct s_140d6edd0_34 *v8;
    void *v11, *v12, *v16;
    struct s_140d6edd0_35 *v13;
    struct s_140d6edd0_32 *v14;
    struct s_140d6edd0_36 *v17;
    struct s_140d6edd0_37 *v20;
    float v23;
    uint128_t v24, v25, v26;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[17];

    v1 = a1->f0x89_8;
    v2 = v1 & 0xfd;
    a1->f0x89_8 = v2;
    v3 = a1->f0x5c_32;
    if (v3 == 0) {
        return ((uint64_t)(uint32_t)((rbx & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    }
    v4 = (struct s_140d6edd0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!((((v1 & 1) == 0) | (v4 == NULL)) != 0), 0)) {
        return (uint64_t)v4;
    }
    v5 = v3 - 1;
    v6 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 96;
    v7 = *(uint32_u *)v6;
    if (v7 == 0x1ffff) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
    sub_144a61ae0(a1, v12);
    v13 = (struct s_140d6edd0_35 *)sub_144e24640(*(uint32_u *)(((char *)(v12)) + 156));
    if (__builtin_expect(!!(v13 != NULL && (v13->f0x791_8 & 0x20) == 0), 0)) {
        return (uint64_t)v13;
    }
    if (*(uint8_t *)(((char *)(v12)) + 250) == 8 && (v13->f0x792_8 & 2) == 0) {
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_68)));
        *(ptr_u *)local_68 = v12;
        *(uint32_u *)&local_68[12] = 1;
        *(uint8_t *)&local_68[16] = 1;
        *(uint8_t *)&local_68[9] = *(uint8_t *)&local_68[9] | 0x30;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(((char *)((void *)v4)) + 7856)), ((struct s_14051fcb0_1 *)(local_68)), 0);
    }
    if (__builtin_expect(!!((~v13->f0x1b8_8 & 0xa) != 0), 0)) {
        v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
    } else {
        v15 = v13->f0x1bc_32;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = NULL;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = NULL;
            } else {
                v16 = (void *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
        if (v16 != v14) {
            return (uint64_t)v16;
        }
    }
    v20 = (struct s_140d6edd0_37 *)sub_144e24640(v14->f0x9c_32);
    if (v20 == NULL || (v20->f0x791_8 & 0x40) == 0) {
        if (((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v4)) + 96)), 17))) == (uint64_t)v12) {
            v21 = v4->f0x14_32;
            if (!((v21 >> 14) & 1)) {
                v4->f0x14_32 = v21 | 0x4000;
                if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                    ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 46);
                    v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142139790(v14, ((struct s_1400016d0_33 *)(v12))) == 0), 1)) {
        a1->f0x89_8 = a1->f0x89_8 | 2;
        local_88 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_88, local_68);
        local_98 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_98, &local_78);
        ((float (*)(FD_ANYARGS))sub_144fe3300)(v12, local_9c, &local_a0,   &v22);
        v23 = f32_fma(a1->f0x84_f32, 0.5f, as_f32(local_a0));
        v24 = v_fsub32x4(*(uint128_t *)local_68, local_78);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = ((f32_fma(v23, v23, 0.2f) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) << 3) | (a1->f0x89_8 & 0xf7);
        a1->f0x89_8 = v27;
        return (v22 & 0xffffffffffffff00) | v27;
    }
    v28 = v4->f0x14_32;
    if ((v28 >> 14) & 1) {
        v4->f0x14_32 = v28 & 0xffffbfff;
        if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
            ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 46);
        }
    }
    a1->f0x89_8 = a1->f0x89_8 & 0xf5;
    sub_145f33ba0(a1);
    v29 = a1->f0x5c_32;
    v30 = v29 - 1;
    if (v29 != v3) {
        *(uint32_u *)v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 2) + 96);
    }
    a1->f0x5c_32 = v30;
    return v30;
}

void sub_140d6f110(struct class_1466cd140 *a1)
{
    struct s_140d6f110_32 *v1;
    uint64_t v2, v7, v8, v10, v15, v19, v28, v33, v38, v42;
    int32_t v3, v9, v11, v12, v13, v16, v25, v26, v32, v34, v35, v36, v39, v48, v50, v52;
    uint32_t v4, v27;
    uint128_t v5, v23, v24, v29, v45, v46, v47;
    struct s_140d6f110_33 *v6;
    void *v14, *v20, *v37, *v43;
    struct s_140d6f110_34 *v17;
    struct s_140d6f110_35 *v18;
    struct s_140d6f110_36 *v21;
    uint8_t v22;
    struct s_140d6f110_37 *v30;
    uint64_t v31;
    struct s_140d6f110_38 *v40;
    struct s_140d6f110_39 *v41;
    struct s_140d6f110_40 *v44;
    struct s_140d6f110_41 *v49;
    struct s_140d6f110_42 *v51;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140d6f110_32 *)a1->f0x8_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v2 = sub_144e24670(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x34_32;
    local_d0 = v2;
    v4 = v3 - 1;
    if (v4 >= 0) {
        v5 = local_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)v4;
        v8 = v3;
        v9 = v3;
        do {
            v10 = (uint64_t)a1 + (v7 << 2) + 56;
            v11 = *(uint32_u *)v10;
            if (v11 != 0x1ffff) {
                v12 = v11 & 0x1ffff;
                v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v6->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v14 = (void *)v6->f0x0_64;
                    if (__builtin_expect(!!(v14 != NULL), 1)) {
                        v15 = v12 * v6->f0x8_32;
                        local_d8 = (uint64_t)v14;
                        v16 = *(uint32_u *)(((char *)(v14)) + v15 + 156);
                        v17 = (struct s_140d6f110_34 *)sub_144fe39f0(v16);
                        v18 = (struct s_140d6f110_35 *)sub_144e24670(v16);
                        if (v17 != NULL) {
                            v19 = sub_1451a56b0(((struct s_14019bd30_0 *)(v17->f0x78_64)), 0xffffffff);
                            v20 = (void *)local_d8;
                            if ((uint8_t)v19 != 0) {
                                v21 = (struct s_140d6f110_36 *)local_d0;
                                if (v21->f0x7fc_16 == 0xffff) {
                                    v22 = 0;
                                } else if (!(3.4028235e38f > v21->f0x88c_f32)) {
                                    v22 = 0;
                                } else if (v18->f0x7fc_16 == 0xffff || !(3.4028235e38f > v18->f0x88c_f32)) {
                                    v22 = 0;
                                } else {
                                    v22 = v21->f0x7fc_32 != v18->f0x7fc_32;
                                }
                                local_98 = *(uint128_t *)(((char *)(v20)) + v15 + 112);
                                sub_144dc3790(&local_98, &local_c8);
                                v23 = v_fsub32x4(local_c8, v5);
                                v24 = v_fmul32x4(v23, v23);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 4900.0f) && v22 == 0) goto continue_b19;
                            }
                        }
                    }
                }
            }
            v25 = v8 - 1;
            if (v9 != (uint32_t)v8) {
                *(uint32_u *)v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v25 << 2) + 56);
            }
            a1->f0x34_32 = v25;
            v8 = v25;
        continue_b19:
            v7 = v7 - 1;
            v9 = v9 - 1;
        } while (v7 != -1);
    }
    v26 = a1->f0x5c_32;
    v27 = v26 - 1;
    if (v27 < 0) {
        v28 = v26;
    } else {
        v29 = local_b8;
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v31 = (uint32_t)v27;
        v28 = v26;
        v32 = v26;
        for (;;) {
            v33 = (uint64_t)a1 + (v31 << 2) + 96;
            v34 = *(uint32_u *)v33;
            if (v34 != 0x1ffff) {
                v35 = v34 & 0x1ffff;
                v36 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v35 << 2));
                if ((~v36 & v30->f0x30_32) == 0 && (v36 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                    v37 = (void *)v30->f0x0_64;
                    if (v37 != NULL) {
                        v38 = v35 * v30->f0x8_32;
                        local_d8 = (uint64_t)v37;
                        v39 = *(uint32_u *)(((char *)(v37)) + v38 + 156);
                        v40 = (struct s_140d6f110_38 *)sub_144fe39f0(v39);
                        v41 = (struct s_140d6f110_39 *)sub_144e24670(v39);
                        if (((v40 == NULL) | (v41 == NULL)) == 0) {
                            v42 = sub_1451a56b0(((struct s_14019bd30_0 *)(v40->f0x78_64)), 0xffffffff);
                            v43 = (void *)local_d8;
                            if ((uint8_t)v42 != 0) {
                                local_a8 = *(uint128_t *)(((char *)(v43)) + v38 + 112);
                                sub_144dc3790(&local_a8, &local_c8);
                                v44 = (struct s_140d6f110_40 *)local_d0;
                                v45 = v_fsub32x4(local_c8, v29);
                                v46 = v_fmul32x4(v45, v45);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                if (v44->f0x7fc_16 != 0xffff) {
                                    if (3.4028235e38f > v44->f0x88c_f32) {
                                        if (v41->f0x7fc_16 != 0xffff && 3.4028235e38f > v41->f0x88c_f32) {
                                            if (as_f32((uint32_t)v47) >= 4900.0f) goto L_b36;
                                            if (v44->f0x7fc_32 == v41->f0x7fc_32) goto continue_b39;
                                            goto L_b36;
                                        }
                                    }
                                }
                                if (!(as_f32((uint32_t)v47) >= 4900.0f)) goto continue_b39;
                            }
                        }
                    }
                }
            }
        L_b36:
            v48 = v28 - 1;
            if (__builtin_expect(!!(v32 != (uint32_t)v28), 0)) {
                *(uint32_u *)v33 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v48 << 2) + 96);
            }
            a1->f0x5c_32 = v48;
            v28 = v48;
        continue_b39:
            if (v31 > 0) {
                v31 = v31 - 1;
                v32 = v32 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v28 == 0) {
        v49 = (struct s_140d6f110_41 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v49 != NULL) {
            v50 = v49->f0x14_32;
            if ((v50 >> 14) & 1) {
                v49->f0x14_32 = v50 & 0xffffbfff;
                if ((v49->f0x30_64 | v49->f0x20_64) != 0) {
                    ((fn_t)v49->f0x38_64)(((char *)((void *)v49)) + 32, 46);
                }
            }
        }
    }
    if (a1->f0x34_32 != 0) {
        return;
    }
    v51 = (struct s_140d6f110_42 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v51 != NULL) {
        v52 = v51->f0x14_32;
        if ((v52 >> 13) & 1) {
            v51->f0x14_32 = v52 & 0xffffdfff;
            if ((v51->f0x30_64 | v51->f0x20_64) != 0) {
                ((fn_t)v51->f0x38_64)(((char *)((void *)v51)) + 32, 45); return;
            }
        }
    }
    return;
}

void sub_140d6f550(struct class_1466cd140 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v10, v11, v21;
    uint8_t v3;
    struct s_140d6f550_32 *v4;
    struct s_140d6f550_33 *v5;
    struct s_140d6f550_34 *v6;
    struct s_140d6f550_35 *v7;
    struct s_140d6f550_36 *v9;
    void *v12, *v13;
    uint128_t v14, v17, v19, v20;
    struct s_140d6f890_0 *v15;
    float v16, v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x90_32;
    v2 = a2;
    v3 = a3;
    while (v1 <= 4) {
        v4 = (struct s_140d6f550_32 *)sub_144e24670(v2);
        if (v4 == NULL) break;
        if ((v3 & 1) != 0) {
            v5 = (struct s_140d6f550_33 *)sub_14522be80(v2);
            if (v5 == NULL) break;
        } else {
            v5 = (struct s_140d6f550_33 *)v4->f0x700_64;
        }
        if ((int32_t)v5->f0x15f0_32 < 1) break;
        v6 = (struct s_140d6f550_34 *)sub_144f85630(v2);
        if (v6 == NULL) break;
        if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) == 0) break;
        v7 = (struct s_140d6f550_35 *)sub_144e24640(v2);
        if (v7 == NULL) break;
        v8 = v7->f0x194_32;
        if (v8 == 0x1ffff) break;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) break;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) break;
        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a1->f0x8_64,   &v14);
        local_108 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_108, &local_e8);
        v15 = (struct s_140d6f890_0 *)a1->f0x8_64;
        local_118 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_118, &local_f8);
        v16 = f32_fma(0.05f, as_f32((uint32_t)v14), -0.5f);
        v17 = v_fsub32x4(local_e8, local_f8);
        v18 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x4248000042480000, 0x4248000042480000), insert128(0x3f800000, as_u32(f32_fma(20.0f, f32_min_x86(1.0f, v16), 50.0f)), 0, 32)));
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v18 * v18) break;
        if ((uint8_t)sub_140d6f890(v15, ((struct s_1400016d0_33 *)(v13))) != 0) {
            sub_140d6fc70(a1, v13);
            sub_140d6fbc0(a1->f0x8_64, v13);
        }
        v21 = a1->f0x90_32 + 1;
        a1->f0x90_32 = v21;
        v1 = v21;
        v2 = *(uint32_u *)(((char *)(v13)) + 156);
        v3 = 1;
    }
    return;
}

uint128_t sub_140d6f820(struct s_144fe3470_1 *a1)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_18;

    sub_144fe3470(&local_18, a1, 0);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
}

int32_t sub_140d6f890(struct s_140d6f890_0 *a1, struct s_140d6f890_1 *a2)
{
    uint32_t v1;
    struct s_140d6f890_32 *v2, *v3;
    uint64_t v4, v6, v12;
    uint8_t v5, v8, v13;
    struct s_140d6f890_35 *v7;
    struct s_140d6f890_36 *v9;
    uint128_t v10, v11;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];

    if ((uint8_t)sub_140d6fa60(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d6fa60(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d6fae0(a1, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140d6f890_32 *)sub_144fe39f0(v1);
    v3 = (struct s_140d6f890_32 *)sub_144eb34d0(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) == 0), 0)) {
        if (sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x78_64)), 477) == 0) {
            v2 = v3;
        } else {
            if ((v3->f0x10_8 & 0x82) != 0) {
                return 0;
            }
            v2 = v3;
        }
    }
    sub_144fe3370(a1, local_3c, local_40, 1);
    sub_144fe3370(a2, local_44, local_48, 1);
    if (a1->f0xfa_8 == 8) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (uint32_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92));
    }
    if (a2->f0xfa_8 == 8) {
        v5 = 0;
    } else {
        v6 = sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
        v5 = (uint8_t)v6 ^ 1;
    }
    if ((uint8_t)v4 != 0) {
        v7 = (struct s_140d6f890_35 *)sub_144e24640(a1->f0x9c_32);
        if (v7 != NULL) {
            v8 = v5 | ((v7->f0x792_8 & 2) == 0);
            v5 = v8;
            if (v8 == 0) {
                v9 = (struct s_140d6f890_36 *)sub_144e24640(a2->f0x9c_32);
                if (v9 != NULL && (v9->f0x792_8 & 2) != 0) {
                    return 0;
                }
            }
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v10);
    if (as_f32((uint32_t)v10) >= 0.5f) {
        ((void (*)(FD_ANYARGS))sub_140d6fab0)(a1->f0x9c_32,   &v11);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v11)) {
            return 0;
        }
    }
    if (a1->f0xfa_8 == 8) {
        v12 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v12 = (uint32_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92));
    }
    if (a2->f0xfa_8 == 8) {
        v13 = 1;
    } else {
        v13 = (uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v13);
}

uint64_t sub_140d6fa60(uint32_t a1)
{
    struct s_140d6fa60_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_140d6fa60_33 *v3;
    void *v4;

    v1 = (struct s_140d6fa60_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140d6fa60_33 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x1250_64;
            if (v4 != NULL) {
                return VCALL(v4, 28)(v4);
            }
        }
    }
    return 0;
}

void sub_140d6fab0(uint32_t a1)
{
    (void)(sub_144e24670(a1) == 0);
    return;
}

int8_t sub_140d6fae0(struct s_140d6fae0_0 *a1, struct s_140d6fae0_1 *a2)
{
    struct s_140d6fae0_32 *v1;
    struct s_140d6fae0_33 *v2;
    uint128_t v3, v4, v5, v6, v7;
    int64_t v8, v9;

    v1 = (struct s_140d6fae0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d6fae0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v1->f0x88c_32;
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a1,   &v4);
        v5 = v_shuffle32x4(v3, (uint128_t)v2->f0x88c_32, 0, 4, 2, 3);
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v6);
        v7 = v_fcmp_ole32x4(u128(0x4040000040400000, 0x4040000040400000), v_fdiv32x4(v5, v_shuffle32x4(v4, v6, 0, 4, 2, 3)));
        if (__builtin_expect(!!((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
            return 1;
        }
        v8 = sub_144f4a7b0(((struct s_1402f5410_3 *)(((char *)((void *)v1)) + 2016)));
        v9 = sub_144f4a7b0(((struct s_1402f5410_3 *)(((char *)((void *)v2)) + 2016)));
        return v8 == v9;
    }
    return 0;
}

void sub_140d6fbc0(uint64_t a1, void *a2)
{
    struct s_140d6fbc0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x28_64;
    v5 = (uint32_t)(((uint64_t)a2 - v2) / v3) & 0x1ffff;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v5 << 2));
    if (a1 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = (uint32_t)((a1 - v2) / v3) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(ptr_u *)local_28 = local_30;
    *(uint32_u *)local_30 = (v6 & 0xfffe0000) | v5;
    *(uint32_u *)&local_30[4] = v7;
    *(ptr_u *)&local_28[8] = (void *)sub_144a61910;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_140d6fc70(struct class_1466cd140 *a1, void *a2)
{
    uint32_t v1, v3, v5, v9, v11;
    bool v2;
    struct s_140d6fc70_32 *v4;
    uint64_t v6, v7, v8;
    struct s_140d6fc70_33 *v10;

    v1 = a1->f0x5c_32;
    if (v1 == a1->f0x58_32) {
        return;
    }
    v2 = a2 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = (uint64_t)v1 << 2;
    if (v1 != 0) {
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + v7 + 96) == v3) {
                return;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    a1->f0x5c_32 = v1 + 1;
    v8 = (uint64_t)a1 + v6 + 96;
    *(uint32_u *)v8 = 0x1ffff;
    if (__builtin_expect(!!(v2), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)v8 = v9;
    return;
}

void sub_140d6fd30(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v8, v13, v18, v24, v37, v43, v47, v57, v59, v66, v71, v77, v88, v91, v97, v101,
        v116, v124, v135, v141, v151, v158, v166, v167, v168, v171, v179, v189, v191, v197, v208, v215,
        v227, v230, v236, v249, v255, v265, v273, v286, v289, v295, v307, v313, v325, v326, v331, v344,
        v352, v363, v370, v383, v388, v401, v405, v410, v414, v428, v438, v443, v448, v452, v466, v478,
        v488, v491, v501, v507, v519, v529, v532, v542, v548, v566, v571, v580, v595, v601;
    void *v2, *v11, *v23, *v39, *v46, *v64, *v76, *v93, *v100, *v111, *v112, *v123, *v140, *v157, *v169,
        *v178, *v196, *v206, *v214, *v234, *v246, *v247, *v254, *v268, *v272, *v283, *v293, *v305, *v312,
        *v330, *v341, *v350, *v368, *v382, *v387, *v396, *v398, *v406, *v413, *v427, *v444, *v451, *v465,
        *v475, *v476, *v485, *v506, *v517, *v526, *v547, *v557, *v561, *v567, *v568, *v579, *v589, *v592,
        *v596, *v600;
    int64_t v3, v6, v7, v9, v10, v36, v56, v58, v60, v61, v62, v63, v90, v110, v113;
    uint32_t v12, v15, v16, v17, v19, v21, v22, v33, v34, v38, v40, v41, v42, v44, v45, v65, v68, v69,
        v70, v72, v74, v75, v86, v87, v92, v94, v95, v96, v98, v99, v114, v117, v118, v119, v120, v121,
        v122, v130, v134, v136, v137, v138, v139, v150, v152, v153, v154, v155, v156, v170, v172, v173,
        v174, v175, v176, v177, v185, v190, v192, v193, v194, v195, v207, v209, v210, v211, v212, v213,
        v224, v225, v226, v228, v229, v231, v232, v233, v242, v248, v250, v251, v252, v253, v264, v266,
        v267, v269, v270, v271, v282, v284, v285, v287, v288, v290, v291, v292, v301, v306, v308, v309,
        v310, v311, v322, v323, v324, v327, v328, v329, v340, v342, v343, v345, v346, v347, v348, v349,
        v358, v362, v364, v365, v366, v367, v379, v380, v381, v384, v385, v386, v397, v399, v400, v402,
        v403, v404, v407, v408, v409, v411, v412, v423, v424, v425, v426, v437, v439, v440, v441, v442,
        v445, v446, v447, v449, v450, v461, v462, v463, v464, v477, v480, v481, v482, v484, v486, v487,
        v489, v490, v500, v502, v504, v505, v516, v518, v521, v522, v523, v525, v527, v528, v530, v531,
        v541, v543, v545, v546, v558, v559, v560, v562, v563, v564, v565, v569, v573, v574, v575, v577,
        v578, v590, v593, v594, v597, v598, v599;
    struct s_140d6fd30_42 *v14;
    struct s_140d6fd30_43 *v20;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v48, v49, v50, v51, v52, v53, v54, v55, v78, v79,
        v80, v81, v82, v83, v84, v85, v102, v103, v104, v105, v106, v107, v108, v109, v125, v126, v127,
        v128, v129, v131, v132, v133, v142, v143, v144, v145, v146, v147, v148, v149, v159, v160, v161,
        v162, v163, v164, v180, v181, v182, v183, v184, v186, v187, v188, v198, v199, v200, v201, v202,
        v203, v204, v205, v216, v217, v218, v219, v220, v221, v222, v223, v235, v237, v238, v239, v240,
        v241, v243, v244, v245, v256, v257, v258, v259, v260, v261, v262, v263, v274, v275, v276, v277,
        v278, v279, v280, v281, v294, v296, v297, v298, v299, v300, v302, v303, v304, v314, v315, v316,
        v317, v318, v319, v320, v321, v332, v333, v334, v335, v336, v337, v338, v339, v351, v353, v354,
        v355, v356, v357, v359, v360, v361, v369, v371, v372, v373, v374, v375, v376, v377, v378, v389,
        v390, v391, v392, v393, v394, v395, v415, v416, v417, v418, v419, v420, v421, v422, v429, v430,
        v431, v432, v433, v434, v435, v436, v453, v454, v455, v456, v457, v458, v459, v460, v467, v468,
        v469, v470, v471, v472, v473, v474, v492, v493, v494, v495, v496, v497, v498, v499, v508, v509,
        v510, v511, v512, v513, v514, v515, v533, v534, v535, v536, v537, v538, v539, v540, v549, v550,
        v551, v552, v553, v554, v555, v556, v581, v582, v583, v584, v585, v586, v587, v588, v602, v603,
        v604, v605, v606, v607, v608, v609;
    struct s_140d6fd30_44 *v35;
    struct s_140d6fd30_45 *v67;
    struct s_140d6fd30_46 *v73;
    struct s_140d6fd30_47 *v89;
    struct s_140d6fd30_32 *v115;
    float v165;
    struct s_140d6fd30_33 *v479;
    struct s_140d6fd30_34 *v483;
    struct s_140d6fd30_35 *v503;
    struct s_140d6fd30_36 *v520;
    struct s_140d6fd30_37 *v524;
    struct s_140d6fd30_38 *v544;
    bool v570;
    struct s_140d6fd30_39 *v572;
    struct s_140d6fd30_40 *v576;
    struct s_140d6fd30_41 *v591;
    uint64_t local_470;
    uint8_t local_468[80];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint64_u *)&local_468[24] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            local_470 = (uint64_t)a2;
            *(ptr_u *)&local_468[40] = a1;
            v3 = v1 >> 3;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                *(uint64_u *)&local_468[64] = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_468[56] = v4;
                *(uint64_u *)&local_468[72] = v5;
                v6 = v5 >> 1;
                do {
                    v7 = v3 - 1;
                    v8 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    *(uint64_u *)&local_468[16] = v3;
                    *(uint64_u *)&local_468[32] = v8;
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 8);
                            if (v12 == 0x1ffff) {
                                v13 = 0;
                            } else {
                                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v15 = v12 & 0x1ffff;
                                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                                if ((~v16 & v14->f0x30_32) != 0) {
                                    v13 = 0;
                                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                    v13 = 0;
                                } else {
                                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                                }
                            }
                            v17 = *(uint32_u *)(((char *)(v11)) + 4);
                            v18 = v10 << 1;
                            v9 = v18 + 2;
                            if (v17 == 0x1ffff) {
                                v19 = v12;
                                goto continue_b347;
                            }
                            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v21 = v17 & 0x1ffff;
                            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                            if ((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                                v19 = v12;
                                goto continue_b347;
                            }
                            v23 = (void *)v20->f0x0_64;
                            if (!(((v13 == 0) | (v23 == NULL)) != 0)) {
                                v24 = v21 * v20->f0x8_32;
                                local_368 = *(uint128_t *)(v13 + 112);
                                sub_144dc3790(&local_368, local_468);
                                v25 = *(uint128_t *)local_468;
                                v26 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_378 = *(uint128_t *)(((char *)(v23)) + v24 + 112);
                                v27 = v_fsub32x4(v25, v26);
                                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                sub_144dc3790(&local_378, local_468);
                                a1 = *(ptr_u *)&local_468[40];
                                v30 = v_fsub32x4(*(uint128_t *)local_468, v26);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) ? v18 + 1 : (uint64_t)v9;
                                v19 = *(uint32_u *)(((char *)(a1)) + (v9 << 2));
                                a2 = (void *)local_470;
                            } else {
                                v19 = v12;
                                a1 = *(ptr_u *)&local_468[40];
                            }
                        continue_b347:
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v19;
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if ((*(uint8_t *)&local_468[64] & 4) == 0 && v9 == v6) {
                        v9 = *(uint64_u *)&local_468[72];
                        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_468[56] << 2) - 4);
                    }
                    if (v9 >= *(int64_u *)&local_468[16]) {
                        v33 = *(uint64_u *)&local_468[32];
                        if (v33 != 0x1ffff) {
                            v34 = v33 & 0x1ffff;
                            *(uint32_u *)&local_468[48] = v33 & 0xfffe0000;
                            do {
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v36 = (v9 - 1) >> 1;
                                v37 = v36 << 2;
                                v38 = *(uint32_u *)(((char *)(a1)) + v37);
                                if (v38 != 0x1ffff) {
                                    v39 = (void *)v35->f0x28_64;
                                    v40 = v35->f0x30_32;
                                    v41 = v38 & 0x1ffff;
                                    v42 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)v41 << 2));
                                    if (__builtin_expect(!!((~v42 & v40) != 0 || (v42 & 0x7fe0000) != (v38 & 0xfffe0000)), 0)) {
                                        v43 = 0;
                                    } else {
                                        v43 = v41 * v35->f0x8_32 + v35->f0x0_64;
                                    }
                                    v44 = v40;
                                    a2 = (void *)local_470;
                                } else {
                                    v39 = (void *)v35->f0x28_64;
                                    v44 = v35->f0x30_32;
                                    v43 = 0;
                                }
                                v45 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)v34 << 2));
                                if ((~v45 & v44) != 0) goto continue_b354;
                                if ((v45 & 0x7fe0000) != *(uint32_u *)&local_468[48]) goto continue_b354;
                                if (v43 == 0) goto continue_b354;
                                v46 = (void *)v35->f0x0_64;
                                if (v46 == NULL) goto continue_b354;
                                v47 = v35->f0x8_32 * v34;
                                local_388 = *(uint128_t *)(v43 + 112);
                                sub_144dc3790(&local_388, local_468);
                                v48 = *(uint128_t *)local_468;
                                v49 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_398 = *(uint128_t *)(((char *)(v46)) + v47 + 112);
                                v50 = v_fsub32x4(v48, v49);
                                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                sub_144dc3790(&local_398, local_468);
                                v53 = v_fsub32x4(*(uint128_t *)local_468, v49);
                                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) goto continue_140d7247f;
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                goto continue_b354;
                            continue_140d7247f:
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + v37);
                                v9 = v36;
                            } while (v9 >= *(int64_u *)&local_468[16]);
                            v9 = v36;
                        }
                    }
                continue_b354:
                    v56 = *(uint64_u *)&local_468[16];
                    *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint64_u *)&local_468[32];
                    v3 = v7;
                } while (v56 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 4;
                    v57 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    *(uint64_u *)&local_468[32] = v57;
                    local_470 = (uint64_t)a2;
                    v58 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)&local_468[16] = v58;
                    v59 = v58 >> 2;
                    v60 = v59 - 1;
                    *(uint64_u *)&local_468[48] = v60;
                    v61 = v60 >> 1;
                    if (v61 < 1) {
                        v62 = 0;
                    } else {
                        v63 = 0;
                        do {
                            v64 = ((char *)(a1)) + (v63 << 3);
                            v65 = *(uint32_u *)(((char *)(v64)) + 8);
                            if (v65 == 0x1ffff) {
                                v66 = 0;
                            } else {
                                v67 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v68 = v65 & 0x1ffff;
                                v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
                                if ((~v69 & v67->f0x30_32) != 0) {
                                    v66 = 0;
                                } else if ((v69 & 0x7fe0000) != (v65 & 0xfffe0000)) {
                                    v66 = 0;
                                } else {
                                    v66 = v68 * v67->f0x8_32 + v67->f0x0_64;
                                }
                            }
                            v70 = *(uint32_u *)(((char *)(v64)) + 4);
                            v71 = v63 << 1;
                            v62 = v71 + 2;
                            if (v70 == 0x1ffff) {
                                v72 = v65;
                                goto continue_b385;
                            }
                            v73 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v74 = v70 & 0x1ffff;
                            v75 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2));
                            if (__builtin_expect(!!((~v75 & v73->f0x30_32) != 0 || (v75 & 0x7fe0000) != (v70 & 0xfffe0000)), 0)) {
                                v72 = v65;
                                goto continue_b385;
                            }
                            v76 = (void *)v73->f0x0_64;
                            if (__builtin_expect(!!(((v66 == 0) | (v76 == NULL)) != 0), 0)) {
                                v72 = v65;
                            } else {
                                v77 = v74 * v73->f0x8_32;
                                local_3a8 = *(uint128_t *)(v66 + 112);
                                sub_144dc3790(&local_3a8, local_468);
                                v78 = *(uint128_t *)local_468;
                                v79 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_3b8 = *(uint128_t *)(((char *)(v76)) + v77 + 112);
                                v80 = v_fsub32x4(v78, v79);
                                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                sub_144dc3790(&local_3b8, local_468);
                                v83 = v_fsub32x4(*(uint128_t *)local_468, v79);
                                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) ? v71 + 1 : (uint64_t)v62;
                                a1 = *(ptr_u *)&local_468[40];
                                v72 = *(uint32_u *)(((char *)(a1)) + (v62 << 2));
                                a2 = (void *)local_470;
                            }
                        continue_b385:
                            *(uint32_u *)(((char *)(a1)) + (v63 << 2)) = v72;
                            v63 = v62;
                        } while (v63 < v61);
                    }
                    if ((*(uint8_t *)&local_468[16] & 4) == 0 && v62 == v61) {
                        v62 = *(uint64_u *)&local_468[48];
                        *(uint32_u *)(((char *)(a1)) + (v61 << 2)) = *(uint32_u *)(((char *)(a1)) + (v59 << 2) - 4);
                    }
                    if (v62 >= 1) {
                        v86 = *(uint64_u *)&local_468[32];
                        if (v86 != 0x1ffff) {
                            v87 = v86 & 0x1ffff;
                            do {
                                v88 = v62 - 1;
                                v89 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v90 = v88 >> 1;
                                v91 = v90 << 2;
                                v92 = *(uint32_u *)(((char *)(a1)) + v91);
                                if (v92 != 0x1ffff) {
                                    v93 = (void *)v89->f0x28_64;
                                    v94 = v89->f0x30_32;
                                    v95 = v92 & 0x1ffff;
                                    v96 = *(uint32_u *)(((char *)(v93)) + ((uint64_t)v95 << 2));
                                    if ((~v96 & v94) != 0 || (v96 & 0x7fe0000) != (v92 & 0xfffe0000)) {
                                        v97 = 0;
                                    } else {
                                        v97 = v95 * v89->f0x8_32 + v89->f0x0_64;
                                    }
                                    v98 = v94;
                                    a2 = (void *)local_470;
                                } else {
                                    v93 = (void *)v89->f0x28_64;
                                    v98 = v89->f0x30_32;
                                    v97 = 0;
                                }
                                v99 = *(uint32_u *)(((char *)(v93)) + ((uint64_t)v87 << 2));
                                if ((~v99 & v98) != 0) goto continue_b394;
                                if ((v99 & 0x7fe0000) != (v86 & 0xfffe0000)) goto continue_b394;
                                if (v97 == 0) goto continue_b394;
                                v100 = (void *)v89->f0x0_64;
                                if (v100 == NULL) goto continue_b394;
                                v101 = v89->f0x8_32 * v87;
                                local_3c8 = *(uint128_t *)(v97 + 112);
                                sub_144dc3790(&local_3c8, local_468);
                                v102 = *(uint128_t *)local_468;
                                v103 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_3d8 = *(uint128_t *)(((char *)(v100)) + v101 + 112);
                                v104 = v_fsub32x4(v102, v103);
                                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                sub_144dc3790(&local_3d8, local_468);
                                v107 = v_fsub32x4(*(uint128_t *)local_468, v103);
                                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)))) goto continue_140d7280d;
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                goto continue_b394;
                            continue_140d7280d:
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                *(uint32_u *)(((char *)(a1)) + (v62 << 2)) = *(uint32_u *)(((char *)(a1)) + v91);
                                v62 = v90;
                            } while (v88 > 1);
                            v62 = v90;
                        }
                    }
                continue_b394:
                    v110 = *(uint64_u *)&local_468[16];
                    *(uint32_u *)(((char *)(a1)) + (v62 << 2)) = *(uint64_u *)&local_468[32];
                } while (v110 > 4);
                return;
            }
            v111 = ((char *)(a1)) + (v3 << 2);
            v112 = ((char *)(a2)) - 4;
            *(ptr_u *)&local_468[56] = v2;
            *(uint64_u *)&local_468[64] = a3;
            v113 = (int64_t)((uint64_t)v112 - (uint64_t)a1) >> 2;
            if (!(v113 < 41)) {
                v166 = v113 + 1;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v167 = v166 >> 3;
                v168 = v167 << 2;
                v169 = ((char *)(a1)) + v168;
                v170 = *(uint32_u *)v169;
                if (v170 == 0x1ffff) {
                    v171 = 0;
                } else {
                    v172 = v170 & 0x1ffff;
                    v173 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v172 << 2));
                    if ((~v173 & v115->f0x30_32) != 0) {
                        v171 = 0;
                    } else if ((v173 & 0x7fe0000) != (v170 & 0xfffe0000)) {
                        v171 = 0;
                    } else {
                        v171 = v172 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v174 = *(uint32_u *)a1;
                if (v174 == 0x1ffff) {
                    v175 = v170;
                } else {
                    v176 = v174 & 0x1ffff;
                    v177 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v176 << 2));
                    if ((~v177 & v115->f0x30_32) != 0 || (v177 & 0x7fe0000) != (v174 & 0xfffe0000)) {
                        v175 = v170;
                    } else {
                        v178 = (void *)v115->f0x0_64;
                        if (((v171 == 0) | (v178 == NULL)) != 0) {
                            v175 = v170;
                        } else {
                            v179 = v176 * v115->f0x8_32;
                            local_e8 = *(uint128_t *)(v171 + 112);
                            sub_144dc3790(&local_e8, local_468);
                            v180 = *(uint128_t *)local_468;
                            v181 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_f8 = *(uint128_t *)(((char *)(v178)) + v179 + 112);
                            v182 = v_fsub32x4(v180, v181);
                            v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                            sub_144dc3790(&local_f8, local_468);
                            v185 = *(uint32_u *)v169;
                            v186 = v_fsub32x4(*(uint128_t *)local_468, v181);
                            v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))))) {
                                v175 = v185;
                            } else {
                                *(uint32_u *)v169 = *(uint32_u *)a1;
                                *(uint32_u *)a1 = v185;
                                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v175 = *(uint32_u *)v169;
                            }
                            a2 = (void *)local_470;
                        }
                    }
                }
                v189 = v167 << 1;
                v190 = *(uint32_u *)(((char *)(a1)) + (v166 & 0xfffffffffffffff8));
                if (v190 == 0x1ffff) {
                    v191 = 0;
                } else {
                    v192 = v190 & 0x1ffff;
                    v193 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v192 << 2));
                    if ((~v193 & v115->f0x30_32) != 0) {
                        v191 = 0;
                    } else if ((v193 & 0x7fe0000) != (v190 & 0xfffe0000)) {
                        v191 = 0;
                    } else {
                        v191 = v192 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v175 != 0x1ffff) {
                    v194 = v175 & 0x1ffff;
                    v195 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v194 << 2));
                    if ((~v195 & v115->f0x30_32) == 0) {
                        if ((v195 & 0x7fe0000) == (v175 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v189;
                            v196 = (void *)v115->f0x0_64;
                            if (((v191 == 0) | (v196 == NULL)) != 0) {
                                v189 = *(uint64_u *)&local_468[16];
                            } else {
                                v197 = v194 * v115->f0x8_32;
                                local_108 = *(uint128_t *)(v191 + 112);
                                *(ptr_u *)&local_468[32] = v169;
                                sub_144dc3790(&local_108, local_468);
                                v198 = *(uint128_t *)local_468;
                                v199 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_118 = *(uint128_t *)(((char *)(v196)) + v197 + 112);
                                v200 = v_fsub32x4(v198, v199);
                                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                                sub_144dc3790(&local_118, local_468);
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v189 = *(uint64_u *)&local_468[16];
                                v203 = v_fsub32x4(*(uint128_t *)local_468, v199);
                                v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)))) {
                                    v206 = ((char *)(a1)) + (v189 << 2);
                                    v207 = *(uint32_u *)v206;
                                    *(uint32_u *)v206 = *(uint32_u *)v169;
                                    *(uint32_u *)v169 = v207;
                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v207 == 0x1ffff) {
                                        v208 = 0;
                                    } else {
                                        v209 = v207 & 0x1ffff;
                                        v210 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v209 << 2));
                                        if ((~v210 & v115->f0x30_32) != 0) {
                                            v208 = 0;
                                        } else if ((v210 & 0x7fe0000) != (v207 & 0xfffe0000)) {
                                            v208 = 0;
                                        } else {
                                            v208 = v209 * v115->f0x8_32 + v115->f0x0_64;
                                        }
                                    }
                                    v211 = *(uint32_u *)a1;
                                    if (v211 != 0x1ffff) {
                                        v212 = v211 & 0x1ffff;
                                        v213 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v212 << 2));
                                        if ((~v213 & v115->f0x30_32) == 0 && (v213 & 0x7fe0000) == (v211 & 0xfffe0000)) {
                                            v214 = (void *)v115->f0x0_64;
                                            if (((v208 == 0) | (v214 == NULL)) != 0) {
                                                v189 = *(uint64_u *)&local_468[16];
                                            } else {
                                                v215 = v212 * v115->f0x8_32;
                                                local_128 = *(uint128_t *)(v208 + 112);
                                                sub_144dc3790(&local_128, local_468);
                                                v216 = *(uint128_t *)local_468;
                                                v217 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_138 = *(uint128_t *)(((char *)(v214)) + v215 + 112);
                                                v218 = v_fsub32x4(v216, v217);
                                                v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                                                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                                                sub_144dc3790(&local_138, local_468);
                                                v169 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v189 = *(uint64_u *)&local_468[16];
                                                v221 = v_fsub32x4(*(uint128_t *)local_468, v217);
                                                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                                                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7)))) {
                                                    v224 = *(uint32_u *)v169;
                                                    *(uint32_u *)v169 = *(uint32_u *)a1;
                                                    *(uint32_u *)a1 = v224;
                                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v225 = *(uint32_u *)v111;
                v226 = *(uint32_u *)(((char *)(v111)) - v168);
                if (v225 == 0x1ffff) {
                    v227 = 0;
                } else {
                    v228 = v225 & 0x1ffff;
                    v229 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v228 << 2));
                    if ((~v229 & v115->f0x30_32) != 0) {
                        v227 = 0;
                    } else if ((v229 & 0x7fe0000) != (v225 & 0xfffe0000)) {
                        v227 = 0;
                    } else {
                        v227 = v228 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v230 = -v167;
                if (v226 == 0x1ffff) {
                    v231 = v225;
                } else {
                    v232 = v226 & 0x1ffff;
                    v233 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v232 << 2));
                    if ((~v233 & v115->f0x30_32) != 0 || (v233 & 0x7fe0000) != (v226 & 0xfffe0000)) {
                        v231 = v225;
                    } else {
                        *(uint64_u *)&local_468[16] = v189;
                        v234 = (void *)v115->f0x0_64;
                        if (((v227 == 0) | (v234 == NULL)) != 0) {
                            v231 = v225;
                        } else {
                            v235 = *(uint128_t *)(v227 + 112);
                            v236 = v232 * v115->f0x8_32;
                            *(ptr_u *)&local_468[48] = v112;
                            *(ptr_u *)&local_468[32] = v169;
                            local_148 = v235;
                            sub_144dc3790(&local_148, local_468);
                            v237 = *(uint128_t *)local_468;
                            v238 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_158 = *(uint128_t *)(((char *)(v234)) + v236 + 112);
                            v239 = v_fsub32x4(v237, v238);
                            v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                            v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                            sub_144dc3790(&local_158, local_468);
                            v242 = *(uint32_u *)v111;
                            v243 = v_fsub32x4(*(uint128_t *)local_468, v238);
                            v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                            v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))))) {
                                v231 = v242;
                            } else {
                                v246 = ((char *)(v111)) + (v230 << 2);
                                *(uint32_u *)v111 = *(uint32_u *)v246;
                                *(uint32_u *)v246 = v242;
                                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v231 = *(uint32_u *)v111;
                            }
                            v112 = *(ptr_u *)&local_468[48];
                            v169 = *(ptr_u *)&local_468[32];
                            a2 = (void *)local_470;
                        }
                        v189 = *(uint64_u *)&local_468[16];
                    }
                }
                v247 = ((char *)(v111)) + v168;
                v248 = *(uint32_u *)v247;
                if (v248 == 0x1ffff) {
                    v249 = 0;
                } else {
                    v250 = v248 & 0x1ffff;
                    v251 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v250 << 2));
                    if ((~v251 & v115->f0x30_32) != 0) {
                        v249 = 0;
                    } else if ((v251 & 0x7fe0000) != (v248 & 0xfffe0000)) {
                        v249 = 0;
                    } else {
                        v249 = v250 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v231 != 0x1ffff) {
                    v252 = v231 & 0x1ffff;
                    v253 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v252 << 2));
                    if ((~v253 & v115->f0x30_32) == 0) {
                        if ((v253 & 0x7fe0000) == (v231 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v189;
                            v254 = (void *)v115->f0x0_64;
                            if (((v249 == 0) | (v254 == NULL)) != 0) {
                                v189 = *(uint64_u *)&local_468[16];
                            } else {
                                v255 = v252 * v115->f0x8_32;
                                local_168 = *(uint128_t *)(v249 + 112);
                                *(ptr_u *)&local_468[48] = v112;
                                *(ptr_u *)&local_468[32] = v169;
                                sub_144dc3790(&local_168, local_468);
                                v256 = *(uint128_t *)local_468;
                                v257 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_178 = *(uint128_t *)(((char *)(v254)) + v255 + 112);
                                v112 = *(ptr_u *)&local_468[48];
                                v258 = v_fsub32x4(v256, v257);
                                v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                                sub_144dc3790(&local_178, local_468);
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v189 = *(uint64_u *)&local_468[16];
                                v261 = v_fsub32x4(*(uint128_t *)local_468, v257);
                                v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7)))) {
                                    v264 = *(uint32_u *)v247;
                                    *(uint32_u *)v247 = *(uint32_u *)v111;
                                    *(uint32_u *)v111 = v264;
                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v264 == 0x1ffff) {
                                        v265 = 0;
                                    } else {
                                        v266 = v264 & 0x1ffff;
                                        v267 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v266 << 2));
                                        if ((~v267 & v115->f0x30_32) != 0) {
                                            v265 = 0;
                                        } else if ((v267 & 0x7fe0000) != (v264 & 0xfffe0000)) {
                                            v265 = 0;
                                        } else {
                                            v265 = v266 * v115->f0x8_32 + v115->f0x0_64;
                                        }
                                    }
                                    v268 = ((char *)(v111)) + (v230 << 2);
                                    v269 = *(uint32_u *)v268;
                                    if (v269 != 0x1ffff) {
                                        v270 = v269 & 0x1ffff;
                                        v271 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v270 << 2));
                                        if ((~v271 & v115->f0x30_32) == 0 && (v271 & 0x7fe0000) == (v269 & 0xfffe0000)) {
                                            v272 = (void *)v115->f0x0_64;
                                            if (((v265 == 0) | (v272 == NULL)) != 0) {
                                                v189 = *(uint64_u *)&local_468[16];
                                            } else {
                                                v273 = v270 * v115->f0x8_32;
                                                local_188 = *(uint128_t *)(v265 + 112);
                                                sub_144dc3790(&local_188, local_468);
                                                v274 = *(uint128_t *)local_468;
                                                v275 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_198 = *(uint128_t *)(((char *)(v272)) + v273 + 112);
                                                v276 = v_fsub32x4(v274, v275);
                                                v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                                                v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                                                sub_144dc3790(&local_198, local_468);
                                                v169 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v189 = *(uint64_u *)&local_468[16];
                                                v279 = v_fsub32x4(*(uint128_t *)local_468, v275);
                                                v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                                                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)))) {
                                                    v282 = *(uint32_u *)v111;
                                                    *(uint32_u *)v111 = *(uint32_u *)v268;
                                                    *(uint32_u *)v268 = v282;
                                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v283 = ((char *)(v112)) + (v230 << 2);
                v284 = *(uint32_u *)v283;
                v285 = *(uint32_u *)(((char *)(v112)) - (v189 << 2));
                if (v284 == 0x1ffff) {
                    v286 = 0;
                } else {
                    v287 = v284 & 0x1ffff;
                    v288 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v287 << 2));
                    if ((~v288 & v115->f0x30_32) != 0) {
                        v286 = 0;
                    } else if ((v288 & 0x7fe0000) != (v284 & 0xfffe0000)) {
                        v286 = 0;
                    } else {
                        v286 = v287 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v289 = -v189;
                if (v285 == 0x1ffff) {
                    v290 = v284;
                } else {
                    v291 = v285 & 0x1ffff;
                    v292 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v291 << 2));
                    if ((~v292 & v115->f0x30_32) != 0 || (v292 & 0x7fe0000) != (v285 & 0xfffe0000)) {
                        v290 = v284;
                    } else {
                        *(uint64_u *)&local_468[16] = v289;
                        v293 = (void *)v115->f0x0_64;
                        if (((v286 == 0) | (v293 == NULL)) != 0) {
                            v290 = v284;
                            v289 = *(uint64_u *)&local_468[16];
                        } else {
                            v294 = *(uint128_t *)(v286 + 112);
                            v295 = v291 * v115->f0x8_32;
                            *(ptr_u *)&local_468[32] = v169;
                            local_1a8 = v294;
                            sub_144dc3790(&local_1a8, local_468);
                            v296 = *(uint128_t *)local_468;
                            v297 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_1b8 = *(uint128_t *)(((char *)(v293)) + v295 + 112);
                            v298 = v_fsub32x4(v296, v297);
                            v299 = v_shuffle32x4(v_fmul32x4(v298, v298), 0, 0, 1, 2, 7);
                            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                            sub_144dc3790(&local_1b8, local_468);
                            v301 = *(uint32_u *)v283;
                            v302 = v_fsub32x4(*(uint128_t *)local_468, v297);
                            v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))))) {
                                v290 = v301;
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v289 = *(uint64_u *)&local_468[16];
                            } else {
                                v289 = *(uint64_u *)&local_468[16];
                                a2 = (void *)local_470;
                                v169 = *(ptr_u *)&local_468[32];
                                v305 = ((char *)(v112)) + (v289 << 2);
                                *(uint32_u *)v283 = *(uint32_u *)v305;
                                *(uint32_u *)v305 = v301;
                                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v290 = *(uint32_u *)v283;
                            }
                        }
                    }
                }
                v306 = *(uint32_u *)v112;
                if (v306 == 0x1ffff) {
                    v307 = 0;
                } else {
                    v308 = v306 & 0x1ffff;
                    v309 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v308 << 2));
                    if ((~v309 & v115->f0x30_32) != 0) {
                        v307 = 0;
                    } else if ((v309 & 0x7fe0000) != (v306 & 0xfffe0000)) {
                        v307 = 0;
                    } else {
                        v307 = v308 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v290 != 0x1ffff) {
                    v310 = v290 & 0x1ffff;
                    v311 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v310 << 2));
                    if ((~v311 & v115->f0x30_32) == 0) {
                        if ((v311 & 0x7fe0000) == (v290 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v289;
                            v312 = (void *)v115->f0x0_64;
                            if (((v307 == 0) | (v312 == NULL)) == 0) {
                                v313 = v310 * v115->f0x8_32;
                                local_1c8 = *(uint128_t *)(v307 + 112);
                                *(ptr_u *)&local_468[32] = v169;
                                sub_144dc3790(&local_1c8, local_468);
                                v314 = *(uint128_t *)local_468;
                                v315 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_1d8 = *(uint128_t *)(((char *)(v312)) + v313 + 112);
                                v316 = v_fsub32x4(v314, v315);
                                v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                                v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                                sub_144dc3790(&local_1d8, local_468);
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v319 = v_fsub32x4(*(uint128_t *)local_468, v315);
                                v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
                                v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7)))) {
                                    v322 = *(uint32_u *)v112;
                                    *(uint32_u *)v112 = *(uint32_u *)v283;
                                    *(uint32_u *)v283 = v322;
                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v322 != 0x1ffff) {
                                        v323 = v322 & 0x1ffff;
                                        v324 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v323 << 2));
                                        v325 = *(uint64_u *)&local_468[16];
                                        if ((~v324 & v115->f0x30_32) != 0) {
                                            v326 = 0;
                                        } else if ((v324 & 0x7fe0000) != (v322 & 0xfffe0000)) {
                                            v326 = 0;
                                        } else {
                                            v326 = v323 * v115->f0x8_32 + v115->f0x0_64;
                                        }
                                    } else {
                                        v325 = *(uint64_u *)&local_468[16];
                                        v326 = 0;
                                    }
                                    v327 = *(uint32_u *)(((char *)(v112)) + (v325 << 2));
                                    if (v327 != 0x1ffff) {
                                        v328 = v327 & 0x1ffff;
                                        v329 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v328 << 2));
                                        if ((~v329 & v115->f0x30_32) == 0 && (v329 & 0x7fe0000) == (v327 & 0xfffe0000)) {
                                            v330 = (void *)v115->f0x0_64;
                                            if (((v326 == 0) | (v330 == NULL)) == 0) {
                                                v331 = v328 * v115->f0x8_32;
                                                local_1e8 = *(uint128_t *)(v326 + 112);
                                                sub_144dc3790(&local_1e8, local_468);
                                                v332 = *(uint128_t *)local_468;
                                                v333 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_1f8 = *(uint128_t *)(((char *)(v330)) + v331 + 112);
                                                v334 = v_fsub32x4(v332, v333);
                                                v335 = v_shuffle32x4(v_fmul32x4(v334, v334), 0, 0, 1, 2, 7);
                                                v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
                                                sub_144dc3790(&local_1f8, local_468);
                                                v169 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v337 = v_fsub32x4(*(uint128_t *)local_468, v333);
                                                v338 = v_shuffle32x4(v_fmul32x4(v337, v337), 0, 0, 1, 2, 7);
                                                v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7)))) {
                                                    v340 = *(uint32_u *)v283;
                                                    v341 = ((char *)(v112)) + (*(uint64_u *)&local_468[16] << 2);
                                                    *(uint32_u *)v283 = *(uint32_u *)v341;
                                                    *(uint32_u *)v341 = v340;
                                                    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v342 = *(uint32_u *)v111;
                v343 = *(uint32_u *)v169;
                if (v342 == 0x1ffff) {
                    v344 = 0;
                } else {
                    v345 = v342 & 0x1ffff;
                    v346 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v345 << 2));
                    if ((~v346 & v115->f0x30_32) != 0) {
                        v344 = 0;
                    } else if ((v346 & 0x7fe0000) != (v342 & 0xfffe0000)) {
                        v344 = 0;
                    } else {
                        v344 = v345 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v343 == 0x1ffff) {
                    v347 = v342;
                } else {
                    v348 = v343 & 0x1ffff;
                    v349 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v348 << 2));
                    if ((~v349 & v115->f0x30_32) != 0 || (v349 & 0x7fe0000) != (v343 & 0xfffe0000)) {
                        v347 = v342;
                    } else {
                        v350 = (void *)v115->f0x0_64;
                        if (((v344 == 0) | (v350 == NULL)) != 0) {
                            v347 = v342;
                        } else {
                            v351 = *(uint128_t *)(v344 + 112);
                            v352 = v348 * v115->f0x8_32;
                            *(ptr_u *)&local_468[32] = v169;
                            local_208 = v351;
                            sub_144dc3790(&local_208, local_468);
                            v353 = *(uint128_t *)local_468;
                            v354 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_218 = *(uint128_t *)(((char *)(v350)) + v352 + 112);
                            v355 = v_fsub32x4(v353, v354);
                            v356 = v_shuffle32x4(v_fmul32x4(v355, v355), 0, 0, 1, 2, 7);
                            v357 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
                            sub_144dc3790(&local_218, local_468);
                            v358 = *(uint32_u *)v111;
                            v359 = v_fsub32x4(*(uint128_t *)local_468, v354);
                            v360 = v_shuffle32x4(v_fmul32x4(v359, v359), 0, 0, 1, 2, 7);
                            v361 = v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7))))) {
                                v347 = v358;
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                            } else {
                                v169 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                *(uint32_u *)v111 = *(uint32_u *)v169;
                                *(uint32_u *)v169 = v358;
                                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v347 = *(uint32_u *)v111;
                            }
                        }
                    }
                }
                v362 = *(uint32_u *)v283;
                if (v362 == 0x1ffff) {
                    v363 = 0;
                } else {
                    v364 = v362 & 0x1ffff;
                    v365 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v364 << 2));
                    if ((~v365 & v115->f0x30_32) != 0) {
                        v363 = 0;
                    } else if ((v365 & 0x7fe0000) != (v362 & 0xfffe0000)) {
                        v363 = 0;
                    } else {
                        v363 = v364 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v347 == 0x1ffff) goto L_b175;
                v366 = v347 & 0x1ffff;
                v367 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v366 << 2));
                if ((~v367 & v115->f0x30_32) != 0) goto L_b175;
                if ((v367 & 0x7fe0000) != (v347 & 0xfffe0000)) goto L_b175;
                v368 = (void *)v115->f0x0_64;
                if (((v363 == 0) | (v368 == NULL)) != 0) goto L_b175;
                v369 = *(uint128_t *)(v363 + 112);
                v370 = v366 * v115->f0x8_32;
                *(ptr_u *)&local_468[32] = v169;
                local_228 = v369;
                sub_144dc3790(&local_228, local_468);
                v371 = *(uint128_t *)local_468;
                v372 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_238 = *(uint128_t *)(((char *)(v368)) + v370 + 112);
                v373 = v_fsub32x4(v371, v372);
                v374 = v_shuffle32x4(v_fmul32x4(v373, v373), 0, 0, 1, 2, 7);
                v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
                sub_144dc3790(&local_238, local_468);
                a2 = (void *)local_470;
                v376 = v_fsub32x4(*(uint128_t *)local_468, v372);
                v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7))))) goto L_b175;
                v379 = *(uint32_u *)v283;
                *(uint32_u *)v283 = *(uint32_u *)v111;
                *(uint32_u *)v111 = v379;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v379 != 0x1ffff) {
                    v380 = v379 & 0x1ffff;
                    v381 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v380 << 2));
                    v382 = *(ptr_u *)&local_468[32];
                    if ((~v381 & v115->f0x30_32) != 0) {
                        v383 = 0;
                    } else if ((v381 & 0x7fe0000) != (v379 & 0xfffe0000)) {
                        v383 = 0;
                    } else {
                        v383 = v380 * v115->f0x8_32 + v115->f0x0_64;
                    }
                } else {
                    v382 = *(ptr_u *)&local_468[32];
                    v383 = 0;
                }
                v384 = *(uint32_u *)v382;
                if (v384 == 0x1ffff) goto L_b175;
                v385 = v384 & 0x1ffff;
                v386 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v385 << 2));
                if ((~v386 & v115->f0x30_32) != 0 || (v386 & 0x7fe0000) != (v384 & 0xfffe0000)) goto L_b175;
                v387 = (void *)v115->f0x0_64;
                if (((v383 == 0) | (v387 == NULL)) != 0) goto L_b175;
                v388 = v385 * v115->f0x8_32;
                local_248 = *(uint128_t *)(v383 + 112);
                sub_144dc3790(&local_248, local_468);
                v389 = *(uint128_t *)local_468;
                v160 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_258 = *(uint128_t *)(((char *)(v387)) + v388 + 112);
                v390 = v_fsub32x4(v389, v160);
                v391 = v_shuffle32x4(v_fmul32x4(v390, v390), 0, 0, 1, 2, 7);
                v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                sub_144dc3790(&local_258, local_468);
                v164 = *(uint128_t *)local_468;
                v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7)));
                a2 = (void *)local_470;
            } else {
                v114 = *(uint32_u *)v111;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v114 == 0x1ffff) {
                    v116 = 0;
                } else {
                    v117 = v114 & 0x1ffff;
                    v118 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v117 << 2));
                    if ((~v118 & v115->f0x30_32) != 0) {
                        v116 = 0;
                    } else if ((v118 & 0x7fe0000) != (v114 & 0xfffe0000)) {
                        v116 = 0;
                    } else {
                        v116 = v117 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v119 = *(uint32_u *)a1;
                if (v119 == 0x1ffff) {
                    v120 = v114;
                } else {
                    v121 = v119 & 0x1ffff;
                    v122 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v121 << 2));
                    if ((~v122 & v115->f0x30_32) != 0 || (v122 & 0x7fe0000) != (v119 & 0xfffe0000)) {
                        v120 = v114;
                    } else {
                        v123 = (void *)v115->f0x0_64;
                        if (((v116 == 0) | (v123 == NULL)) != 0) {
                            v120 = v114;
                        } else {
                            v124 = v121 * v115->f0x8_32;
                            local_88 = *(uint128_t *)(v116 + 112);
                            sub_144dc3790(&local_88, local_468);
                            v125 = *(uint128_t *)local_468;
                            v126 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_98 = *(uint128_t *)(((char *)(v123)) + v124 + 112);
                            v127 = v_fsub32x4(v125, v126);
                            v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                            sub_144dc3790(&local_98, local_468);
                            v130 = *(uint32_u *)v111;
                            v131 = v_fsub32x4(*(uint128_t *)local_468, v126);
                            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))) {
                                v120 = v130;
                            } else {
                                *(uint32_u *)v111 = *(uint32_u *)a1;
                                *(uint32_u *)a1 = v130;
                                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v120 = *(uint32_u *)v111;
                            }
                            a2 = (void *)local_470;
                        }
                    }
                }
                v134 = *(uint32_u *)v112;
                if (v134 == 0x1ffff) {
                    v135 = 0;
                } else {
                    v136 = v134 & 0x1ffff;
                    v137 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v136 << 2));
                    if ((~v137 & v115->f0x30_32) != 0) {
                        v135 = 0;
                    } else if ((v137 & 0x7fe0000) != (v134 & 0xfffe0000)) {
                        v135 = 0;
                    } else {
                        v135 = v136 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v120 == 0x1ffff) goto L_b175;
                v138 = v120 & 0x1ffff;
                v139 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v138 << 2));
                if ((~v139 & v115->f0x30_32) != 0) goto L_b175;
                if ((v139 & 0x7fe0000) != (v120 & 0xfffe0000)) goto L_b175;
                v140 = (void *)v115->f0x0_64;
                if (((v135 == 0) | (v140 == NULL)) != 0) goto L_b175;
                v141 = v138 * v115->f0x8_32;
                local_a8 = *(uint128_t *)(v135 + 112);
                sub_144dc3790(&local_a8, local_468);
                v142 = *(uint128_t *)local_468;
                v143 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_b8 = *(uint128_t *)(((char *)(v140)) + v141 + 112);
                v144 = v_fsub32x4(v142, v143);
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                sub_144dc3790(&local_b8, local_468);
                a2 = (void *)local_470;
                v147 = v_fsub32x4(*(uint128_t *)local_468, v143);
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))))) goto L_b175;
                v150 = *(uint32_u *)v112;
                *(uint32_u *)v112 = *(uint32_u *)v111;
                *(uint32_u *)v111 = v150;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v150 == 0x1ffff) {
                    v151 = 0;
                } else {
                    v152 = v150 & 0x1ffff;
                    v153 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v152 << 2));
                    if ((~v153 & v115->f0x30_32) != 0) {
                        v151 = 0;
                    } else if ((v153 & 0x7fe0000) != (v150 & 0xfffe0000)) {
                        v151 = 0;
                    } else {
                        v151 = v152 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v154 = *(uint32_u *)a1;
                if (v154 == 0x1ffff) goto L_b175;
                v155 = v154 & 0x1ffff;
                v156 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v155 << 2));
                if ((~v156 & v115->f0x30_32) != 0 || (v156 & 0x7fe0000) != (v154 & 0xfffe0000)) goto L_b175;
                v157 = (void *)v115->f0x0_64;
                if (((v151 == 0) | (v157 == NULL)) != 0) goto L_b175;
                v158 = v155 * v115->f0x8_32;
                local_c8 = *(uint128_t *)(v151 + 112);
                sub_144dc3790(&local_c8, local_468);
                v159 = *(uint128_t *)local_468;
                v160 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_d8 = *(uint128_t *)(((char *)(v157)) + v158 + 112);
                v161 = v_fsub32x4(v159, v160);
                v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                sub_144dc3790(&local_d8, local_468);
                v164 = *(uint128_t *)local_468;
                a2 = (void *)local_470;
                *(ptr_u *)&local_468[32] = a1;
                v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
            }
            v393 = v_fsub32x4(v164, v160);
            v394 = v_shuffle32x4(v_fmul32x4(v393, v393), 0, 0, 1, 2, 7);
            v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
            if (v165 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7)))) {
                v396 = *(ptr_u *)&local_468[32];
                v397 = *(uint32_u *)v111;
                *(uint32_u *)v111 = *(uint32_u *)v396;
                *(uint32_u *)v396 = v397;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            }
        L_b175:
            v2 = v111;
            for (;;) {
                v398 = ((char *)(v2)) - 4;
                v399 = *(uint32_u *)v398;
                v400 = *(uint32_u *)v2;
                if (v399 == 0x1ffff) {
                    v401 = 0;
                } else {
                    v402 = v399 & 0x1ffff;
                    v403 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v402 << 2));
                    if ((~v403 & v115->f0x30_32) != 0) {
                        v401 = 0;
                    } else if ((v403 & 0x7fe0000) != (v399 & 0xfffe0000)) {
                        v401 = 0;
                    } else {
                        v401 = v402 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                if (v400 == 0x1ffff) {
                    v404 = v399;
                    v405 = 0;
                } else {
                    v406 = (void *)v115->f0x28_64;
                    v407 = v400 & 0x1ffff;
                    v408 = *(uint32_u *)(((char *)(v406)) + ((uint64_t)v407 << 2));
                    v409 = v115->f0x30_32;
                    if (__builtin_expect(!!((~v408 & v409) != 0), 0)) {
                        v410 = v407;
                        v411 = v409;
                        v412 = v400;
                        v404 = v399;
                        a2 = (void *)local_470;
                    } else if ((v408 & 0x7fe0000) != (v400 & 0xfffe0000)) {
                        v410 = v407;
                        v411 = v409;
                        v412 = v400;
                        v404 = v399;
                        a2 = (void *)local_470;
                    } else {
                        v413 = (void *)v115->f0x0_64;
                        if (__builtin_expect(!!(((v401 == 0) | (v413 == NULL)) != 0), 0)) {
                            v410 = v407;
                            v411 = v409;
                            v412 = v400;
                            v404 = v399;
                            a2 = (void *)local_470;
                        } else {
                            v414 = v115->f0x8_32 * v407;
                            local_268 = *(uint128_t *)(v401 + 112);
                            sub_144dc3790(&local_268, local_468);
                            v415 = *(uint128_t *)local_468;
                            v416 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_278 = *(uint128_t *)(((char *)(v413)) + v414 + 112);
                            v417 = v_fsub32x4(v415, v416);
                            v418 = v_shuffle32x4(v_fmul32x4(v417, v417), 0, 0, 1, 2, 7);
                            v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                            sub_144dc3790(&local_278, local_468);
                            v420 = v_fsub32x4(*(uint128_t *)local_468, v416);
                            v421 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
                            v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7)))) {
                                a2 = (void *)local_470;
                                break;
                            }
                            v404 = *(uint32_u *)v398;
                            v423 = *(uint32_u *)v2;
                            a2 = (void *)local_470;
                            if (v423 == 0x1ffff) {
                                v405 = 0;
                                goto L_b193;
                            }
                            v406 = (void *)v115->f0x28_64;
                            v410 = v423 & 0x1ffff;
                            v411 = v115->f0x30_32;
                            v412 = v423;
                        }
                    }
                    v424 = *(uint32_u *)(((char *)(v406)) + (v410 << 2));
                    if ((~v424 & v411) != 0) {
                        v405 = 0;
                    } else if ((v424 & 0x7fe0000) != (v412 & 0xfffe0000)) {
                        v405 = 0;
                    } else {
                        v405 = (uint32_t)v410 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
            L_b193:
                if (v404 == 0x1ffff) goto continue_b198;
                v425 = v404 & 0x1ffff;
                v426 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v425 << 2));
                if ((~v426 & v115->f0x30_32) != 0 || (v426 & 0x7fe0000) != (v404 & 0xfffe0000)) goto continue_b198;
                v427 = (void *)v115->f0x0_64;
                if (((v405 == 0) | (v427 == NULL)) == 0) {
                    v428 = v425 * v115->f0x8_32;
                    local_288 = *(uint128_t *)(v405 + 112);
                    sub_144dc3790(&local_288, local_468);
                    v429 = *(uint128_t *)local_468;
                    v430 = *(uint128_t *)*(uint64_u *)&local_468[24];
                    local_298 = *(uint128_t *)(((char *)(v427)) + v428 + 112);
                    v431 = v_fsub32x4(v429, v430);
                    v432 = v_shuffle32x4(v_fmul32x4(v431, v431), 0, 0, 1, 2, 7);
                    v433 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
                    sub_144dc3790(&local_298, local_468);
                    a2 = (void *)local_470;
                    v434 = v_fsub32x4(*(uint128_t *)local_468, v430);
                    v435 = v_shuffle32x4(v_fmul32x4(v434, v434), 0, 0, 1, 2, 7);
                    v436 = v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7)))) break;
                }
            continue_b198:
                if ((uint64_t)v398 <= (uint64_t)a1) {
                    v2 = v398;
                    break;
                }
                v2 = v398;
            }
            for (;;) {
                v111 = ((char *)(v111)) + 4;
                if ((uint64_t)v111 >= (uint64_t)a2) break;
                v437 = *(uint32_u *)v111;
                if (v437 == 0x1ffff) {
                    v438 = 0;
                } else {
                    v439 = v437 & 0x1ffff;
                    v440 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v439 << 2));
                    if ((~v440 & v115->f0x30_32) != 0) {
                        v438 = 0;
                    } else if ((v440 & 0x7fe0000) != (v437 & 0xfffe0000)) {
                        v438 = 0;
                    } else {
                        v438 = v439 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
                v441 = *(uint32_u *)v2;
                if (v441 == 0x1ffff) {
                    v442 = v437;
                    v443 = 0;
                } else {
                    v444 = (void *)v115->f0x28_64;
                    v445 = v441 & 0x1ffff;
                    v446 = *(uint32_u *)(((char *)(v444)) + ((uint64_t)v445 << 2));
                    v447 = v115->f0x30_32;
                    if ((~v446 & v447) != 0 || (v446 & 0x7fe0000) != (v441 & 0xfffe0000)) {
                        v448 = v445;
                        v449 = v447;
                        v450 = v441;
                        v442 = v437;
                    } else {
                        v451 = (void *)v115->f0x0_64;
                        if (((v438 == 0) | (v451 == NULL)) != 0) {
                            v448 = v445;
                            v449 = v447;
                            v450 = v441;
                            v442 = v437;
                        } else {
                            v452 = v115->f0x8_32 * v445;
                            local_2a8 = *(uint128_t *)(v438 + 112);
                            sub_144dc3790(&local_2a8, local_468);
                            v453 = *(uint128_t *)local_468;
                            v454 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_2b8 = *(uint128_t *)(((char *)(v451)) + v452 + 112);
                            v455 = v_fsub32x4(v453, v454);
                            v456 = v_shuffle32x4(v_fmul32x4(v455, v455), 0, 0, 1, 2, 7);
                            v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                            sub_144dc3790(&local_2b8, local_468);
                            v458 = v_fsub32x4(*(uint128_t *)local_468, v454);
                            v459 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                            v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7)))) {
                                a2 = (void *)local_470;
                                break;
                            }
                            v461 = *(uint32_u *)v2;
                            v442 = *(uint32_u *)v111;
                            if (v461 == 0x1ffff) {
                                a2 = (void *)local_470;
                                v443 = 0;
                                goto L_b217;
                            }
                            v444 = (void *)v115->f0x28_64;
                            v448 = v461 & 0x1ffff;
                            v449 = v115->f0x30_32;
                            v450 = v461;
                        }
                    }
                    v462 = *(uint32_u *)(((char *)(v444)) + (v448 << 2));
                    a2 = (void *)local_470;
                    if ((~v462 & v449) != 0) {
                        v443 = 0;
                    } else if ((v462 & 0x7fe0000) != (v450 & 0xfffe0000)) {
                        v443 = 0;
                    } else {
                        v443 = (uint32_t)v448 * v115->f0x8_32 + v115->f0x0_64;
                    }
                }
            L_b217:
                if (v442 == 0x1ffff) continue;
                v463 = v442 & 0x1ffff;
                v464 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v463 << 2));
                if ((~v464 & v115->f0x30_32) != 0 || (v464 & 0x7fe0000) != (v442 & 0xfffe0000)) continue;
                v465 = (void *)v115->f0x0_64;
                if (((v443 == 0) | (v465 == NULL)) != 0) continue;
                v466 = v463 * v115->f0x8_32;
                local_2c8 = *(uint128_t *)(v443 + 112);
                sub_144dc3790(&local_2c8, local_468);
                v467 = *(uint128_t *)local_468;
                v468 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_2d8 = *(uint128_t *)(((char *)(v465)) + v466 + 112);
                v469 = v_fsub32x4(v467, v468);
                v470 = v_shuffle32x4(v_fmul32x4(v469, v469), 0, 0, 1, 2, 7);
                v471 = v_fadd32x4(v_shuffle32x4(v470, v470, 0, 2, 4, 6), v_shuffle32x4(v470, v470, 1, 3, 5, 7));
                sub_144dc3790(&local_2d8, local_468);
                a2 = (void *)local_470;
                v472 = v_fsub32x4(*(uint128_t *)local_468, v468);
                v473 = v_shuffle32x4(v_fmul32x4(v472, v472), 0, 0, 1, 2, 7);
                v474 = v_fadd32x4(v_shuffle32x4(v473, v473, 0, 2, 4, 6), v_shuffle32x4(v473, v473, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v471, v471, 0, 2, 4, 6), v_shuffle32x4(v471, v471, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7)))) break;
            }
            v475 = v111;
            v476 = v2;
            for (;;) {
                if ((uint64_t)v111 < (uint64_t)a2) {
                    v477 = *(uint32_u *)v2;
                    if (v477 == 0x1ffff) {
                        v478 = 0;
                    } else {
                        v479 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v480 = v477 & 0x1ffff;
                        v481 = *(uint32_u *)(v479->f0x28_64 + ((uint64_t)v480 << 2));
                        if ((~v481 & v479->f0x30_32) != 0) {
                            v478 = 0;
                        } else if ((v481 & 0x7fe0000) != (v477 & 0xfffe0000)) {
                            v478 = 0;
                        } else {
                            v478 = v480 * v479->f0x8_32 + v479->f0x0_64;
                        }
                    }
                    v482 = *(uint32_u *)v111;
                    if (v482 != 0x1ffff) {
                        v483 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v484 = v482 & 0x1ffff;
                        v485 = (void *)v483->f0x28_64;
                        v486 = v483->f0x30_32;
                        v487 = *(uint32_u *)(((char *)(v485)) + ((uint64_t)v484 << 2));
                        if ((~v487 & v486) != 0 || (v487 & 0x7fe0000) != (v482 & 0xfffe0000)) {
                            v488 = v484;
                            v489 = v482;
                            v490 = v477;
                        } else {
                            v491 = v483->f0x0_64;
                            if (((v478 == 0) | (v491 == 0)) != 0) {
                                v488 = v484;
                                v489 = v482;
                                v490 = v477;
                                a1 = *(ptr_u *)&local_468[40];
                            } else {
                                v492 = *(uint128_t *)(v478 + 112);
                                *(uint64_u *)&local_468[16] = v483->f0x8_32 * v484;
                                local_2e8 = v492;
                                sub_144dc3790(&local_2e8, local_468);
                                v493 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                v494 = v_fsub32x4(*(uint128_t *)local_468, v493);
                                local_2f8 = *(uint128_t *)(v491 + *(uint64_u *)&local_468[16] + 112);
                                v495 = v_shuffle32x4(v_fmul32x4(v494, v494), 0, 0, 1, 2, 7);
                                v496 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
                                sub_144dc3790(&local_2f8, local_468);
                                v497 = v_fsub32x4(*(uint128_t *)local_468, v493);
                                v498 = v_shuffle32x4(v_fmul32x4(v497, v497), 0, 0, 1, 2, 7);
                                v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7)))) {
                                    a2 = (void *)local_470;
                                    a1 = *(ptr_u *)&local_468[40];
                                    v111 = ((char *)(v111)) + 4;
                                    continue;
                                }
                                v500 = *(uint32_u *)v111;
                                v490 = *(uint32_u *)v2;
                                a2 = (void *)local_470;
                                a1 = *(ptr_u *)&local_468[40];
                                if (v500 == 0x1ffff) {
                                    v501 = 0;
                                    goto L_b245;
                                }
                                v488 = v500 & 0x1ffff;
                                v489 = v500;
                            }
                        }
                        v502 = *(uint32_u *)(((char *)(v485)) + (v488 << 2));
                        if ((~v502 & v486) != 0) {
                            v501 = 0;
                        } else if ((v502 & 0x7fe0000) != (v489 & 0xfffe0000)) {
                            v501 = 0;
                        } else {
                            v501 = (uint32_t)v488 * v483->f0x8_32 + v483->f0x0_64;
                        }
                    } else {
                        v490 = v477;
                        v501 = 0;
                    }
                L_b245:
                    if (v490 != 0x1ffff) {
                        v503 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v504 = v490 & 0x1ffff;
                        v505 = *(uint32_u *)(v503->f0x28_64 + ((uint64_t)v504 << 2));
                        if ((~v505 & v503->f0x30_32) == 0 && (v505 & 0x7fe0000) == (v490 & 0xfffe0000)) {
                            v506 = (void *)v503->f0x0_64;
                            if (((v501 == 0) | (v506 == NULL)) == 0) {
                                v507 = v504 * v503->f0x8_32;
                                local_308 = *(uint128_t *)(v501 + 112);
                                sub_144dc3790(&local_308, local_468);
                                v508 = *(uint128_t *)local_468;
                                v509 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_318 = *(uint128_t *)(((char *)(v506)) + v507 + 112);
                                v510 = v_fsub32x4(v508, v509);
                                v511 = v_shuffle32x4(v_fmul32x4(v510, v510), 0, 0, 1, 2, 7);
                                v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
                                sub_144dc3790(&local_318, local_468);
                                a2 = (void *)local_470;
                                v513 = v_fsub32x4(*(uint128_t *)local_468, v509);
                                v514 = v_shuffle32x4(v_fmul32x4(v513, v513), 0, 0, 1, 2, 7);
                                v515 = v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7)))) goto L_b254;
                            }
                        }
                    }
                    if (v111 == v475) {
                        v475 = ((char *)(v475)) + 4;
                        v111 = ((char *)(v111)) + 4;
                        continue;
                    }
                    v516 = *(uint32_u *)v475;
                    *(uint32_u *)v475 = *(uint32_u *)v111;
                    *(uint32_u *)v111 = v516;
                    v475 = ((char *)(v475)) + 4;
                    v111 = ((char *)(v111)) + 4;
                    continue;
                }
            L_b254:
                if ((uint64_t)v476 <= (uint64_t)a1) {
                    v517 = v476;
                } else {
                    *(ptr_u *)&local_468[48] = v475;
                    do {
                        v517 = ((char *)(v476)) - 4;
                        v518 = *(uint32_u *)v517;
                        if (v518 == 0x1ffff) {
                            v519 = 0;
                        } else {
                            v520 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v521 = v518 & 0x1ffff;
                            v522 = *(uint32_u *)(v520->f0x28_64 + ((uint64_t)v521 << 2));
                            if ((~v522 & v520->f0x30_32) != 0) {
                                v519 = 0;
                            } else if ((v522 & 0x7fe0000) != (v518 & 0xfffe0000)) {
                                v519 = 0;
                            } else {
                                v519 = v521 * v520->f0x8_32 + v520->f0x0_64;
                            }
                        }
                        v523 = *(uint32_u *)v2;
                        if (v523 != 0x1ffff) {
                            v524 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v525 = v523 & 0x1ffff;
                            v526 = (void *)v524->f0x28_64;
                            v527 = v524->f0x30_32;
                            v528 = *(uint32_u *)(((char *)(v526)) + ((uint64_t)v525 << 2));
                            if ((~v528 & v527) != 0 || (v528 & 0x7fe0000) != (v523 & 0xfffe0000)) {
                                v529 = v525;
                                v530 = v523;
                                v531 = v518;
                            } else {
                                v532 = v524->f0x0_64;
                                *(uint64_u *)&local_468[16] = v532;
                                if (((v519 == 0) | (v532 == 0)) != 0) {
                                    v529 = v525;
                                    v530 = v523;
                                    v531 = v518;
                                } else {
                                    v533 = *(uint128_t *)(v519 + 112);
                                    *(uint64_u *)&local_468[32] = v524->f0x8_32 * v525;
                                    local_328 = v533;
                                    sub_144dc3790(&local_328, local_468);
                                    v534 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                    v535 = v_fsub32x4(*(uint128_t *)local_468, v534);
                                    local_338 = *(uint128_t *)(*(uint64_u *)&local_468[16] + *(uint64_u *)&local_468[32] + 112);
                                    v536 = v_shuffle32x4(v_fmul32x4(v535, v535), 0, 0, 1, 2, 7);
                                    v537 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 2, 4, 6), v_shuffle32x4(v536, v536, 1, 3, 5, 7));
                                    sub_144dc3790(&local_338, local_468);
                                    v538 = v_fsub32x4(*(uint128_t *)local_468, v534);
                                    v539 = v_shuffle32x4(v_fmul32x4(v538, v538), 0, 0, 1, 2, 7);
                                    v540 = v_fadd32x4(v_shuffle32x4(v539, v539, 0, 2, 4, 6), v_shuffle32x4(v539, v539, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v537, v537, 0, 2, 4, 6), v_shuffle32x4(v537, v537, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v540, v540, 0, 2, 4, 6), v_shuffle32x4(v540, v540, 1, 3, 5, 7)))) {
                                        a1 = *(ptr_u *)&local_468[40];
                                        a2 = (void *)local_470;
                                        goto continue_b281;
                                    }
                                    v541 = *(uint32_u *)v2;
                                    v531 = *(uint32_u *)v517;
                                    a2 = (void *)local_470;
                                    if (v541 == 0x1ffff) {
                                        v542 = 0;
                                        a1 = *(ptr_u *)&local_468[40];
                                        goto L_b274;
                                    }
                                    v529 = v541 & 0x1ffff;
                                    v530 = v541;
                                }
                            }
                            v543 = *(uint32_u *)(((char *)(v526)) + (v529 << 2));
                            if ((~v543 & v527) != 0) {
                                v542 = 0;
                                a1 = *(ptr_u *)&local_468[40];
                            } else {
                                a1 = *(ptr_u *)&local_468[40];
                                if ((v543 & 0x7fe0000) != (v530 & 0xfffe0000)) {
                                    v542 = 0;
                                } else {
                                    v542 = (uint32_t)v529 * v524->f0x8_32 + v524->f0x0_64;
                                }
                            }
                        } else {
                            v531 = v518;
                            v542 = 0;
                        }
                    L_b274:
                        if (v531 != 0x1ffff) {
                            v544 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v545 = v531 & 0x1ffff;
                            v546 = *(uint32_u *)(v544->f0x28_64 + ((uint64_t)v545 << 2));
                            if ((~v546 & v544->f0x30_32) == 0 && (v546 & 0x7fe0000) == (v531 & 0xfffe0000)) {
                                v547 = (void *)v544->f0x0_64;
                                if (((v542 == 0) | (v547 == NULL)) == 0) {
                                    v548 = v545 * v544->f0x8_32;
                                    local_348 = *(uint128_t *)(v542 + 112);
                                    sub_144dc3790(&local_348, local_468);
                                    v549 = *(uint128_t *)local_468;
                                    v550 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                    local_358 = *(uint128_t *)(((char *)(v547)) + v548 + 112);
                                    v475 = *(ptr_u *)&local_468[48];
                                    v551 = v_fsub32x4(v549, v550);
                                    v552 = v_shuffle32x4(v_fmul32x4(v551, v551), 0, 0, 1, 2, 7);
                                    v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
                                    sub_144dc3790(&local_358, local_468);
                                    a2 = (void *)local_470;
                                    v554 = v_fsub32x4(*(uint128_t *)local_468, v550);
                                    v555 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
                                    v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7)))) {
                                        v517 = v476;
                                        goto L_b284;
                                    }
                                }
                            }
                        }
                        v557 = ((char *)(v2)) - 4;
                        if (v476 == v2) {
                            v2 = v557;
                        } else {
                            v558 = *(uint32_u *)v557;
                            *(uint32_u *)v557 = *(uint32_u *)v517;
                            *(uint32_u *)v517 = v558;
                            v2 = v557;
                        }
                    continue_b281:
                        v476 = v517;
                    } while ((uint64_t)v476 > (uint64_t)a1);
                }
            L_b284:
                if (v111 == a2 && v517 == a1) break;
                if (v517 == a1) {
                    v559 = *(uint32_u *)v2;
                    if (v475 == v111) {
                        v560 = v559;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v475;
                        *(uint32_u *)v475 = v559;
                        v560 = *(uint32_u *)v2;
                    }
                    *(uint32_u *)v2 = *(uint32_u *)v111;
                    *(uint32_u *)v111 = v560;
                    v111 = ((char *)(v111)) + 4;
                    v2 = ((char *)(v2)) + 4;
                    v475 = ((char *)(v475)) + 4;
                    v476 = v517;
                } else {
                    v476 = ((char *)(v517)) - 4;
                    if (v111 == a2) {
                        v561 = ((char *)(v2)) - 4;
                        v562 = *(uint32_u *)v561;
                        if (v517 == v2) {
                            v563 = v562;
                        } else {
                            v564 = *(uint32_u *)v476;
                            *(uint32_u *)v476 = v562;
                            *(uint32_u *)v561 = v564;
                            v563 = v564;
                        }
                        v475 = ((char *)(v475)) - 4;
                        *(uint32_u *)v561 = *(uint32_u *)v475;
                        *(uint32_u *)v475 = v563;
                        v2 = v561;
                    } else {
                        v565 = *(uint32_u *)v111;
                        *(uint32_u *)v111 = *(uint32_u *)v476;
                        *(uint32_u *)v476 = v565;
                        v111 = ((char *)(v111)) + 4;
                    }
                }
            }
            v566 = *(uint64_u *)&local_468[64];
            a3 = (v566 >> 2) + (v566 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_468[56] - (uint64_t)v475)) {
                sub_140d6fd30(v475, a2, a3, *(uint64_u *)&local_468[24]);
                a2 = v2;
                v475 = a1;
            } else {
                sub_140d6fd30(a1, v2, a3, *(uint64_u *)&local_468[24]);
                v2 = (void *)local_470;
                a1 = v475;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v475;
    }
    if (a1 == a2) {
        return;
    }
    v567 = ((char *)(a1)) + 4;
    if (v567 == a2) {
        return;
    }
    local_470 = (uint64_t)a2;
    v568 = a1;
    do {
        v569 = *(uint32_u *)(((char *)(v568)) + 4);
        v570 = v569 == 0x1ffff;
        if (v570) {
            v571 = 0;
        } else {
            v572 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v573 = v569 & 0x1ffff;
            v574 = *(uint32_u *)(v572->f0x28_64 + ((uint64_t)v573 << 2));
            if ((~v574 & v572->f0x30_32) != 0) {
                v571 = 0;
            } else if ((v574 & 0x7fe0000) != (v569 & 0xfffe0000)) {
                v571 = 0;
            } else {
                v571 = v573 * v572->f0x8_32 + v572->f0x0_64;
            }
        }
        v575 = *(uint32_u *)a1;
        if (v575 != 0x1ffff) {
            v576 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v577 = v575 & 0x1ffff;
            v578 = *(uint32_u *)(v576->f0x28_64 + ((uint64_t)v577 << 2));
            if ((~v578 & v576->f0x30_32) == 0 && (v578 & 0x7fe0000) == (v575 & 0xfffe0000)) {
                v579 = (void *)v576->f0x0_64;
                if (((v571 == 0) | (v579 == NULL)) == 0) {
                    v580 = v577 * v576->f0x8_32;
                    local_3e8 = *(uint128_t *)(v571 + 112);
                    sub_144dc3790(&local_3e8, local_468);
                    v581 = *(uint128_t *)local_468;
                    v582 = *(uint128_t *)*(uint64_u *)&local_468[24];
                    local_3f8 = *(uint128_t *)(((char *)(v579)) + v580 + 112);
                    v583 = v_fsub32x4(v581, v582);
                    v584 = v_shuffle32x4(v_fmul32x4(v583, v583), 0, 0, 1, 2, 7);
                    v585 = v_fadd32x4(v_shuffle32x4(v584, v584, 0, 2, 4, 6), v_shuffle32x4(v584, v584, 1, 3, 5, 7));
                    sub_144dc3790(&local_3f8, local_468);
                    v586 = v_fsub32x4(*(uint128_t *)local_468, v582);
                    v587 = v_shuffle32x4(v_fmul32x4(v586, v586), 0, 0, 1, 2, 7);
                    v588 = v_fadd32x4(v_shuffle32x4(v587, v587, 0, 2, 4, 6), v_shuffle32x4(v587, v587, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v585, v585, 0, 2, 4, 6), v_shuffle32x4(v585, v585, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v588, v588, 0, 2, 4, 6), v_shuffle32x4(v588, v588, 1, 3, 5, 7)))) {
                        sub_145744e50(a1, v567, ((char *)(v568)) + 8);
                        v568 = v567;
                        v589 = a1;
                        a2 = (void *)local_470;
                        goto continue_b330;
                    }
                    a2 = (void *)local_470;
                }
            }
        }
        if (v570) {
            v568 = v567;
            v589 = v567;
            goto continue_b330;
        }
        *(ptr_u *)&local_468[40] = v567;
        v590 = v569 & 0x1ffff;
        for (;;) {
            v591 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v592 = (void *)v591->f0x28_64;
            v593 = v591->f0x30_32;
            v594 = *(uint32_u *)(((char *)(v592)) + ((uint64_t)v590 << 2));
            if ((~v594 & v593) != 0) {
                v595 = 0;
            } else if ((v594 & 0x7fe0000) != (v569 & 0xfffe0000)) {
                v595 = 0;
            } else {
                v595 = v591->f0x8_32 * v590 + v591->f0x0_64;
            }
            v596 = ((char *)(v567)) - 4;
            v597 = *(uint32_u *)v596;
            if (v597 == 0x1ffff) break;
            v598 = v597 & 0x1ffff;
            v599 = *(uint32_u *)(((char *)(v592)) + ((uint64_t)v598 << 2));
            if ((~v599 & v593) == 0 && (v599 & 0x7fe0000) == (v597 & 0xfffe0000)) {
                if (v595 != 0) {
                    v600 = (void *)v591->f0x0_64;
                    if (v600 != NULL) {
                        v601 = v598 * v591->f0x8_32;
                        local_408 = *(uint128_t *)(v595 + 112);
                        sub_144dc3790(&local_408, local_468);
                        v602 = *(uint128_t *)local_468;
                        v603 = *(uint128_t *)*(uint64_u *)&local_468[24];
                        local_418 = *(uint128_t *)(((char *)(v600)) + v601 + 112);
                        v604 = v_fsub32x4(v602, v603);
                        v605 = v_shuffle32x4(v_fmul32x4(v604, v604), 0, 0, 1, 2, 7);
                        v606 = v_fadd32x4(v_shuffle32x4(v605, v605, 0, 2, 4, 6), v_shuffle32x4(v605, v605, 1, 3, 5, 7));
                        sub_144dc3790(&local_418, local_468);
                        v607 = v_fsub32x4(*(uint128_t *)local_468, v603);
                        v608 = v_shuffle32x4(v_fmul32x4(v607, v607), 0, 0, 1, 2, 7);
                        v609 = v_fadd32x4(v_shuffle32x4(v608, v608, 0, 2, 4, 6), v_shuffle32x4(v608, v608, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v606, v606, 0, 2, 4, 6), v_shuffle32x4(v606, v606, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7)))) goto continue_140d720da;
                        a2 = (void *)local_470;
                    }
                }
            }
            break;
        continue_140d720da:
            a2 = (void *)local_470;
            *(uint32_u *)v567 = *(uint32_u *)v596;
            v567 = v596;
        }
        v568 = *(ptr_u *)&local_468[40];
        v589 = v567;
    continue_b330:
        v567 = ((char *)(v568)) + 4;
        *(uint32_u *)v589 = v569;
    } while (v567 != a2);
    return;
}
