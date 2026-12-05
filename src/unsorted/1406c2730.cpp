#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c2730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400bb520.h"
#include "unsorted/140104070.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140435db0.h"
#include "unsorted/1406c2710.h"
#include "unsorted/144e404f0.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14526bfc0.h"
#include "unsorted/14526c340.h"
#include "unsorted/145376d00.h"
#include "unsorted/145376d30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_1406c2730(struct s_145376d00_0 *a1, void *a2, struct class_14651ccc0 *a3, struct class_14651ccc0 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    bool v1, v14;
    uint32_t v2, v3, v18, v21, v24, v25, v30, v32, v35, v36;
    uint64_t v4, v6, v7, v8, v9, v16, v17, v23, v31, v33, v34, v39, v40, v44, v47, v48, v49, v51;
    uint8_t v5, v11, v41, v50;
    struct s_1406c2730_33 *v10;
    uint128_t v12, v26, v27, v37, v38;
    uint16_t v13, v15, v19, v20, v22, v28, v29;
    void *v42, *v45, *v46;
    struct class_14651ccc0 *v43;
    uint64_t local_198;
    uint8_t local_190;
    uint8_t local_188;
    uint8_t local_180;
    uint16_t local_16c;
    uint8_t local_16a[8];
    uint8_t local_162[26];
    uint8_t local_148[32];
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
    uint8_t local_88[16];

    if ((v_fcmp_une32x4(0, *(uint128_u *)a7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v1 = a3 == NULL;
    if (((a5 ^ 1) | v1) != 0) {
        v2 = 0;
    } else {
        if (a4 == NULL) {
            v2 = (uint32_t)a3->vt->vf31(a3, 0xffffffff);
            v3 = 0;
            *(uint32_u *)&local_16a[2] = 0;
            goto L_b14;
        }
        if ((uint8_t)a4->vt->vf36(a4)   == 0) {
            v2 = 0;
        } else {
            v4 = sub_14526c340(((struct class_14651c380 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a4))))));
            v2 = (uint32_t)a3->vt->vf31(a3, (uint32_t)v4);
        }
    }
    v5 = a4 != NULL;
    if ((a6 & v5) != 1) {
        v3 = (rbp & 0xffffffffffffff00) | v5;
        *(uint32_u *)&local_16a[2] = 0;
    } else if (v1) {
        v6 = a4->vt->vf31(a4, 0xffffffff);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_16a[2] = v6;
    } else {
        v7 = a3->vt->vf36(a3);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 == 0) {
            *(uint32_u *)&local_16a[2] = 0;
        } else {
            v8 = sub_14526c340(((struct class_14651c380 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a3))))));
            v9 = a4->vt->vf31(a4, (uint32_t)v8);
            *(uint32_u *)&local_16a[2] = v9;
        }
    }
