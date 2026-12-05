#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e11390.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14037cb00.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/14415c120.h"
#include "unsorted/14415c200.h"
#include "unsorted/14415c2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145647140.h"

int32_t class_14667f650::vf7(struct s_140003ab0_36 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v7, *v11, *v14, *v16;
    uint32_t v3, v8, v10, v12, v13, v15;
    uint64_t v4, v5, v17, v18;
    uint16_t v6;
    uint128_t v9;
    uint8_t local_68[16];
    uint8_t local_58[24];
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
    v1 = (void *)this->f0x20_64;
    *(uint64_u *)&local_68[8] = a4;
    v2 = ((char *)(v1)) + (uint64_t)a3 * 120;
    v3 = *(uint32_u *)(((char *)(v2)) + 96);
    *(uint32_u *)&local_58[20] = *(uint8_t *)(((char *)(v2)) + 100);
    v4 = (uint64_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_68 - v4;
    if (v3 != 0) {
        memset(((void *)(v5)), 0, v4);
    }
    if (*(uint32_u *)&local_58[20] != 0) {
        v6 = this->f0x18_16;
        v7 = (void *)a2->f0x8_64;
        *(uint64_u *)local_68 = this->f0x10_64;
        v8 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_140e11550)(*(uint64_u *)local_68, v6, v7, v8,   &v9);
            v10 = v8 + 1;
            *(uint32_u *)(((uint64_t)(v8 >> 2) << 4) + v5 + ((uint64_t)(v8 & 3) << 2)) = v9;
            v8 = v10;
        } while (*(uint32_u *)&local_58[20] != v8);
    }
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(this->f0x38_16 != 0), 0)) {
        v11 = (void *)this->f0x30_64;
        v12 = this->f0x44_32;
        *(uint32_u *)(v5 - 24) = this->f0x40_32;
        *(uint32_u *)(v5 - 16) = 0x7f7fffff;
        *(ptr_u *)(v5 - 32) = local_58;
        sub_140e115b0(((struct s_140e115b0_0 *)(v2)), v12, v11, ((void *)(v5)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    } else {
        v13 = this->f0x44_32;
        *(uint32_u *)(v5 - 16) = this->f0x40_32;
        sub_140e11520(((struct s_140e115b0_0 *)(v2)), v13, ((void *)(v5)), ((uint64_t)(local_58)), __unset(stack_28));
    }
    v14 = *(ptr_u *)&local_58[8];
    v15 = *(uint32_u *)&local_58[4];
    v16 = *(ptr_u *)&local_68[8];
    if (v15 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        v18 = (uint64_t)v15 << 3;
        do {
            *(uint32_u *)(((char *)(v16)) + (v17 << 2)) = *(uint32_u *)(((char *)(v14)) + (v17 << 3));
            v17 = v17 + 1;
            v18 = v18 - 8;
        } while (v18 != 0);
    }
    *(uint32_u *)&local_58[4] = 0;
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    return v17;
}

void sub_140e11520(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    sub_140e115b0(a1, a2, 0, a3, a4, a5, 0x7f7fffff);
    return;
}

uint64_t sub_140e11550(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == 0) {
        v1 = (uint64_t)a4 << 4;
    } else {
        if (a2 <= a4) {
            return a2;
        }
        v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a4 << 3) + 4);
        if (((uint64_t)v2 & 0xffff) == 0xffff) {
            return v2;
        }
        v3 = v2 >> 16;
        if (v3 == 0xffff) {
            return v3;
        }
        v1 = v3;
    }
    return v1;
}

