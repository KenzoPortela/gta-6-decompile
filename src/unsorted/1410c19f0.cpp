#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400fbb80.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402096b0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140465670.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140969b50.h"
#include "unsorted/140d03110.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141a04f50.h"
#include "unsorted/141fe0020.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145071840.h"
#include "unsorted/1451ad1b0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572ed30.h"
#include "unsorted/145852920.h"
#include "unsorted/145929b10.h"
#include "unsorted/145c43bf0.h"
#include "unsorted/145ec0e50.h"
#include "unsorted/145ecc890.h"

void class_146398d60::sub_1410c19f0()
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v12;
    void *v5;
    v256_t v7;
    uint32_t v8, v9, v10, v11;
    uint8_t local_6c[20];
    uint8_t local_58[56];

    if (__builtin_expect(!!(this->f0x2ab8_64 == 0), 0)) {
        v1 = this->f0x2cb8_8;
        v2 = this->f0x2b70_64;
        if (v2 == 0) {
            if ((v1 & 1) != 0) goto L_1410c1b42;
            return;
        }
        if ((v1 & 1) == 0) {
            this->sub_145852920(); return;
        }
    } else {
        this->f0x2cb8_8 = 1;
        v2 = this->f0x2b70_64;
        if (v2 == 0) goto L_1410c1b42;
    }
    this->vt->vf78(this, v2);
    v3 = this->vt->vf79(this);
    sub_1410c1bb0(((struct s_1410c1bb0_0 *)(this->f0x2b70_64)), (uint32_t)v3);
    sub_1410c1be0(((struct s_1400fbb80_33 *)(local_58)));
    v4 = this->vt->vf82(this, (uint32_t)v3);
    v5 = (void *)(uint64_t)this->vt;
    v6 = ((fn_t)*(uint64_u *)(((char *)(v5)) + ((uint64_t)((uint8_t)v4 ^ 1) << 3) + 664))(this, v5);
    v7 = *(v256_u *)(v6 + 24);
    *(v256_u *)local_58 = *(v256_u *)v6;
    *(v256_u *)&local_58[24] = v7;
    this->vt->vf81(this, local_58);
    sub_1410c1ea0(((struct s_1410c1bb0_0 *)(this->f0x2b70_64)), ((struct s_1410c1ea0_1 *)(local_58)));
    *(uint32_u *)local_6c = 3;
    v8 = this->f0x2930_32;
    if ((uint16_t)v8 == 0xffff) {
        v9 = 0;
    } else {
        *(uint32_u *)&local_6c[8] = v8;
        v10 = this->f0x2934_32;
        if ((uint16_t)v10 == 0xffff) {
            v9 = 1;
        } else {
            *(uint32_u *)&local_6c[12] = v10;
            v11 = this->f0x2938_32;
            if ((uint16_t)v11 == 0xffff) {
                v9 = 2;
            } else {
                *(uint32_u *)&local_6c[16] = v11;
                v9 = 3;
            }
        }
    }
    *(uint32_u *)&local_6c[4] = v9;
    sub_1410c1dd0(((struct s_1410c1bb0_0 *)(this->f0x2b70_64)), local_6c);
    return;
L_1410c1b42:
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    this->vt->vf78(this, local_58);
    v12 = this->vt->vf79(this);
    this->sub_14572ed30(((struct s_1410c1bb0_0 *)(sub_1410c2260(((struct s_1401013c0_1 *)(local_58)), ((struct s_14003d350_38 *)(sub_144de7c70(this->f0x2a78_32))), (uint32_t)v12))));
    return;
}

void class_146399310::vf81(struct s_1402f8260_0 *a2)
{
    if ((this->f0xb245_8 & 0x10) == 0) {
        a2->f0x2e_8 = 1;
    }
    return;
}

void sub_1410c1bb0(struct s_1410c1bb0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x40_32 != a2), 0)) {
        a1->f0x40_32 = a2;
        a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
    }
    return;
}