L_b14:
    if ((uint8_t)v2 == 0 && *(uint8_t *)&local_16a[2] == 0) {
        return 0;
    }
    v10 = ((struct s_140435ef0_33 *)(*(ptr_u *)a2));
    *(uint32_u *)&local_162[10] = v2;
    *(uint32_u *)&local_162[14] = v3;
    *(ptr_u *)&local_148[24] = a2;
    *(ptr_u *)&local_162[2] = a3;
    if (v10 != NULL) {
        v11 = (uint8_t)*(uint32_u *)&local_162[10] ^ 1;
        *(ptr_u *)&local_162[18] = a1;
        *(uint8_t *)&local_16a[7] = v11;
        do {
            if (v10->f0x4c_8 != 0 || v10->f0x8b_8 == 0) goto continue_b38;
            local_b8 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
            if ((uint8_t)sub_14526bfc0(v10, &local_b8, local_148, &local_98, ((uint64_t)(&local_a8)), ((uint64_t)(local_88)), ((uint64_t)(&local_128)), ((uint64_t)(local_162)), ((uint64_t)(local_16a))) == 0) goto continue_b38;
            v12 = v_fmul32x4(*(uint128_t *)local_148, *(uint128_u *)a7);
            *(uint128_t *)local_148 = v12;
            v13 = v10->f0x50_16;
            v14 = v13 == 0xfffe;
            if ((v14 | *(uint8_t *)&local_16a[7]) == 0) {
                v15 = v10->f0x52_16;
                if (v13 < (uint16_t)((struct class_14651ccc0 *)(a3))->vf126()) {
                    v16 = *(uint16_u *)local_162;
                    v17 = sub_1401c0010(a3, v13);
                    v18 = a3->f0x10_32;
                    v19 = 0xffff;
                    if (__builtin_expect(!!(v15 != 0xfffe), 0)) {
                        local_16c = v17;
                        if (v15 >= (uint16_t)((struct class_14651ccc0 *)(a4))->vf126()) {
                            v20 = 0xffff;
                            v21 = 0;
                            v22 = local_16c;
                        } else {
                            v20 = *(uint16_u *)local_16a;
                            v23 = sub_1401c0010(a4, v15);
                            v24 = a4->f0x10_32;
                            v19 = v23;
                            v21 = v24 + (v24 == 0);
                            v22 = local_16c;
                        }
                    } else {
                        v20 = 0xffff;
                        v21 = 0;
                        v22 = v17;
                    }
                    v25 = v10->f0x64_32;
                    v26 = local_98;
                    v27 = *(uint128_t *)local_148;
                    a1 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_162[18]));
                    local_c8 = local_128;
                    local_d8 = v26;
                    local_e8 = v27;
                    sub_1406c3540(a1, (v18 + (v18 == 0)) | (((uint64_t)v22 << 32) | (v16 << 48)), v21 | (((uint64_t)v19 << 32) | ((uint64_t)v20 << 48)), ((struct s_14002cd70_0 *)(a4)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), v25);
                    a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
                }
            }
            if (*(uint8_t *)&local_16a[2] == 0) goto continue_b38;
            v28 = v10->f0x52_16;
            if (v28 == 0xfffe) goto continue_b38;
            if (v28 >= (uint16_t)((struct class_14651ccc0 *)(a4))->vf126()) goto continue_b38;
            local_16c = 0xffff;
            if (v14) {
                v29 = 0xffff;
                v30 = 0;
            } else if (v13 >= (uint16_t)((struct class_14651ccc0 *)(a3))->vf126()) {
                v29 = 0xffff;
                v30 = 0;
            } else {
                v29 = *(uint16_u *)local_162;
                v31 = sub_1401c0010(a3, v13);
                v32 = a3->f0x10_32;
                local_16c = v31;
                v30 = v32 + (v32 == 0);
            }
            v33 = *(uint16_u *)local_16a;
            v34 = sub_1401c0010(a4, v28);
            v35 = a4->f0x10_32;
            v36 = v10->f0x64_32;
            v37 = local_128;
            v38 = local_a8;
            v39 = local_16c;
            local_118 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_162[18]));
            local_f8 = v37;
            local_108 = v38;
            sub_1406c3540(a1, (v35 + (v35 == 0)) | (((uint64_t)(uint16_t)v34 << 32) | (v33 << 48)), v30 | ((v39 << 32) | ((uint64_t)v29 << 48)), ((struct s_14002cd70_0 *)(a3)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v36);
        continue_b38:
            v10 = (struct s_1406c2730_33 *)v10->f0x20_64;
        } while (v10 != NULL);
    }
    v40 = *(uint64_u *)&local_148[24];
    v41 = *(uint32_u *)&local_162[14];
    if (*(uint8_t *)&local_162[10] != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
        v44 = *(uint64_u *)v42 + 5028;
        *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
        v45 = (void *)(uint64_t)v43->vt;
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        local_198 = (uint64_t)a1;
        ((struct class_14651ccc0_vtbl *)v45)->vf116(v43, 0, v40);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v42)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v44 = *(uint16_u *)v44 - 1;
        a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
    }
    if (*(uint8_t *)&local_16a[2] != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = (void *)*(uint64_t __seg_gs *)0x58;
        v47 = *(uint64_u *)&local_162[2];
        v48 = *(uint64_u *)v46 + 5028;
        *(uint16_u *)v48 = *(uint16_u *)v48 + 1;
        a4->vt->vf116(a4, 1, v40, v47, a1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v48 = *(uint16_u *)v48 - 1;
        a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
    }
    if (a3 == NULL) {
        if (v41 == 0) {
            return 0;
        }
    } else {
        v49 = ((uint64_t)(sub_145376d00(a1, a3->f0x10_32)));
        v50 = v49 != 0;
        if (((v41 ^ 1) | v50) != 0) {
            return v50;
        }
    }
    v51 = ((uint64_t)(sub_145376d00(a1, a4->f0x10_32)));
    return v51 != 0;
}

