#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140030cf0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1401ff310.h"
#include "unsorted/140526b10.h"
#include "unsorted/1405758b0.h"
#include "unsorted/140aabc60.h"
#include "unsorted/143096ca0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e2f4f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/14501ee50.h"
#include "unsorted/14541a6e0.h"

void sub_14002fb50(struct s_14002fb50_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_14002fb50_33 *v4;
    struct s_14002fb50_34 *v5;

    if (__builtin_expect(!!((uint8_t)sub_14541a6e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_14002fb50_33 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        v5 = (struct s_14002fb50_34 *)v4->f0x12d8_64;
        if (v5 == NULL) {
            v5 = (struct s_14002fb50_34 *)v4->f0x12d0_64;
        }
        if (v5->f0x21_8 == 1) {
            sub_140030be0(((struct s_140030be0_0 *)(v4)));
            v3 = a1->f0x8_16;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

struct s_14002fbc0_0 *sub_14002fbc0(struct s_14002fbc0_0 *a1)
{
    sub_14002fc10(a1);
    sub_14002fc10(((char *)((void *)a1)) + 32);
    sub_14002fc10(((char *)((void *)a1)) + 64);
    sub_14002fc20(((char *)((void *)a1)) + 96);
    sub_14002fc10(((char *)((void *)a1)) + 160);
    a1->f0xc0_64 = 0x3f8000003f800000;
    return a1;
}

void *sub_14002fc10(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void *sub_14002fc20(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_14002fc40(struct s_14002fc40_0 *a1)
{
    void *v1, *v2, *v3;
    int32_t v4, v5, v6, v7;
    uint8_t local_68[20];
    uint8_t local_54[20];
    uint8_t local_40[20];
    uint8_t local_2c[23];

    if (a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1) {
        *(uint32_u *)&local_68[16] = 4;
        *(uint32_u *)&local_54[16] = 4;
        *(uint32_u *)&local_40[16] = 4;
        *(uint32_u *)&local_2c[16] = 4;
        *(uint128_t *)local_68 = 0;
        *(uint128_u *)local_54 = 0;
        *(uint128_u *)local_40 = 0;
        *(uint128_u *)local_2c = 0;
        *(uint16_u *)&local_2c[20] = 0;
        *(uint8_t *)&local_2c[22] = 1;
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)(((char *)(v1)) + 156)))));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_140030310(((struct s_1400016d0_33 *)(v1)), ((struct s_14002ff10_1 *)(local_68)));
        } else {
            VCALL(v2, 133)(v2, local_68);
        }
        v3 = ((char *)((void *)a1)) + 5156;
        if ((void *)v3 != local_68) {
            v4 = *(uint32_u *)&local_68[16];
            a1->f0x1434_32 = v4;
            if (v4 != 0) {
                memcpy(v3, local_68, (int64_t)v4 << 2);
            }
            v5 = *(uint32_u *)&local_54[16];
            a1->f0x1448_32 = v5;
            if (v5 != 0) {
                memcpy(((char *)((void *)a1)) + 5176, local_54, (int64_t)v5 << 2);
            }
            v6 = *(uint32_u *)&local_40[16];
            a1->f0x145c_32 = v6;
            if (v6 != 0) {
                memcpy(((char *)((void *)a1)) + 5196, local_40, (int64_t)v6 << 2);
            }
            v7 = *(uint32_u *)&local_2c[16];
            a1->f0x1470_32 = v7;
            if (v7 != 0) {
                memcpy(((char *)((void *)a1)) + 5216, local_2c, (int64_t)v7 << 2);
            }
        }
        a1->f0x1476_8 = *(uint8_t *)&local_2c[22];
        a1->f0x1474_16 = *(uint16_u *)&local_2c[20];
        a1->f0x148c_8 = 0;
    }
    return;
}

void class_1466508f0::vf133(struct s_14002ff10_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    bool v2;
    uint8_t v3;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        VCALL(v1, 133)(v1, a2, v2, v3); return;
    }
    sub_140030310(((struct s_1400016d0_33 *)(this->f0x10_64)), a2); return;
}

