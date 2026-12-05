#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14102a1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140458660.h"
#include "unsorted/140624d20.h"
#include "unsorted/1406768f0.h"
#include "unsorted/1408cecd0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140af8330.h"
#include "unsorted/144ef6160.h"
#include "unsorted/1452cbad0.h"

void *class_14651fbb0::vf1(struct class_14626b050 *a2, uint8_t a3)
{
    int32_t v1, v3, v5, v15, v29, v31, v37, v38;
    int64_t v2, v30;
    void *v4, *v13, *v16, *v22, *v25, *v26;
    uint32_t v6, v7, v17, v27, v32;
    uint64_t v8, v9, v12, v14, v18, v19, v20, v24, v34;
    struct s_14102a1d0_34 *v10;
    uint16_t v11, v21, v23, v36;
    struct s_14102a1d0_32 *v28;
    struct s_14102a1d0_33 *v33;
    bool v35;
    uint32_t local_44;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0x14c_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 300) << 4) + 8);
                if (v4 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v4, 2)(v4)   != 0) {
                    return v4;
                }
                v3 = this->f0x14c_32;
            continue_b6:
                v2 = v2 + 1;
            } while (v2 < v3);
        }
    }
    if (__builtin_expect(!!((uint8_t)VCALL(a2, 9)(a2)   != 0), 0)) {
        v5 = this->f0x14c_32;
        if (v5 >= 1) {
            v6 = a2->f0x10_32;
            v7 = 0;
            v8 = (uint32_t)v5;
            for (;;) {
                v9 = (uint64_t)this + ((uint64_t)v7 << 1) + 300;
                v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)v9 << 4) + 8)));
                if (__builtin_expect(!!(v10 == NULL || v10->f0x10_32 != v6), 1)) {
                    v7 = v7 + 1;
                } else {
                    VCALL(v10, 0)(v10, 1);
                    v11 = *(uint16_u *)v9;
                    v8 = (int64_t)(int32_t)this->f0x14c_32 - 1;
                    if ((int32_t)v8 > (int32_t)v7) {
                        v12 = (int32_t)v7;
                        do {
                            v13 = ((char *)((void *)this)) + (v12 << 1);
                            v12 = v12 + 1;
                            *(uint16_u *)(((char *)(v13)) + 300) = *(uint16_u *)(((char *)(v13)) + 302);
                        } while (v8 != v12);
                    }
                    this->f0x14c_32 = v8;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v11 << 1) + 266) = this->f0x108_16;
                    this->f0x108_16 = v11;
                }
                if ((int32_t)v7 >= (int32_t)v8) break;
            }
        }
    }
    v14 = VCALL(a2, 10)(a2);
    v15 = this->f0x14c_32;
    if ((uint8_t)v14 != 0) {
        if (v15 < 1) goto L_b10;
        v16 = ((char *)((void *)this)) + 8;
        v17 = 0;
        v18 = (uint32_t)v15;
        do {
            v19 = (uint64_t)this + ((uint64_t)v17 << 1) + 300;
            v20 = *(uint64_u *)(((char *)(v16)) + ((uint32_t)*(uint16_u *)v19 << 4) + 8);
            if (v20 != 0) {
                if (__builtin_expect(!!((uint8_t)VCALL(a2, 11)(a2, v20)   != 0), 0)) {
                    v21 = *(uint16_u *)v19;
                    v22 = *(ptr_u *)(((char *)(v16)) + ((uint32_t)v21 << 4) + 8);
                    if (v22 == NULL) {
                        v23 = v21;
                    } else {
                        VCALL(v22, 0)(v22, 1);
                        v23 = *(uint16_u *)v19;
                    }
                    v18 = (int64_t)(int32_t)this->f0x14c_32 - 1;
                    if ((int32_t)v18 > (int32_t)v17) {
                        v24 = (int32_t)v17;
                        do {
                            v25 = ((char *)((void *)this)) + (v24 << 1);
                            v24 = v24 + 1;
                            *(uint16_u *)(((char *)(v25)) + 300) = *(uint16_u *)(((char *)(v25)) + 302);
                        } while (v18 != v24);
                    }
                    this->f0x14c_32 = v18;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 1) + 266) = this->f0x108_16;
                    this->f0x108_16 = v23;
                    continue;
                }
                v18 = this->f0x14c_32;
            }
            v17 = v17 + 1;
        } while ((int32_t)v17 < (int32_t)v18);
    } else {
        v18 = (uint32_t)v15;
    }
    if ((uint32_t)v18 == 16) {
        v26 = ((char *)((void *)this)) + 8;
        v27 = 0;
        do {
            v28 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v27 << 1) + 300) << 4) + 8)));
            if (v28 != NULL && (v28->f0x20_8 & 2) == 0) {
                if (__builtin_expect(!!((uint8_t)VCALL(v28, 8)(v28)   != 0), 0)) {
                    sub_14102a790(this, v27);
                    goto continue_b31;
                }
            }
            v27 = v27 + 1;
        continue_b31:
            v29 = this->f0x14c_32;
        } while ((int32_t)v27 < v29);
        if (v29 == 16) {
            local_44 = 0xffffffff;
            v30 = 0;
            v31 = 0xffffffff;
            v32 = 0xffffffff;
            do {
                v33 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v30 << 1) + 300) << 4) + 8)));
                if (v33 == NULL) goto continue_b39;
                v34 = VCALL(v33, 3)(v33);
                if ((v32 == -1 || (int32_t)v34 <= v31) && (v33->f0x20_8 & 2) == 0) {
                    v35 = (uint8_t)this->vt->vf3(this, v33)   != 0;
                    v32 = v35 ? (uint32_t)v30 : v32;
                    local_44 = v32;
                    v31 = v35 ? (uint32_t)v34 : (uint32_t)v31;
                }
            continue_b39:
                v30 = v30 + 1;
            } while (v30 < (int32_t)this->f0x14c_32);
            if (__builtin_expect(!!(v32 == -1), 0)) {
                this->vt->vf4(this, a2);
            } else if (v31 < (int32_t)VCALL(a2, 3)(a2)) {
                sub_14102a790(this, v32);
            } else if ((uint8_t)this->vt->vf4(this, a2)   != 0) {
                sub_14102a790(this, v32);
            }
            if (this->f0x14c_32 == 16) {
                return NULL;
            }
        }
    }