__regs_t class_14668af90::vf7()
{
    uint64_t rax;
    int32_t v1;
    void *v2, *v5;
    struct s_1406c2d90_32 *v3;
    float v4, v9;
    uint32_t v6;
    uint64_t v7;
    uint128_t v8, v10;

    v1 = this->f0x24_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x28_64;
        v3 = (struct s_1406c2d90_32 *)sub_145033d30();
        v4 = this->f0x4c_f32;
        v5 = (void *)v3->f0x8_64;
        v6 = v3->f0x14_32;
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        for (;;) {
            v9 = *(float_u *)(((char *)(v5)) + *(uint16_u *)(((char *)(v2)) + (v7 << 1)) * v6 + 64);
            if (__builtin_expect(!!(v9 > 0.0f && v4 > v9), 0)) {
                v10 = (uint128_t)as_u32(v9 * (1.0f / v4));
                v8 = v_fmin_x86_32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
            }
            v7 = v7 + 1;
            if ((uint64_t)v1 == v7) {
                rax = v6;
                return __regs(  rax,   v8);
            }
        }
    }
    return __regs(  rax,   u128(0x3f8000003f800000, 0x3f8000003f800000));
}

float class_14668a9f0::vf7()
{
    uint128_t v1;
    float v2;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6))))));
    return v2;
}

void class_146208640::vf43(struct s_1406c2fa0_0 *a2)
{
    uint64_t v1;

    v1 = sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
    sub_1406c2eb0(a2, this, (uint16_t)v1); return;
}

uint64_t sub_1406c2eb0(struct s_1406c2fa0_0 *a1, struct class_146208640 *a2, int16_t a3)
{
    uint64_t v1, v3;
    struct s_1406c2eb0_32 *v2;
    void *v4;

    v1 = a3;
    v2 = (struct s_1406c2eb0_32 *)sub_140104070(a1, v1 * 5 + 96);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = v1 << 2;
    v4 = ((char *)((void *)v2)) + v3 + 96;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v2)) + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v2)) + 40) = 0xffffffff00000000;
    v2->f0x30_64 = 0;
    v2->f0x38_16 = 256;
    v2->f0x40_32 = 0;
    v2->f0x50_64 = 0;
    v2->f0x58_32 = 0x100ffff;
    v2->f0x5c_16 = a3;
    if (a3 == 2) {
        v2->f0x60_64 = 0;
        *(uint16_u *)v4 = 0;
    } else if (a3 != 1) {
        memset(((char *)((void *)v2)) + 96, 0, v3);
        memset(v4, 0, v1);
    } else {
        v2->f0x60_32 = 0;
        *(uint8_t *)v4 = 0;
    }
    return sub_1406c2fa0(a1, ((struct class_14651ccc0 *)(a2)), v2);
}

uint64_t sub_1406c2fa0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2, void *a3)
{
    struct s_1406c2fa0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v6, v9;
    int16_t v4, v10;
    bool v8;

    v1 = (struct s_1406c2fa0_32 *)a1->f0x40_64;
    if (a2->f0x10_16 >= (uint16_t)v1->f0x4_32) {
        a3 = NULL;
        return (uint64_t)a3;
    }
    v2 = a2->f0x10_32;
    v3 = v1->f0x8_64 + ((uint64_t)(uint16_t)v2 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 >= (uint16_t)v1->f0x14_32 || *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v4 << 2)) != v2) {
        v5 = v1->f0x10_32;
        if ((uint16_t)v1->f0x14_32 >= (uint16_t)v5) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        *(uint16_u *)v3 = v1->f0x14_32;
        v6 = v1->f0x14_32;
        for (;;) {
            if ((uint32_t)v6 == v5) break;
            v7 = v1->f0x14_32;
            v8 = (uint32_t)v6 == v7;
            v1->f0x14_32 = v8 ? (uint32_t)(v6 + 1) : v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if ((uint32_t)v6 == v7) {
                *(uint32_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v9 << 2)) = v2;
                break;
            }
            v6 = v9;
        }
    }
    v10 = *(uint16_u *)v3;
    if (v10 != 0xffff) {
        *(ptr_u *)(v1->f0x30_64 + ((uint64_t)v10 << 3)) = a3;
        return (uint64_t)a3;
    }
    a3 = NULL;
    return (uint64_t)a3;
}