void class_1463c2af0::vf133(struct s_14002fe00_1 *a2)
{
    struct s_14002fe00_32 *v1;

    v1 = (struct s_14002fe00_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0x342fb499)   != 0) {
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)v1))->vf133(a2); return;
        }
    }
    memset(a2, 0, (int64_t)(int32_t)a2->f0x10_32 << 2);
    memset(((char *)((void *)a2)) + 20, 0, (int64_t)(int32_t)a2->f0x24_32 << 2);
    memset(((char *)((void *)a2)) + 40, 0, (int64_t)(int32_t)a2->f0x38_32 << 2);
    memset(((char *)((void *)a2)) + 60, 0, (int64_t)(int32_t)a2->f0x4c_32 << 2);
    a2->f0x50_16 = 0;
    a2->f0x52_8 = 1;
    return;
}

int8_t sub_14002fea0(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint8_t local_e8[208];

    v1 = (void *)sub_14002ff00(a1, a2);
    if (v1 != NULL) {
        sub_144e2f4f0(local_e8, v1, a3 < 5 ? a3 + 1 : 5);
        memcpy(a4, local_e8, 208);
    }
    return v1 != NULL;
}

void *sub_14002ff00(uint64_t a1, uint64_t a2)
{
    return (void *)(a1 == 0 ? a1 : a2);
}

void sub_14002ff10(struct s_14002ff10_0 *a1, struct s_14002ff10_1 *a2)
{
    struct s_140030310_0 *v1;

    v1 = (struct s_140030310_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        memset(a2, 0, (int64_t)(int32_t)a2->f0x10_32 << 2);
        memset(((char *)((void *)a2)) + 20, 0, (int64_t)(int32_t)a2->f0x24_32 << 2);
        memset(((char *)((void *)a2)) + 40, 0, (int64_t)(int32_t)a2->f0x38_32 << 2);
        memset(((char *)((void *)a2)) + 60, 0, (int64_t)(int32_t)a2->f0x4c_32 << 2);
        a2->f0x50_16 = 0;
        a2->f0x52_8 = 0;
        return;
    }
    sub_140030310(v1, a2); return;
}

void class_1463c1d50::vf133(struct s_14002fe00_1 *a2)
{
    struct s_14002ff90_32 *v1;
    uint32_t v2, v8, v10;
    struct s_14002ff90_33 *v3;
    uint64_t v4, v6, v9, v13, v15, v17, v19;
    struct s_14002ff90_34 *v5;
    struct s_14013fb30_0 *v7;
    void *v11;
    int32_t v12, v14, v16, v18;
    uint32_t local_44;

    v1 = (struct s_14002ff90_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14002ff90_33 *)sub_144d9f7c0(v2);
    v4 = v3->f0x28d8_64;
    v5 = (struct s_14002ff90_34 *)v3->f0x2680_64;
    v6 = sub_144e6ea40(v2);
    if (v6 == 0) {
        local_44 = 0xe4df46d5;
    } else {
        v7 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(v6)));
        if ((uint8_t)sub_1401ff310(v7, 0xeacea4de) == 0) {
            local_44 = 0xe4df46d5;
        } else {
            sub_14013fb30(v7, &local_44, 0xeacea4de);
        }
    }
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = v5->f0x8_32;
    }
    v9 = sub_140030170(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144)));
    v10 = local_44;
    if ((uint8_t)v9 != 0 || this->f0x2b8_64 != v4 || this->f0x2c0_32 != v8 || this->f0x2c4_32 != v10) {
        this->f0x2b8_64 = v4;
        this->f0x2c0_32 = v8;
        this->f0x2c4_32 = v3->f0x2a80_64 == 0 ? 0 : v10;
        sub_140030310(v1, ((struct s_14002ff10_1 *)(((char *)((void *)this)) + 712)));
    }
    v11 = ((char *)((void *)this)) + 712;
    if (v11 != a2) {
        v12 = this->f0x2d8_32;
        a2->f0x10_32 = v12;
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v13) = *(uint32_u *)(((char *)(v11)) + v13);
                v13 = v13 + 4;
            } while ((uint64_t)((int64_t)v12 << 2) != v13);
        }
        v14 = this->f0x2ec_32;
        a2->f0x24_32 = v14;
        if (v14 != 0) {
            v15 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v15 + 20) = *(uint32_u *)(((char *)((void *)this)) + v15 + 732);
                v15 = v15 + 4;
            } while ((uint64_t)((int64_t)v14 << 2) != v15);
        }
        v16 = this->f0x300_32;
        a2->f0x38_32 = v16;
        if (v16 != 0) {
            v17 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v17 + 40) = *(uint32_u *)(((char *)((void *)this)) + v17 + 752);
                v17 = v17 + 4;
            } while ((uint64_t)((int64_t)v16 << 2) != v17);
        }
        v18 = this->f0x314_32;
        a2->f0x4c_32 = v18;
        if (v18 != 0) {
            v19 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v19 + 60) = *(uint32_u *)(((char *)((void *)this)) + v19 + 772);
                v19 = v19 + 4;
            } while ((uint64_t)((int64_t)v18 << 2) != v19);
        }
    }
    a2->f0x52_8 = this->f0x31a_8;
    a2->f0x50_16 = this->f0x318_16;
    a2->f0x52_8 = 0;
    return;
}