void sub_140e115b0(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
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
    uint8_t v1, v4, v14;
    bool v2;
    struct s_140e115b0_32 *v3;
    void *v5, *v21, *v29, *v37, *v40;
    int32_t v6, v10, v11, v13, v15, v16, v17, v22, v27;
    int64_t v7, v8, v9, v12, v18, v19, v20, v23, v24, v25, v28, v30, v32, v38;
    struct s_140e115b0_33 *v26;
    int64_t v31, v33, v34, v35, v36, v39;
    uint8_t local_78[32];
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
    v1 = a1->f0x64_8;
    v2 = a3 != NULL;
    if (v2) {
        if (__builtin_expect(!!((uint8_t)sub_140e11920(a3, v1) == 0), 1)) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e11920(a4, v1) == 0), 1)) {
        return;
    }
    v3 = (struct s_140e115b0_32 *)a5;
    *(ptr_u *)&local_78[24] = a4;
    if (v3->f0x0_32 >= a2) {
        v4 = v1;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
        v6 = v3->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(v3->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = v3->f0x8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        v3->f0x8_64 = (uint64_t)v5;
        v3->f0x0_32 = a2;
        v4 = a1->f0x64_8;
    }
    v8 = v4;
    v3->f0x4_32 = 0;
    __chkstk();
    v9 = (uint64_t)local_78 - ((uint32_t)((v8 << 2) + 12) & 0xfffffff0);
    v10 = v8 + 3;
    v11 = v10 >> 2;
    if (__builtin_expect(!!(v2), 0)) {
        if (v4 != 0) {
            memcpy(((void *)(v9)), a3, ((uint64_t)(v11 - 1) << 4) + 16);
        }
    } else {
        if (v4 != 0) {
            v12 = 0;
            do {
                *(uint64_u *)(v9 + v12) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)(v9 + v12))) + 8) = 0x3f8000003f800000;
                v12 = v12 + 16;
            } while (v11 << 4 != v12);
        }
        v13 = v10 & 0xfffffffc;
        if (__builtin_expect(!!(v13 > v4), 0)) {
            v14 = v4 + 1;
            for (;;) {
                *(uint32_u *)(((uint64_t)((uint32_t)v8 >> 2) << 4) + v9 + ((uint64_t)((uint32_t)v8 & 3) << 2)) = 0;
                if (v13 > v14) {
                    v8 = v14;
                    v14 = v14 + 1;
                } else {
                    break;
                }
            }
        }
    }
    v15 = a7;
    v16 = v11 + 1;
    v17 = a6;
    v18 = (v16 << 4) & 0xffffffe0;
    __chkstk();
    v19 = v9 - v18;
    __chkstk();
    v20 = v19 - v18;
    if (__builtin_expect(!!((a1->f0x65_8 & 1) == 0 || (v16 & 0xfffffffe) == v11), 1)) {
        v21 = *(ptr_u *)&local_78[24];
    } else {
        *(uint64_u *)&local_78[8] = v20;
        *(uint64_u *)&local_78[16] = v19;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v22 = 0;
        } else {
            v23 = ((uint64_t)(v11 - 1) << 4) + 16;
            memcpy(((void *)(*(uint64_u *)&local_78[16])), ((void *)(v9)), v23);
            memcpy(((void *)(*(uint64_u *)&local_78[8])), ((void *)(*(uint64_u *)&local_78[24])), v23);
            v22 = v11;
        }
        v9 = *(uint64_u *)&local_78[16];
        v21 = *(ptr_u *)&local_78[8];
        v24 = v22 << 4;
        *(uint128_t *)(v9 + v24) = 0;
        *(uint128_t *)(((char *)(v21)) + v24) = 0;
    }
    v25 = a1->f0x28_64;
    v26 = (struct s_140e115b0_33 *)a5;
    *(uint32_u *)(v20 - 8) = v15;
    *(uint32_u *)(v20 - 16) = v17;
    *(uint64_u *)(v20 - 24) = v25;
    *(ptr_u *)(v20 - 32) = v26;
    sub_140e11980(a1, a2, ((void *)(v9)), v21, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v27 = v26->f0x4_32;
    if (v27 <= 1) {
        return;
    }
    v28 = v26->f0x8_64;
    v29 = (void *)(v28 + ((uint64_t)v27 << 3));
    for (;;) {
        v29 = ((char *)(v29)) - 8;
        v30 = *(uint64_u *)v29;
        *(uint64_u *)v29 = *(uint64_u *)v28;
        v31 = (uint64_t)v29 - v28;
        v32 = v31 >> 3;
        v33 = v32 - 1;
        v34 = v33 >> 1;
        if (v34 < 1) {
            v35 = 0;
        } else {
            v36 = 0;
            do {
                v37 = (void *)(v28 + (v36 << 4));
                if (*(float_u *)(((char *)(v37)) + 12) > *(float_u *)(((char *)(v37)) + 20)) {
                    v35 = (v36 << 1) + 1;
                } else {
                    v35 = (v36 << 1) + 2;
                }
                *(uint64_u *)(v28 + (v36 << 3)) = *(uint64_u *)(v28 + (v35 << 3));
                v36 = v35;
            } while (v36 < v34);
        }
        if (((uint8_t)v31 & 8) == 0 && v35 == v34) {
            *(uint64_u *)(v28 + (v34 << 3)) = *(uint64_u *)(v28 + (v32 << 3) - 8);
            v35 = v33;
        }
        if (v35 >= 1) {
            for (;;) {
                v38 = v35 - 1;
                v39 = v38 >> 1;
                v40 = (void *)(v28 + (v39 << 3));
                if (!(as_f32((uint32_t)(v30 >> 32)) > *(float_u *)(((char *)(v40)) + 4))) break;
                *(uint64_u *)(v28 + (v35 << 3)) = *(uint64_u *)v40;
                if (v38 <= 1) {
                    v35 = 0;
                    break;
                }
                v35 = v39;
            }
        }
        *(uint64_u *)(v28 + (v35 << 3)) = v30;
        if (v31 < 9) {
            return;
        }
    }
}