int32_t sub_1406c3030(struct class_1461ecb50 *a1, struct s_1406c3030_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v10, v16, v17, v20, v22, v25, v30, v32, v33, v35, v38, v39, v42, v49, v50,
        v51, v52, v56;
    uint8_t v5, v11, v13;
    struct s_1406c3030_32 *v6, *v18, *v40;
    struct s_1406c3030_33 *v8;
    void *v9, *v21, *v43;
    float v12;
    uint128_t v14, v15, v34, v36, v53, v54;
    struct s_1406c3030_34 *v19;
    uint32_t v23, v24, v28, v46;
    struct s_1402c4ea0_0 *v26;
    struct s_1406c3030_35 *v27;
    struct s_1406c3030_36 *v29;
    struct s_1406c3030_37 *v31;
    struct class_1461ecb50 *v37;
    struct s_1406c3030_38 *v41;
    struct s_1406c3030_39 *v44;
    struct s_1406c3030_40 *v45;
    struct s_1402c4ea0_0 *v47;
    struct s_1406c3030_41 *v48;
    struct class_1461ecb50 *v55;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    __chkstk();
    v3 = (uint64_t)&local_c8 - (((uint64_t)(uint32_t)v1 + 15) & 0xfffffffffffffff0);
    if (v1 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_1406c3030_32 *)a2->f0x28_64;
        v7 = v3 - 32;
        v8 = (struct s_1406c3030_33 *)sub_145033d30();
        v9 = (void *)sub_14507deb0(*(uint64_u *)(v8->f0x8_64 + *(uint16_u *)(((char *)((void *)v6)) + (v4 << 1)) * v8->f0x14_32 + 56));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = VCALL(v9, 31)(v9, 0xffffffff);
        }
        *(uint8_t *)(v3 + v4) = v10;
        v11 = v5 | (uint8_t)v10;
        v4 = v4 + 1;
        v5 = v11;
    } while ((uint32_t)v1 != v4);
    if (__builtin_expect(!!((v11 & 1) == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = a2->f0x3c_f32;
    v13 = *(uint8_t *)v3;
    *(ptr_u *)&local_98[8] = a1;
    *(uint64_u *)&local_98[48] = v3;
    v14 = (uint128_t)as_u32(f32_max_x86(0.0f, v12 - a2->f0x38_f32) / (float)v1);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    if (v13 != 1) {
        v16 = (uint32_t)v1;
        v17 = v3;
        v2 = 0;
    } else {
        v18 = (struct s_1406c3030_32 *)a2->f0x28_64;
        *(uint64_u *)&local_98[56] = (uint32_t)v1;
        v19 = (struct s_1406c3030_34 *)sub_145033d30();
        v20 = v19->f0x8_64 + v18->f0x0_16 * v19->f0x14_32;
        v21 = (void *)(v20 + 56);
        v22 = ((uint64_t)(sub_14507deb0(*(uint64_u *)v21)));
        if (v22 != 0) {
            v23 = *(uint32_u *)&local_98[56];
            *(uint64_u *)&local_98[24] = v22;
            if (__builtin_expect(!!(v23 == 1), 0)) {
                *(uint64_u *)&local_98[40] = 0xffff000000000000;
                *(uint64_u *)&local_98[32] = 0;
                v24 = 0xffffffff;
                v25 = 0xffff00000000;
                v26 = NULL;
            } else {
                v27 = (struct s_1406c3030_35 *)sub_145033d30();
                v28 = v18->f0x2_16;
                v26 = (struct s_1402c4ea0_0 *)sub_14507deb0(*(uint64_u *)(v27->f0x8_64 + v27->f0x14_32 * v28 + 56));
                v29 = (struct s_1406c3030_36 *)sub_145033d30();
                v25 = *(uint64_u *)(v29->f0x8_64 + v28 * v29->f0x14_32 + 56);
                *(uint64_u *)&local_98[40] = v25 & 0xffff000000000000;
                if (v26 == NULL) {
                    v24 = 0xffffffff;
                    v26 = NULL;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_14526c340)(sub_1402c4ea0(v26),   &v30);
                    v24 = v30;
                }
                *(uint64_u *)&local_98[32] = v25;
            }
            v31 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_98[24]));
            if ((uint8_t)VCALL(v31, 31)(v31, v24)   != 0) {
                v32 = *(uint64_u *)v21;
                if (__builtin_expect(!!((v32 & 0xffff00000000) == 0xfffe00000000), 0)) {
                    sub_1451986d0(v31, ((struct s_1402c5990_0 *)(local_98)));
                    v33 = *(uint64_u *)&local_98[40];
                    v32 = *(uint64_u *)local_98;
                } else {
                    v33 = *(uint64_u *)&local_98[40];
                }
                v34 = a2->f0x48_32;
                v35 = *(uint32_u *)&local_98[32];
                v36 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v20 + 32));
                local_c8 = v15;
                local_b8 = *(uint128_t *)v20;
                local_a8 = v36;
                v37 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_98[8]));
                *(ptr_u *)(v3 - 24) = &local_b8;
                *(ptr_u *)v7 = &local_a8;
                *(ptr_u *)(v3 - 16) = &local_c8;
                *(uint32_u *)(v3 - 8) = 0;
                sub_1406c3540(v37, v32, v35 | ((v25 & 0xffff00000000) | v33), v26, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v2 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)(sub_145376d00(v37, v31->f0x10_32) != 0);
                goto L_b16;
            }
        }
        v2 = 0;
    L_b16:
        v16 = *(uint64_u *)&local_98[56];
        v17 = *(uint64_u *)&local_98[48];
    }
    if (__builtin_expect(!!((uint32_t)v16 == 1), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v38 = v16 - 1;
    *(ptr_u *)&local_98[16] = a2;
    *(uint64_u *)&local_98[56] = v38;
    v39 = 0;
    for (;;) {
        if (*(uint8_t *)(v17 + v39 + 1) != 1) goto continue_b28;
        v40 = (struct s_1406c3030_32 *)a2->f0x28_64;
        v41 = (struct s_1406c3030_38 *)sub_145033d30();
        v42 = v41->f0x8_64 + *(uint16_u *)(((char *)((void *)v40)) + (v39 << 1) + 2) * v41->f0x14_32;
        v43 = (void *)(v42 + 56);
        v44 = (struct s_1406c3030_39 *)sub_14507deb0(*(uint64_u *)v43);
        if (__builtin_expect(!!(v44 == NULL), 1)) {
            a2 = ((struct s_1406c3030_1 *)(*(ptr_u *)&local_98[16]));
        } else {
            v45 = (struct s_1406c3030_40 *)sub_145033d30();
            v46 = *(uint16_u *)(((char *)((void *)v40)) + ((uint64_t)(uint32_t)v39 << 1));
            v47 = (struct s_1402c4ea0_0 *)sub_14507deb0(*(uint64_u *)(v45->f0x8_64 + v45->f0x14_32 * v46 + 56));
            v48 = (struct s_1406c3030_41 *)sub_145033d30();
            *(uint64_u *)&local_98[40] = *(uint64_u *)(v48->f0x8_64 + v46 * v48->f0x14_32 + 56);
            if (v47 == NULL) {
                v49 = 0xffffffff;
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_14526c340)(sub_1402c4ea0(v47),   &v50);
                v49 = (uint32_t)v50;
            }
            v51 = VCALL(v44, 31)(v44, v49);
            a2 = ((struct s_1406c3030_1 *)(*(ptr_u *)&local_98[16]));
            if (__builtin_expect(!!((uint8_t)v51 != 0), 1)) {
                v52 = *(uint64_u *)v43;
                if ((v52 & 0xffff00000000) == 0xfffe00000000) {
                    sub_1451986d0(v44, ((struct s_1402c5990_0 *)(local_98)));
                    v52 = *(uint64_u *)local_98;
                }
                v53 = a2->f0x48_32;
                v54 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(v42 + 32));
                local_c8 = v15;
                local_b8 = *(uint128_t *)v42;
                local_a8 = v54;
                v55 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_98[8]));
                v56 = *(uint64_u *)&local_98[40];
                *(uint32_u *)(v3 - 8) = 0;
                *(ptr_u *)(v3 - 16) = &local_c8;
                *(ptr_u *)(v3 - 24) = &local_b8;
                *(ptr_u *)v7 = &local_a8;
                sub_1406c3540(v55, v52, v56, v47, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                if (((uint8_t)v2 & 1) != 0) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                } else {
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(sub_145376d00(v55, v44->f0x10_32) != 0);
                }
            }
        }
        v38 = *(uint64_u *)&local_98[56];
        v17 = *(uint64_u *)&local_98[48];
    continue_b28:
        v39 = v39 + 1;
        if (v38 == v39) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}