uint64_t sub_140030170(struct s_140030170_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    struct s_140030170_33 *v2;
    int8_t v3;
    uint32_t v5;

    if (a1->f0x432b_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140030170_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x0_64 + 156));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v3 = a1->f0x432a_8;
            if ((v2->f0x4f_8 & 2) != 0) {
                v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            } else {
                v5 = v2->f0xd8_32 >> 25;
                v4 = ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v1 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint8_t)v4);
        }
    }
    return v1;
}

void *sub_1400301d0(struct s_1400301d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24;
    uint8_t v19;
    float v20, v22;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(*(uint128_t *)a4, v4);
    v6 = v_fsub32x4(*(uint128_t *)a5, v3);
    if (0.0f > a1->f0x0_f32) {
        v7 = v5;
        v8 = v4;
    } else {
        v7 = v6;
        v8 = v3;
    }
    if (__builtin_expect(!!(0.0f > a1->f0x4_f32), 1)) {
        v9 = v5;
        v10 = v4;
    } else {
        v9 = v6;
        v10 = v3;
    }
    if (!(0.0f > a1->f0x8_f32)) {
        v4 = v3;
        v5 = v6;
    }
    v11 = *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fmul32x4(v_shuffle32x4(v4, v_shuffle32x4(v8, v10, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v13 = v_fmuladd32x4(v11, v_shuffle32x4(v_shuffle32x4(v7, v9, 0, 5, 2, 3), v5, 0, 1, 6, 3), v12);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, 0, 0, 2, 4, 6), v_shuffle32x4(v16, 0, 1, 3, 5, 7));
    v18 = v_fcmp_ole32x4(v_fmax_x86_32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    if ((v19 & 2) != 0) {
        v20 = 0.0f;
    } else {
        v21 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v20 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
    }
    *(float_u *)v2 = v20;
    if ((v19 & 1) != 0) {
        v22 = 0.0f;
    } else {
        v23 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v22 = f32_sqrt(as_f32((uint32_t)v24));
    }
    *(float_u *)v1 = v22;
    return v2;
}

void sub_140030310(struct s_140030310_0 *a1, struct s_140030310_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v9, v11;
    struct s_140030310_32 *v6;
    struct s_140030310_33 *v7;
    uint64_t v8;
    float v10, v12, v16, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36,
        v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v58, v59,
        v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    void *v13;
    struct s_140575910_0 *v14;
    struct s_140575910_0 *v15;
    bool v17;
    uint128_t v18, v24, v31, v37, v44, v50, v57, v63, v77, v78, v79, v80, v81, v82, v83;
    uint8_t local_3a8[152];
    uint8_t local_2d8[152];
    uint8_t local_208[152];
    uint8_t local_138[164];

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        memset(a2, 0, (int64_t)v1 << 2);
    } else {
        *(uint128_u *)a2 = 0;
    }
    v2 = a2->f0x24_32;
    if (__builtin_expect(!!(v2 != 4), 0)) {
        memset(((char *)((void *)a2)) + 20, 0, (int64_t)v2 << 2);
    } else {
        *(uint128_u *)&a2->f0x14_32 = 0;
    }
    v3 = a2->f0x38_32;
    if (__builtin_expect(!!(v3 != 4), 0)) {
        memset(((char *)((void *)a2)) + 40, 0, (int64_t)v3 << 2);
    } else {
        *(uint128_u *)&a2->f0x28_32 = 0;
    }
    v4 = a2->f0x4c_32;
    if (__builtin_expect(!!(v4 != 4), 0)) {
        memset(((char *)((void *)a2)) + 60, 0, (int64_t)v4 << 2);
    } else {
        *(uint128_u *)&a2->f0x3c_32 = 0;
    }
    a2->f0x50_16 = 0;
    a2->f0x52_8 = 1;
    v5 = a1->f0x9c_32;
    v6 = (struct s_140030310_32 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        v7 = (struct s_140030310_33 *)v6->f0x28d8_64;
        if (v7 != NULL) {
            v8 = sub_144ef6280(v5);
            if (v8 == 0) {
                v9 = v6->f0x6ea0_32;
            } else if ((*(uint8_t *)(v8 + 79) & 2) != 0 || (*(uint8_t *)(v8 + 219) & 2) != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = v6->f0x6ea0_32;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                v10 = a1->f0x5c_f32 + 1.0f;
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v10)), 0, 32));
            } else {
                v11 = 0x3f800000;
            }
            v12 = v6->f0x2a2c_f32;
            a2->f0x50_16 = 257;
            v13 = (void *)v6->f0x2a80_64;
            if (v13 == NULL) {
                v14 = (struct s_140575910_0 *)v6->f0x6300_64;
                if (v14 != NULL) {
                    v13 = (void *)sub_140575910(v14, a1->f0x9c_32);
                    if (v13 != NULL) goto L_b47;
                }
                v15 = (struct s_140575910_0 *)v6->f0x2150_64;
                if (v15 != NULL) {
                    v13 = (void *)sub_140575910(v15, a1->f0x9c_32);
                    if (v13 != NULL) goto L_b47;
                }
                v16 = v7->f0x524_f32;
                v17 = !(v12 > 0.0f);
                if (v17) {
                    v18 = v7->f0x52c_32;
                } else {
                    v19 = v7->f0x528_f32;
                    v20 = v7->f0x52c_f32;
                    v21 = f32_fma(v12, v19 - v20, v20);
                    if (!(v19 > v20)) {
                        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v20, v21)));
                    } else {
                        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v20), (uint128_t)as_u32(v20), (uint128_t)as_u32(f32_min_x86(v19, v21)));
                    }
                }
                v22 = as_f32((uint32_t)v18) + v16;
                a2->f0x0_f32 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v22 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v7->f0x520_f32, v22)))) * as_f32(v11);
                v23 = v7->f0x520_f32;
                if (v17) {
                    v24 = v7->f0x52c_32;
                } else {
                    v25 = v7->f0x528_f32;
                    v26 = v7->f0x52c_f32;
                    v27 = f32_fma(v12, v25 - v26, v26);
                    if (!(v25 > v26)) {
                        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v25), (uint128_t)as_u32(v25), (uint128_t)as_u32(f32_min_x86(v26, v27)));
                    } else {
                        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v26), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_min_x86(v25, v27)));
                    }
                }
                v28 = as_f32((uint32_t)v24) + v23;
                v29 = v7->f0x524_f32;
                a2->f0x14_f32 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v28 < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v23, v28)))) * as_f32(v11);
                v30 = v7->f0x674_f32;
                if (v17) {
                    v31 = v7->f0x67c_32;
                } else {
                    v32 = v7->f0x678_f32;
                    v33 = v7->f0x67c_f32;
                    v34 = f32_fma(v12, v32 - v33, v33);
                    if (!(v32 > v33)) {
                        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v32), (uint128_t)as_u32(v32), (uint128_t)as_u32(f32_min_x86(v33, v34)));
                    } else {
                        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v33), (uint128_t)as_u32(v33), (uint128_t)as_u32(f32_min_x86(v32, v34)));
                    }
                }
                v35 = as_f32((uint32_t)v31) + v30;
                a2->f0x4_f32 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v35 < v30), 0, 32), (uint128_t)as_u32(v30), (uint128_t)as_u32(f32_min_x86(v7->f0x670_f32, v35)))) * as_f32(v11);
                v36 = v7->f0x670_f32;
                if (v17) {
                    v37 = v7->f0x67c_32;
                } else {
                    v38 = v7->f0x678_f32;
                    v39 = v7->f0x67c_f32;
                    v40 = f32_fma(v12, v38 - v39, v39);
                    if (!(v38 > v39)) {
                        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v38), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v39, v40)));
                    } else {
                        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v39), (uint128_t)as_u32(v39), (uint128_t)as_u32(f32_min_x86(v38, v40)));
                    }
                }
                v41 = as_f32((uint32_t)v37) + v36;
                v42 = v7->f0x674_f32;
                a2->f0x18_f32 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v41 < v42), 0, 32), (uint128_t)as_u32(v42), (uint128_t)as_u32(f32_min_x86(v36, v41)))) * as_f32(v11);
                v43 = v7->f0x7c4_f32;
                if (v17) {
                    v44 = v7->f0x7cc_32;
                } else {
                    v45 = v7->f0x7c8_f32;
                    v46 = v7->f0x7cc_f32;
                    v47 = f32_fma(v12, v45 - v46, v46);
                    if (!(v45 > v46)) {
                        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < v45), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(v46, v47)));
                    } else {
                        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < v46), (uint128_t)as_u32(v46), (uint128_t)as_u32(f32_min_x86(v45, v47)));
                    }
                }
                v48 = as_f32((uint32_t)v44) + v43;
                a2->f0x8_f32 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v48 < v43), 0, 32), (uint128_t)as_u32(v43), (uint128_t)as_u32(f32_min_x86(v7->f0x7c0_f32, v48)))) * as_f32(v11);
                v49 = v7->f0x7c0_f32;
                if (v17) {
                    v50 = v7->f0x7cc_32;
                } else {
                    v51 = v7->f0x7c8_f32;
                    v52 = v7->f0x7cc_f32;
                    v53 = f32_fma(v12, v51 - v52, v52);
                    if (!(v51 > v52)) {
                        v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < v51), (uint128_t)as_u32(v51), (uint128_t)as_u32(f32_min_x86(v52, v53)));
                    } else {
                        v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < v52), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(v51, v53)));
                    }
                }
                v54 = as_f32((uint32_t)v50) + v49;
                v55 = v7->f0x7c4_f32;
                a2->f0x1c_f32 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v54 < v55), 0, 32), (uint128_t)as_u32(v55), (uint128_t)as_u32(f32_min_x86(v49, v54)))) * as_f32(v11);
                v56 = v7->f0x914_f32;
                if (v17) {
                    v57 = v7->f0x91c_32;
                } else {
                    v58 = v7->f0x918_f32;
                    v59 = v7->f0x91c_f32;
                    v60 = f32_fma(v12, v58 - v59, v59);
                    if (!(v58 > v59)) {
                        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 < v58), (uint128_t)as_u32(v58), (uint128_t)as_u32(f32_min_x86(v59, v60)));
                    } else {
                        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 < v59), (uint128_t)as_u32(v59), (uint128_t)as_u32(f32_min_x86(v58, v60)));
                    }
                }
                v61 = as_f32((uint32_t)v57) + v56;
                a2->f0xc_f32 = as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v61 < v56), 0, 32), (uint128_t)as_u32(v56), (uint128_t)as_u32(f32_min_x86(v7->f0x910_f32, v61)))) * as_f32(v11);
                v62 = v7->f0x910_f32;
                if (v17) {
                    v63 = v7->f0x91c_32;
                } else {
                    v64 = v7->f0x918_f32;
                    v65 = v7->f0x91c_f32;
                    v66 = f32_fma(v64 - v65, v12, v65);
                    if (!(v64 > v65)) {
                        v63 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 < v64), (uint128_t)as_u32(v64), (uint128_t)as_u32(f32_min_x86(v65, v66)));
                    } else {
                        v63 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 < v65), (uint128_t)as_u32(v65), (uint128_t)as_u32(f32_min_x86(v64, v66)));
                    }
                }
                v67 = v7->f0x914_f32;
                v68 = as_f32((uint32_t)v63) + v62;
                a2->f0x20_f32 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v68 < v67), 0, 32), (uint128_t)as_u32(v67), (uint128_t)as_u32(f32_min_x86(v62, v68)))) * as_f32(v11);
                v69 = as_f32(v11) * v7->f0x518_f32;
                v70 = as_f32(v11) * v7->f0x51c_f32;
                a2->f0x28_f32 = f32_min_x86(v70, v69);
                a2->f0x3c_f32 = f32_max_x86(v70, v69);
                v71 = as_f32(v11) * v7->f0x668_f32;
                v72 = as_f32(v11) * v7->f0x66c_f32;
                a2->f0x2c_f32 = f32_min_x86(v72, v71);
                a2->f0x40_f32 = f32_max_x86(v72, v71);
                v73 = as_f32(v11) * v7->f0x7b8_f32;
                v74 = as_f32(v11) * v7->f0x7bc_f32;
                a2->f0x30_f32 = f32_min_x86(v74, v73);
                a2->f0x44_f32 = f32_max_x86(v74, v73);
                v75 = as_f32(v11) * v7->f0x908_f32;
                v76 = as_f32(v11) * v7->f0x90c_f32;
                a2->f0x34_f32 = f32_min_x86(v76, v75);
                a2->f0x48_f32 = f32_max_x86(v76, v75);
                a2->f0x52_8 = 0;
                return;
            }
        L_b47:
            sub_144e2f4f0(local_138, v13, 2);
            sub_144e2f4f0(local_208, v13, 3);
            sub_144e2f4f0(local_2d8, v13, 4);
            sub_144e2f4f0(local_3a8, v13, 5);
            v77 = v11;
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_138[148], (uint128_t)*(uint32_u *)&local_208[148], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_2d8[148], 0, 1, 4, 3);
            v80 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_138[132], (uint128_t)*(uint32_u *)&local_208[132], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_2d8[132], 0, 1, 4, 3);
            *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_138[84], (uint128_t)*(uint32_u *)&local_208[84], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_2d8[84], 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_3a8[84], 0, 1, 2, 4), v78);
            v81 = v_shuffle32x4(v80, (uint128_t)*(uint32_u *)&local_3a8[132], 0, 1, 2, 4);
            *(uint128_u *)&a2->f0x14_32 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v79, (uint128_t)*(uint32_u *)&local_3a8[148], 0, 1, 2, 4), v81), v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v81), v78);
            v82 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_138[52], (uint128_t)*(uint32_u *)&local_208[52], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_2d8[52], 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_3a8[52], 0, 1, 2, 4), v78);
            v83 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_138[20], (uint128_t)*(uint32_u *)&local_208[20], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_2d8[20], 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_3a8[20], 0, 1, 2, 4), v78);
            *(uint128_u *)&a2->f0x28_32 = v_fmin_x86_32x4(v83, v82);
            *(uint128_u *)&a2->f0x3c_32 = v_fmax_x86_32x4(v83, v82);
            a2->f0x52_8 = 0;
            return;
        }
    }
    sub_143096ca0(a2);
    a2->f0x52_8 = 0;
    return;
}

uint64_t sub_140030be0(struct s_140030be0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = a1->f0x12f8_32;
    *(uint64_u *)(((char *)((void *)a1)) + 4868) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4876) = 5000;
    a1->f0x1315_8 = 1;
    a1->f0x12f8_32 = 0;
    v2 = a1->f0x131e_8;
    a1->f0x131e_8 = v2 & 0xfc;
    a1->f0x150_32 = 0;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 3888) = local_38;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 3904) = local_38;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 3952) = local_38;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 3968) = local_38;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 3984) = local_38;
    sub_144f7ac60(&local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 4000) = local_38;
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        a1->f0x12f8_32 = v1;
    }
    sub_140526b10(a1);
    sub_140030cf0(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140aabc60)(a1, 1)));
}