int8_t sub_140e11920(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v5;
    float v4;

    v1 = (uint8_t)a2;
    v2 = (uint32_t)(v1 + 3) & 0xfffffffc;
    if (v2 > (uint8_t)a2) {
        v3 = (uint8_t)a2 + 1;
        for (;;) {
            v4 = *(float_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v1 >> 2) << 4) + ((uint64_t)((uint32_t)v1 & 3) << 2));
            v5 = 0.0f == v4;
            if (v4 != 0.0f) {
                return v5;
            }
            v1 = v3;
            if (v2 <= v3) {
                return v5;
            }
            v3 = v1 + 1;
        }
    }
    return 1;
}

void sub_140e11980(struct s_140e11980_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140e11980_34 *v1;
    uint32_t v2, v5, v8, v10, v14;
    float v3, v6, v9, v11, v12, v15;
    struct s_140e11980_32 *v4;
    uint64_t v7, v13, v17, v18;
    bool v16;

    v1 = (struct s_140e11980_34 *)a5;
    v2 = a7;
    v3 = as_f32(a8);
    v4 = (struct s_140e11980_32 *)a6;
    if (__builtin_expect(!!(v4->f0xe_16 == 240), 1)) {
        if (__builtin_expect(!!(v2 == 2), 0)) {
            for (;;) {
                v5 = v4->f0xc_16;
                v6 = v4->f0x0_f32 - *(float_u *)(((char *)(a4)) + (v5 >> 2 << 4) + ((uint64_t)(v5 & 3) << 2));
                v7 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v6 > 0.0f) << 2) + 4);
                sub_140e11980(a1, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)v4)) + (uint64_t)*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)!(v6 > 0.0f) << 2) + 4) * 20)), 2, v3);
                v8 = v4->f0xc_16;
                v9 = v6 * v6 * *(float_u *)(((char *)(a3)) + (v8 >> 2 << 4) + ((uint64_t)(v8 & 3) << 2));
                if (__builtin_expect(!!(v1->f0x4_32 < a2), 0)) {
                    if (v9 > v3) {
                        return;
                    }
                } else if (-1e-6f + v9 > *(float_u *)(v1->f0x8_64 + 4)) {
                    return;
                }
                v4 = ((struct s_140e11980_32 *)(((char *)((void *)v4)) + v7 * 20));
                if (v4->f0xe_16 != 240) break;
            }
        } else {
            do {
                v10 = v4->f0xc_16;
                v11 = v4->f0x0_f32 - *(float_u *)(((char *)(a4)) + (v10 >> 2 << 4) + ((uint64_t)(v10 & 3) << 2));
                v12 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v13 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v11 > v12) << 2) + 4);
                sub_140e11980(a1, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)v4)) + (uint64_t)*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)!(v11 > v12) << 2) + 4) * 20)), v2, v3);
                v14 = v4->f0xc_16;
                v15 = f32_max_x86(v12, v11) * *(float_u *)(((char *)(a3)) + (v14 >> 2 << 4) + ((uint64_t)(v14 & 3) << 2));
                if (__builtin_expect(!!(v1->f0x4_32 < a2), 1)) {
                    if (__builtin_expect(!!(v15 > v3), 1)) {
                        return;
                    }
                } else if (-1e-6f + v15 > *(float_u *)(v1->f0x8_64 + 4)) {
                    return;
                }
                v4 = ((struct s_140e11980_32 *)(((char *)((void *)v4)) + v13 * 20));
            } while (v4->f0xe_16 == 240);
        }
    }
    if (__builtin_expect(!!((a1->f0x65_8 & 1) != 0), 0)) {
        v16 = v2 == 1;
        v17 = (uint64_t)sub_14415c1e0;
        v18 = v2 == 2 ? (uint64_t)sub_14415c120 : (uint64_t)sub_14415c2a0;
    } else {
        v16 = v2 == 1;
        v17 = (uint64_t)sub_140e11e90;
        v18 = v2 == 2 ? (uint64_t)sub_140e11eb0 : (uint64_t)sub_14415c200;
    }
    sub_140e11c50(a1, a2, a3, ((int64_t)(a4)), ((uint64_t)(v1)), ((uint64_t)(v4)), v16 ? v17 : v18, v3);
    return;
}