void sub_1406c3540(struct s_145376d00_0 *a1, uint64_t a2, uint64_t a3, struct s_144e43940_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v5, v13, v15;
    struct s_1406c3540_34 *v2;
    void *v3, *v4, *v12, *v14;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    }
    if ((a2 & 0xffff00000000) == 0xfffe00000000) {
        return;
    }
    v3 = (void *)a7;
    v4 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
    local_78 = *(uint128_t *)v3;
    v6 = *(uint128_t *)v4;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    local_88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    VCALL(v2, 115)(v2, &local_68, a2, a3, &local_88, a4, &local_78, 1, 0);
    if (!(0.0001f > as_f32(local_68))) {
        v11 = a8;
        local_98 = 0;
        v12 = (void *)v2->f0x0_64;
        VTCALL(v12, 42)(v2, v12, v11, a1, a2, 0xffffffff00000000, &local_98, 0, 1);
        v13 = ((uint64_t)(sub_145376d00(a1, v2->f0x10_32)));
        if (v13 != 0) {
            v14 = (void *)a6;
            if (a4 == NULL) {
                local_c0 = 0xffffffff00000000;
            } else {
                sub_144e43930(a4, ((struct s_14016a100_0 *)(&local_c0)));
            }
            v15 = local_c0;
            local_a8 = *(uint128_t *)v14;
            local_b8 = *(uint128_t *)v4;
            VCALL(v2, 39)(v2, v13, a2, &local_b8, &local_a8, v15, 0);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
    return;
}

void class_14651ccc0::vf43(struct s_1406c2fa0_0 *a2)
{
    sub_1406c38d0(a2, this); return;
}

float class_14668ae50::vf7()
{
    void *v1;
    float v2, v8, v9, v10;
    uint128_t v3, v4, v5, v6, v7;

    v1 = (void *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32((uint32_t)VCALL(v1, 7)(v1));
    } else {
        v2 = 1.0f;
    }
    v3 = this->f0x2c_32;
    v4 = *(uint128_u *)(((char *)((void *)this)) + 176) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = sub_1406c2710(v3, f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5))));
    v6 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_min_x86(f32_min_x86(1.0f, v2), f32_min_x86(as_f32((uint32_t)sub_1406c2710(v3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))), as_f32((uint32_t)v5)));
    return v10;
}

uint64_t sub_1406c38d0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2)
{
    struct s_1406c38d0_32 *v1;

    v1 = (struct s_1406c38d0_32 *)sub_140104070(a1, 80);
    if (v1 == NULL) {
        return 0;
    }
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v1)) + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v1)) + 40) = 0xffffffff00000000;
    v1->f0x30_64 = 0;
    v1->f0x38_16 = 256;
    v1->f0x40_32 = 0;
    return sub_1406c2fa0(a1, a2, v1);
}