L_b10:
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a2 = (struct s_14102a1d0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v36 = this->f0x108_16;
    if (v36 == 16) {
        v37 = 0xffffffff;
    } else {
        this->f0x108_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v36 << 1) + 266);
        v37 = v36;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v37 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v38 = this->f0x14c_32;
    this->f0x14c_32 = v38 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v38 << 1) + 300) = v37;
    return (void *)a2;
}

int8_t class_146219fc0::vf2(struct s_14102a5b0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10;
    struct s_14102a5b0_32 *v4;
    void *v6, *v9;
    uint64_t v11, v13;
    struct s_14102a5b0_33 *v12;

    v1 = a2->f0x10_32;
    if (v1 != this->f0x10_32) {
        return 0;
    }
    v2 = a2->f0xb8_32;
    v3 = this->f0xb8_32;
    if (v2 == v3) {
        if (a2->f0xbc_32 == this->f0xbc_32) {
            return 1;
        }
    }
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v8 & 0x7fe0000) != (v3 & 0xfffe0000)), 1)) {
        return 0;
    }
    if (v2 == 0x1ffff) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v10 & v7) == 0 && (v10 & 0x7fe0000) == (v2 & 0xfffe0000)), 0)) {
        v11 = sub_144ef6160(((struct s_1400016d0_33 *)(((char *)(v9)) + v5 * v4->f0x8_32)));
        v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v13 = sub_144ef6160(((struct s_1400016d0_33 *)((a2->f0xb8_32 & 0x1ffff) * v12->f0x8_32 + v12->f0x0_64)));
        return (a2->f0xbc_32 == this->f0xbc_32) & (uint8_t)v11 & (uint8_t)v13;
    }
    return 0;
}

int8_t class_146209560::vf3(struct s_140003340_34 *a2)
{
    struct s_14102a6c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14102a6c0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
    } else {
        v1 = (struct s_14102a6c0_32 *)sub_1452cbad0(v1->f0x9c_32);
        v3 = a2->f0x10_32;
        if (((uint8_t)(uint64_t)v1 & (v3 == 9)) != 0) {
            return 0;
        }
        v2 = v3;
    }
    return v2 != 125;
}

int8_t class_14621da60::vf11(struct s_14102a710_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == 10), 0)) {
        return a2->f0x1e4_8 == this->f0x1e4_8;
    }
    return 0;
}

int32_t sub_14102a730(void)
{
    return 261;
}

int32_t class_146209560::vf4(struct s_140003340_34 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14102a740_32 *v3;

    v1 = a2->f0x10_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 125) {
        v3 = (struct s_14102a740_32 *)this->f0x170_64;
        if (v3 != NULL) {
            if (__builtin_expect(!!(((uint8_t)sub_1452cbad0(v3->f0x9c_32) & (v1 == 9)) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146217c00__vf3(void)
{
    return 417;
}

void sub_14102a790(struct s_14102a790_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 1) + 300;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)a1->f0x14c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)a1)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 300) = *(uint16_u *)(((char *)(v7)) + 302);
        } while (v5 != v6);
    }
    a1->f0x14c_32 = v5;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 1) + 266) = a1->f0x108_16;
    a1->f0x108_16 = v4;
    return;
}