void sub_140e11c50(struct s_140e11c50_0 *a1, uint32_t a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v6, v7, v15, v16, v17, v19, v25, v32, v33, v34, v35;
    struct s_140e11c50_34 *v2;
    float v3, v10;
    struct s_140e11c50_33 *v4;
    uint32_t v5, v8, v9, v11, v12, v14, v28, v30, v37, v38;
    struct s_140e11c50_32 *v13, *v31;
    int64_t v18, v20, v21, v22, v23, v26;
    void *v24, *v27, *v29, *v36;
    uint64_t local_70;
    uint64_t local_68;

    v1 = a7;
    v2 = (struct s_140e11c50_34 *)a6;
    v3 = as_f32(a8);
    v4 = (struct s_140e11c50_33 *)a5;
    if (__builtin_expect(!!(v4->f0x4_32 >= a2), 0)) {
        v3 = *(float_u *)(v4->f0x8_64 + 4);
    }
    if (v2->f0x10_16 == 0) {
        return;
    }
    v5 = a1->f0x60_32;
    v6 = (uint64_t)((a1->f0x65_8 & 1) == 0 ? v5 : (v5 + 1) >> 1) << 4;
    v7 = ((uint64_t)v2->f0x4_32 << 4) + a1->f0x8_64;
    v8 = v2->f0x8_32;
    v9 = 0;
    do {
        v10 = as_f32((uint32_t)((fn_t)v1)(v7, a4, a3, a1->f0x64_8));
        if (!(v3 > v10)) goto continue_b11;
        v11 = v4->f0x4_32;
        v12 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v8 << 2));
        v13 = (struct s_140e11c50_32 *)v4->f0x8_64;
        if (__builtin_expect(!!(v11 < a2), 1)) {
            v4->f0x4_32 = v11 + 1;
            v14 = v11;
        } else {
            if (v11 > 1) {
                v15 = (uint64_t)v11 << 3;
                v16 = (uint64_t)v13 + v15 - 8;
                v17 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v13->f0x0_64;
                v18 = v15 - 8;
                local_68 = v18;
                v19 = v18 >> 3;
                v20 = v19 - 1;
                local_70 = v20;
                v21 = v20 >> 1;
                if (v21 < 1) {
                    v22 = 0;
                } else {
                    v23 = 0;
                    do {
                        v24 = ((char *)((void *)v13)) + (v23 << 4);
                        if (*(float_u *)(((char *)(v24)) + 12) > *(float_u *)(((char *)(v24)) + 20)) {
                            v22 = (v23 << 1) + 1;
                        } else {
                            v22 = (v23 << 1) + 2;
                        }
                        *(uint64_u *)(((char *)((void *)v13)) + (v23 << 3)) = *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3));
                        v23 = v22;
                    } while (v23 < v21);
                }
                if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                    *(uint64_u *)(((char *)((void *)v13)) + (v21 << 3)) = *(uint64_u *)(((char *)((void *)v13)) + (v19 << 3) - 8);
                    v22 = v20;
                }
                if (v22 >= 1) {
                    for (;;) {
                        v25 = v22 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)((void *)v13)) + (v26 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 7, 7)) > *(float_u *)(((char *)(v27)) + 4))) break;
                        *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3)) = *(uint64_u *)v27;
                        if (v25 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v26;
                    }
                }
                *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3)) = v17;
                v28 = v4->f0x4_32;
                v13 = (struct s_140e11c50_32 *)v4->f0x8_64;
            } else {
                v28 = v11;
            }
            v14 = v28 - 1;
        }
        v29 = ((char *)((void *)v13)) + ((uint64_t)v14 << 3);
        *(uint32_u *)v29 = v12;
        *(float_u *)(((char *)(v29)) + 4) = v10;
        v30 = v4->f0x4_32;
        if (__builtin_expect(!!(v30 > 1), 0)) {
            v31 = (struct s_140e11c50_32 *)v4->f0x8_64;
            v32 = *(uint64_u *)(((char *)((void *)v31)) + ((uint64_t)v30 << 3) - 8);
            v33 = (uint64_t)v30 - 2;
            v34 = (uint64_t)v30 - 1;
            for (;;) {
                v35 = v33 >> 1;
                v36 = ((char *)((void *)v31)) + (v35 << 3);
                if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 1, 1, 7, 7)) > *(float_u *)(((char *)(v36)) + 4))) break;
                *(uint64_u *)(((char *)((void *)v31)) + (v34 << 3)) = *(uint64_u *)v36;
                if (v33 <= 1) {
                    v34 = 0;
                    break;
                }
                v33 = v35 - 1;
                v34 = v35;
            }
            *(uint64_u *)(((char *)((void *)v31)) + (v34 << 3)) = v32;
            v37 = v4->f0x4_32;
        } else {
            v37 = v30;
        }
        if (v37 >= a2) {
            v3 = *(float_u *)(v4->f0x8_64 + 4);
        }
    continue_b11:
        v38 = v9 + 1;
        v7 = v7 + v6;
        v8 = v8 + 1;
        v9 = v38;
    } while (v9 < v2->f0x10_16);
    return;
}