int32_t sub_1410c1bd0(void)
{
    return 133;
}

struct s_1410c1be0_0 *sub_1410c1be0(struct s_1410c1be0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146168120;
    a1->f0x20_64 = 0x4140000041000000;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0x1010000;
    return a1;
}

int8_t class_146399310::vf82()
{
    uint16_t v1, v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = this->f0x2b60_16;
    v2 = this->f0x2b62_16;
    if (__builtin_expect(!!((this->f0xb242_8 & 1) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_140969b50(this->f0xb1b0_32, this->f0xb1b8_32);
        v3 = (uint8_t)v4 ^ 1;
    }
    v5 = (uint8_t)sub_144d9d7a0(v1, v2) | v3;
    return v5;
}

int32_t class_146398d60::vf82()
{
    return sub_144d9d7a0(this->f0x2b60_16, this->f0x2b62_16);
}

int32_t class_146399310::vf79()
{
    bool v1, v2;
    uint32_t v3, v4, v5;

    v1 = this->f0xb268_32 == 3;
    v2 = (int8_t)this->f0xb26f_8 > -1;
    if (__builtin_expect(!!(((v1 | this->f0xb242_8) & 1) == 0), 0)) {
        if (__builtin_expect(!!((this->f0xaca8_8 & 1) == 0), 1)) {
            v3 = 5;
        } else {
            v3 = v1 ? ((uint32_t)v2 << 4) | 4 : 4;
        }
    } else {
        v3 = v1 ? ((uint32_t)v2 << 4) | 4 : 4;
    }
    v4 = (uint8_t)sub_1410c1d80(this) == 0 ? v3 : v3 | 2;
    v5 = (uint8_t)sub_1410c1d30(this->f0xaca0_32) == 0 ? v4 : v4 + 64;
    if (__builtin_expect(!!((this->f0xaca8_8 & 1) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(this->f0x2b60_16, this->f0x2b62_16) == 0), 1)) {
            return v5;
        }
    }
    return v5 | 0x80;
}

int8_t sub_1410c1d30(uint32_t a1)
{
    struct s_1410c1d30_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1410c1d30_32 *)sub_140f4dbb0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x230_8 == 0), 1)) {
        v2 = v1->f0x19f4_32;
        v3 = sub_144fd53c0();
        v4 = sub_144dc06d0(v2, (uint32_t)v3);
        if (__builtin_expect(!!((uint32_t)v4 < 0x240c8400), 0)) {
            if ((uint32_t)v4 < *(uint32_u *)&g_149e448a0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1410c1d80(struct class_146399310 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (sub_1451ad2b0(a1->f0x2a78_32) == 0) {
        return 0;
    }
    if ((int8_t)a1->f0xb26f_8 < 0) {
        return 0;
    }
    v1 = a1->f0xb218_8;
    v2 = sub_1451ad1b0(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 && v1 == 0 && (a1->f0xb26f_8 & 8) != 0), 0)) {
        return 1;
    }
    return 0;
}

void sub_1410c1dd0(struct s_1410c1dd0_0 *a1, void *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2, v3, v7, v10;
    uint64_t v6, v8, v9;

    v1 = ((char *)(a2)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 != a1->f0x94_32) {
        if (__builtin_expect(!!((void *)&a1->f0x90_32 == a2), 1)) {
            a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
            return;
        }
        a1->f0x94_32 = 0;
        v3 = *(uint32_u *)v1;
        if (v3 == 0) {
            a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
            return;
        }
        if (a1->f0x90_32 < v3) {
            a1->f0x90_32 = v3;
        }
        v4 = ((char *)((void *)a1)) + 152;
        v5 = ((char *)(a2)) + 8;
        v6 = (uint64_t)v3 << 2;
        v7 = v3;
    } else {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return;
        }
        v4 = ((char *)((void *)a1)) + 152;
        v8 = 0;
        for (;;) {
            v9 = v8 << 2;
            if (*(uint32_u *)(((char *)(v4)) + v9) != *(uint32_u *)(((char *)(a2)) + v9 + 8)) break;
            v8 = v8 + 1;
            if (v2 == v8) {
                return;
            }
        }
        if ((void *)&a1->f0x90_32 == a2) {
            a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
            return;
        }
        a1->f0x94_32 = 0;
        v10 = *(uint32_u *)v1;
        if (v10 == 0) {
            a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
            return;
        }
        if (a1->f0x90_32 < v10) {
            a1->f0x90_32 = v10;
        }
        v5 = ((char *)(a2)) + 8;
        v6 = (uint64_t)v10 << 2;
        v7 = v10;
    }
    memcpy(v4, v5, v6);
    a1->f0x94_32 = v7;
    a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
    return;
}