uint128_t sub_140e11e90(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_140e11eb0)(a1, a2, a3, a4,   &v1);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32);
}

__regs_t sub_140e11eb0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v5;
    uint128_t v2, v3, v4, v6;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (a4 != 0) {
            rax = ((uint32_t)a4 + 3) >> 2 << 4;
            v1 = 0;
            v2 = 0;
            do {
                v3 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v1), *(uint128_u *)(((char *)(a1)) + v1));
                v1 = v1 + 16;
                v2 = v_fmuladd32x4(v3, v3, v2);
            } while (rax != v1);
            v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        }
    } else if (a4 != 0) {
        rax = ((uint32_t)a4 + 3) >> 2 << 4;
        v5 = 0;
        v2 = 0;
        for (;;) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v5), *(uint128_u *)(((char *)(a1)) + v5));
            v2 = v_fmuladd32x4(v_fmul32x4(v6, v6), *(uint128_u *)(((char *)(a3)) + v5), v2);
            v5 = v5 + 16;
            if (rax == v5) {
                v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
                return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            }
        }
    }
    v2 = 0;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

int32_t class_14667f600::vf7(struct s_140003ab0_36 *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6;

    ((uint64_t (*)(FD_ANYARGS))sub_140e11550)(this->f0x10_64, this->f0x18_16, a2->f0x8_64, 0,   &v1);
    v2 = (void *)this->f0x20_64;
    if (a3 != 0) {
        v3 = a3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 + 16;
            v5 = (uint32_t)(v5 + *(uint16_u *)(((char *)(v2)) + v4 + 8) + 1);
            if (v3 << 4 == v6) break;
            v4 = v6;
        }
    } else {
        v3 = 0;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + (v3 << 4);
    *(uint32_u *)a4 = (uint32_t)sub_140e11fd0(((void *)(*(uint64_u *)v7)), *(uint16_u *)(((char *)(v7)) + 8), v1) + (uint32_t)v5;
    return 1;
}

uint32_t sub_140e11fd0(void *a1, uint16_t a2, float a3)
{
    uint64_t v1, v2;
    void *v3;
    float v4;
    uint32_t v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        do {
            v3 = ((char *)(a1)) + (v1 << 3);
            v4 = *(float_u *)v3;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v3)) + 4) & 1) != 0), 0)) {
                if (v4 >= a3) {
                    v5 = a2;
                    return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
                }
            } else if (v4 > a3) {
                v5 = a2;
                return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
            }
            v1 = v1 + 1;
        } while (v2 != v1);
        v1 = v2;
    }
    v5 = a2;
    return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
}