void sub_1410c1ea0(struct s_1410c1ea0_0 *a1, struct s_1410c1ea0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10;
    v256_t v9;

    v1 = a1->f0x6c_f32;
    v2 = a2->f0x14_f32;
    if (v1 == v2) {
        v3 = a1->f0x70_f32;
        v4 = a2->f0x18_f32;
        if (v3 == v4) {
            v5 = a1->f0x74_f32;
            v6 = a2->f0x1c_f32;
            if (v5 == v6) {
                if (a1->f0x86_8 == a2->f0x2e_8) {
                    if (a1->f0x89_8 == a2->f0x31_8) {
                        if (a1->f0x8a_8 == a2->f0x32_8) {
                            if (a1->f0x8b_8 == a2->f0x33_8) {
                                if (a1->f0x8d_8 == a2->f0x35_8) {
                                    if (a1->f0x8e_8 == a2->f0x36_8) {
                                        v7 = a1->f0x80_f32;
                                        v8 = a2->f0x28_f32;
                                        if (v7 == v8) {
                                            if (a1->f0x8f_8 == a2->f0x37_8) goto L_b15;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x79c1_8 = a1->f0x79c1_8 | 1;
L_b15:
    v9 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x70_32 = *(v256_u *)&a2->f0x18_32;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v9;
    v10 = a1->f0x74_f32;
    a1->f0x74_32 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v10)), 0, 32);
    return;
}

void class_146399310::vf78(struct s_1401013c0_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5;
    struct s_1410c1f90_32 *v3;
    void *v6, *v9;
    struct s_1402096b0_0 *v8;

    v1 = this->f0xb240_64;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x840) == 0), 1)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
    }
    v2 = this->f0xac34_32;
    if (v2 == 0x1ffff) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_1402096b0_0 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v8 != NULL) {
        v9 = ((char *)(v6)) + v7;
        if (((uint64_t)(sub_1402096b0(v8, 0, 0, __noarg))) != (uint64_t)v9) {
            sub_145224ba0(a2, ((struct s_1400016d0_33 *)(v9)), 0); return;
        }
        v1 = this->f0xb240_64;
    }
    this->f0xb240_64 = v1 & 0xffffffffeffff7ff;
    this->f0xac30_32 = 0x1ffff;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf78(a2); return;
}

void class_146398d60::vf78(struct s_1401013c0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_1410c2080_32 *v3;
    struct s_145224ba0_1 *v4;
    uint8_t local_28[16];

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_145224ba0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = this->vt->vf80(this);
    if (v4 == NULL || (uint8_t)v7 == 0) {
        sub_140d141e0(this, local_28);
        sub_145338810(a2, local_28);
        return;
    }
    sub_145224ba0(a2, v4, 0); return;
}

int8_t class_146399310::vf80()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v11;
    struct s_1410c2150_32 *v3;
    void *v6;
    uint128_t v7, v8, v9;
    uint8_t v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    local_38 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                    sub_144dc3790(&local_38, &local_28);
                    v2 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
                    v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2ad0), local_28);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                        return v2;
                    }
                }
            }
        }
    }
    v10 = this->f0xaca8_8;
    if ((v10 & 1) == 0 && this->f0xaca4_32 == 1) {
        if ((this->f0xb26e_8 & 4) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((v10 & 2) != 0) {
        v11 = sub_1451ad1b0(this);
        if ((uint8_t)v11 != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void *sub_1410c2260(struct s_1410c2260_0 *a1, struct s_145ecc890_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v13, v15, v17, v19, v21;
    uint64_t v2, v6, v7, v10, v11, v14, v16;
    bool v4, v18, v23, v27;
    struct s_1410c2260_33 *v8;
    void *v9, *v12;
    uint64_t v20, v22, v24, v25, v26;
    uint32_t local_74;
    uint8_t local_70[17];

    if ((uint8_t)sub_145311e80(a1) != 0) {
        v1 = *(uint32_u *)&g_147c73a38;
        for (;;) {
            v2 = v1;
            if ((v1 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_147c73a38;
                v4 = v1 == v3;
                *(uint32_u *)&g_147c73a38 = v4 ? v1 | 0x1000000 : v3;
                if (v1 != v3) {
                    v1 = v4 ? v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(uint32_u *)&g_147c366a4;
                if (((((uint8_t)a3 & 0x20) == 0) & (a2 != NULL) & (v5 != 0)) == 1) {
                    v6 = 0;
                    do {
                        if (((uint64_t)(sub_145ec0e50(*(uint32_u *)(g_147c36704 + v6)))) == (uint64_t)a2) {
                            v7 = v6 + (uint64_t)g_147c36758;
                            *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
                            v8 = ((struct s_1410c2260_33 *)(((char *)((void *)&g_147c366b0)) + v6));
                            sub_140465670(((struct s_14002cd70_36 *)(&g_147c73a38)));
                            return (void *)v8;
                        }
                        v6 = v6 + 0x7a70;
                    } while ((uint64_t)v5 * 0x7a70 != v6);
                }
                if (v5 == *(uint32_u *)&g_147c366a0) {
                    if (v5 != 0) {
                        v9 = NULL;
                        do {
                            if (*(uint32_u *)(g_147c36754 + (uint64_t)v9) == 0) {
                                v8 = ((struct s_1410c2260_33 *)(((char *)((void *)&g_147c366b0)) + (uint64_t)v9));
                                goto L_b40;
                            }
                            v9 = ((char *)(v9)) + 0x7a70;
                        } while ((uint64_t)v5 * 0x7a70 != (uint64_t)v9);
                    }
                    *(uint32_u *)&g_147c73a30 = *(uint32_u *)&g_147c73a30 + 1;
                    v8 = NULL;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_147c73a38)));
                    return (void *)v8;
                }
                v10 = (uint64_t)v5 * 0x7a70;
                *(uint32_u *)&g_147c366a4 = v5 + 1;
                v8 = ((struct s_1410c2260_33 *)(((char *)((void *)&g_147c366b0)) + v10));
                sub_145071840(((struct s_1400ff690_0 *)(v8)));
                *(uint32_u *)(g_147c366f0 + v10) = 0;
                *(uint64_u *)(g_147c36700 + v10) = 0x1ffff00000000;
                sub_1410c1be0(((struct s_1400fbb80_33 *)(((char *)((void *)&g_147c36708)) + v10)));
                *(uint64_u *)(g_147c36740 + v10) = 3;
                *(uint8_t *)(g_147c36758 + v10) = 0;
                *(uint64_u *)(g_147c36760 + v10) = 16;
                *(uint64_u *)(g_147c36e70 + v10) = 48;
                *(uint64_u *)(g_147c38380 + v10) = 192;
                *(uint64_u *)(g_147c3d790 + v10) = 0x960001ffff;
                *(uint32_u *)(g_147c3d798 + v10) = 0;
                *(uint64_u *)(g_147c3d9f4 + v10) = 100;
                *(uint64_u *)(g_147c3db8c + v10) = 8;
                *(uint64_u *)(g_147c3dbb4 + v10) = 8;
                v11 = 0;
                do {
                    v12 = ((char *)((void *)&g_147c3dbe0)) + v10 + v11;
                    *(uint128_u *)v12 = 0;
                    *(uint64_u *)(((char *)(v12)) + 16) = 0;
                    *(uint64_u *)(((char *)(v12)) + 24) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v12)) + 32) = 0;
                    *(uint8_t *)(((char *)(v12)) + 36) = 0;
                    sub_140d03420(((struct s_140d03420_0 *)(v12)));
                    v11 = v11 + 56;
                } while (v11 != 1120);
                *(uint32_u *)(g_147c3e070 + v10) = 0;
                ((struct class_146385e20 *)((struct class_146385e20 *)(v10 + (uint64_t)&g_147c3e080)))->ctor();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(g_147c3e0e0 + v10) = 0;
                }
                *(uint64_u *)(g_147c3e0e4 + v10) = 0;
                *(uint32_u *)(g_147c3e0ec + v10) = 0;
                *(uint32_u *)(g_147c3e10c + v10) = 0;
                sub_141fe0020(v8);
            L_b40:
                v13 = *(uint32_u *)&g_147c73a30 + 1;
                *(uint32_u *)&g_147c73a30 = v13;
                local_74 = v13;
                sub_141fe0020(v8);
                v8->f0xa4_32 = v13;
                *(uint128_t *)v8 = *(uint128_t *)a1;
                v8->f0xd_64 = a1->f0xd_64;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)));
                v14 = a1->f0x30_64;
                v8->f0x40_32 = v8->f0x40_32 | a3;
                v8->f0x30_64 = v14;
                if (a2 != NULL) {
                    sub_145ecc890(v8, a2);
                }
                v8->f0xa8_8 = v8->f0xa8_8 + 1;
                sub_141a053a0(((struct s_140d03110_0 *)(v8)));
                sub_145c43bf0(((struct s_1400155c0_1 *)(local_70)), &local_74);
                if (*(uint8_t *)&local_70[16] != 1) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_147c73a38)));
                    return (void *)v8;
                }
                v15 = *(uint32_u *)&local_70[12];
                v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_70);
                *(uint32_u *)(v16 + 16) = v13;
                *(ptr_u *)(v16 + 24) = v8;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147c73a38)));
                return (void *)v8;
            }
            v17 = *(uint32_u *)&g_147c73a38;
            v18 = v1 == v17;
            *(uint32_u *)&g_147c73a38 = v18 ? v1 + 0x10000 : v17;
            if (v1 != v17) {
                v1 = v18 ? v2 : (uint64_t)v17;
                continue;
            }
            v19 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
            v20 = *(uint64_u *)&g_147c73a48;
            v21 = v19;
            while (v21 != 0) {
                if (v20 < 4294967296) {
                    pause();
                    v20 = *(uint64_u *)&g_147c73a48;
                } else {
                    v22 = *(uint64_u *)&g_147c73a48;
                    v23 = v20 == v22;
                    *(uint64_u *)&g_147c73a48 = v23 ? v20 + -4294967296 : v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b18;
                    v20 = v24;
                }
                v21 = v21 - 1;
            }
            v25 = *(uint64_u *)&g_147c73a48;
            do {
                *(uint64_u *)local_70 = v25;
                for (; v25 <= 4294967295; v25 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_147c73a48, 1, local_70) != 0) goto L_b18;
                }
                v26 = *(uint64_u *)&g_147c73a48;
                v27 = v25 == v26;
                *(uint64_u *)&g_147c73a48 = v27 ? v25 + -4294967296 : v26;
                v25 = v27 ? v25 : v26;
            } while (*(uint64_u *)local_70 != (uint64_t)v25);
        L_b18:
            v1 = v2;
        }
    }
    return NULL;
}
