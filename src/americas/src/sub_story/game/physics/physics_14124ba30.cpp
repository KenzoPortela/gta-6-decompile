#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/stats/stats_14026abe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"

int32_t class_14667ed10::vf33(uint32_t a2, void *a3, void *a4)
{
    uint16_t v1, v11, v14;
    void *v2, *v3, *v4, *v8, *v10;
    uint64_t v5, v7, v9, v13, v15, v17;
    int32_t v6;
    struct s_14124bc10_0 *v12;
    struct s_14124be30_0 *v16;
    uint128_t v18, v19;
    uint128_t local_88;
    uint128_t local_78;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v1 = this->f0xa8_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xa0_64;
        v3 = (void *)this->f0xc0_64;
        v4 = (void *)this->f0xd0_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v2)) + (v5 << 3) + 4);
            if ((uint16_t)v6 == a2) {
                v7 = v6 >> 16 << 2;
                v8 = ((char *)(a3)) + v7;
                v9 = v5 << 2;
                *(float_u *)v8 = f32_min_x86(*(float_u *)v8, *(float_u *)(((char *)(v3)) + v9));
                v10 = ((char *)(a4)) + v7;
                *(float_u *)v10 = f32_max_x86(*(float_u *)v10, *(float_u *)(((char *)(v4)) + v9));
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    v11 = this->f0x128_16;
    if (v11 != 0) {
        v12 = (struct s_14124bc10_0 *)this->f0x120_64;
        v13 = (uint64_t)v11 * 56;
        do {
            sub_14124bc10(v12, a2, &local_78, &local_88);
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, local_78);
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, local_88);
            v12 = ((struct s_14124bc10_0 *)(((char *)((void *)v12)) + 56));
            v13 = v13 - 56;
        } while (v13 != 0);
    }
    v14 = this->f0x138_16;
    if (__builtin_expect(!!(v14 != 0), 1)) {
        v15 = 0;
        do {
            v16 = ((struct s_1401d4770_37 *)(*(ptr_u *)(this->f0x130_64 + (v15 << 3))));
            if (v16 != NULL) {
                sub_14124be30(v16, a2, &local_78, &local_88);
                *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, local_78);
                *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, local_88);
            }
            v15 = v15 + 1;
        } while (v14 != v15);
    }
    v17 = sub_14124bdb0(((struct s_14124bdb0_0 *)(((char *)((void *)this)) + 224)), a2, &local_78, &local_88);
    *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, local_78);
    v18 = v_fmax_x86_32x4(*(uint128_t *)a4, local_88);
    *(uint128_t *)a4 = v18;
    v19 = *(uint128_t *)a3;
    *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(v18, v19), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v18);
    *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(v19, v18), v19, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    return v17;
}

void sub_14124bc10(struct s_14124bc10_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14124bc80_0 *v1;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v1 = (struct s_14124bc80_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14124bc80(v1, a2, &local_38, &local_48);
        *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, local_38);
        *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, local_48);
    }
    return;
}

void sub_14124bc80(struct s_14124bc80_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v4, v6;
    uint16_t v2, v5;
    uint64_t v3, v7;
    uint32_t local_48;
    uint32_t local_44;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_16;
    v3 = 0;
    for (;;) {
        if (v2 == 0) {
            v4 = v3;
        } else {
            v4 = *(uint16_u *)(a1->f0x10_64 + (v3 << 3) + 4);
        }
        if (__builtin_expect(!!(v4 == a2), 0)) {
            VCALL(a1, 10)(a1, (uint32_t)v3, &local_44, &local_48);
            v5 = a1->f0x18_16;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v6 = *(uint16_u *)(a1->f0x10_64 + (v3 << 3) + 6);
            }
            v7 = v6 << 2;
            *(uint32_u *)(((char *)(a3)) + v7) = local_44;
            *(uint32_u *)(((char *)(a4)) + v7) = local_48;
            v2 = v5;
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}

uint128_t class_14667f310::vf10(uint32_t a2, void *a3, void *a4)
{
    uint128_t xmm0;
    uint32_t v1;

    if (a2 == 0) {
        *(uint32_u *)a3 = this->f0x30_32;
        v1 = this->f0x34_32;
        *(uint32_u *)a4 = v1;
        xmm0 = v1;
    }
    return xmm0;
}

void class_14667f380::vf10(uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            return;
        }
        v1 = 156;
        v2 = 160;
    } else {
        v1 = 148;
        v2 = 152;
    }
    *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
    *(uint32_u *)a4 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return;
}

int32_t sub_14124bdb0(struct s_14124bdb0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    int32_t v1, v6;
    void *v2, *v3, *v4, *v8, *v10;
    uint64_t v5, v7, v9;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x28_64;
    v4 = (void *)a1->f0x38_64;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v2)) + (v5 << 3) + 4);
        if ((uint16_t)v6 == a2) {
            v7 = v6 >> 16 << 2;
            v8 = ((char *)(a3)) + v7;
            v9 = v5 << 2;
            *(float_u *)v8 = f32_min_x86(*(float_u *)v8, *(float_u *)(((char *)(v3)) + v9));
            v10 = ((char *)(a4)) + v7;
            *(float_u *)v10 = f32_max_x86(*(float_u *)v10, *(float_u *)(((char *)(v4)) + v9));
        }
        v5 = v5 + 1;
        if (v1 == v5) break;
    }
    return v1;
}

void sub_14124be30(struct s_14124be30_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v4, v6;
    uint16_t v2, v5;
    uint64_t v3, v7;
    uint32_t local_48;
    uint32_t local_44;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x18_16;
    v3 = 0;
    for (;;) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = v3;
        } else {
            v4 = *(uint16_u *)(a1->f0x10_64 + (v3 << 3) + 4);
        }
        if (v4 == a2) {
            VCALL(a1, 6)(a1, (uint32_t)v3, &local_44, &local_48);
            v5 = a1->f0x18_16;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = 0;
            } else {
                v6 = *(uint16_u *)(a1->f0x10_64 + (v3 << 3) + 6);
            }
            v7 = v6 << 2;
            *(uint32_u *)(((char *)(a3)) + v7) = local_44;
            *(uint32_u *)(((char *)(a4)) + v7) = local_48;
            v2 = v5;
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}

int8_t class_14667f6a0::vf3()
{
    return this->f0x40_8;
}

int8_t class_14667f650::vf3()
{
    return *(uint8_t *)(this->f0x20_64 + 100);
}

void class_14667f3f0::vf10(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    if (a2 <= 2) {
        v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 3);
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v1)) + 148);
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(v1)) + 152);
    }
    return;
}

float class_14667ed10::vf34(uint32_t a2, void *a3, void *a4)
{
    uint16_t v1, v6, v12;
    uint64_t v2, v4, v10, v11, v13;
    void *v3, *v7, *v8, *v9;
    struct s_14124bf50_33 *v5;
    struct s_14124c1e0_0 *v14;
    float v15, v16;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    *(ptr_u *)&local_4c[4] = this;
    v1 = this->f0x128_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 56;
        v3 = *(ptr_u *)(*(uint64_u *)&local_4c[4] + 288);
        v4 = 0;
        do {
            sub_14124c100(((struct s_1401d4770_37 *)(*(uint64_u *)(((char *)(v3)) + v4 + 24))), a2, local_4c, &local_50);
            v4 = v4 + 56;
            *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)local_4c);
            *(float_u *)a4 = f32_max_x86(*(float_u *)a4, as_f32(local_50));
        } while (v2 != v4);
    }
    v5 = ((struct s_14124bf50_33 *)(*(ptr_u *)&local_4c[4]));
    v6 = v5->f0xa8_16;
    if (v6 != 0) {
        v7 = (void *)v5->f0xa0_64;
        v8 = (void *)v5->f0xc0_64;
        v9 = (void *)v5->f0xd0_64;
        v10 = 0;
        do {
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v7)) + (v10 << 3) + 4) == a2), 0)) {
                v11 = v10 << 2;
                *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)(((char *)(v8)) + v11));
                *(float_u *)a4 = f32_max_x86(*(float_u *)a4, *(float_u *)(((char *)(v9)) + v11));
            }
            v10 = v10 + 1;
        } while (v6 != v10);
    }
    v12 = v5->f0x138_16;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = ((struct s_1401d4770_37 *)(*(ptr_u *)(v5->f0x130_64 + (v13 << 3))));
            if (v14 != NULL) {
                sub_14124c1e0(v14, a2, local_4c, &local_50);
                *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)local_4c);
                *(float_u *)a4 = f32_max_x86(*(float_u *)a4, as_f32(local_50));
            }
            v13 = v13 + 1;
        } while (v12 != v13);
    }
    sub_14124c260(((struct s_14124bdb0_0 *)(((char *)((void *)v5)) + 224)), a2, local_4c, &local_50);
    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)local_4c);
    v15 = f32_max_x86(*(float_u *)a4, as_f32(local_50));
    *(float_u *)a4 = v15;
    v16 = *(float_u *)a3;
    if (__builtin_expect(!!(v16 > v15), 0)) {
        *(float_u *)a3 = v15;
        *(float_u *)a4 = v16;
    }
    return v15;
}

void sub_14124c100(struct s_14124c160_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t local_28;
    uint32_t local_24;

    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    if (a1 != NULL) {
        sub_14124c160(a1, a2, &local_24, &local_28);
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, as_f32(local_24));
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, as_f32(local_28));
    }
    return;
}

void sub_14124c160(struct s_14124c160_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1);
    if (v1 != 0) {
        if (__builtin_expect(!!(a1->f0x18_16 == 0), 0)) {
            if (v1 - 1 >= a2) {
                v2 = a2;
                VCALL(a1, 10)(a1, v2, a3, a4); return;
            }
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v3)) + (v4 << 3) + 4) == a2), 0)) {
                    v2 = v4;
                    VCALL(a1, 10)(a1, v2, a3, a4); return;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    }
    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    return;
}

void sub_14124c1e0(struct s_14124c1e0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a1->f0x18_16 == 0) {
            if (v1 - 1 >= a2) {
                v2 = a2;
                VCALL(a1, 6)(a1, v2, a3, a4); return;
            }
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            for (;;) {
                if (*(uint16_u *)(((char *)(v3)) + (v4 << 3) + 4) == a2) {
                    v2 = v4;
                    VCALL(a1, 6)(a1, v2, a3, a4); return;
                }
                v4 = v4 + 1;
                if (v1 == v4) break;
            }
        }
    }
    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    return;
}

void sub_14124c260(struct s_14124c260_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6;

    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x28_64;
    v4 = (void *)a1->f0x38_64;
    v5 = 0;
    for (;;) {
        if (*(uint16_u *)(((char *)(v2)) + (v5 << 3) + 4) == a2) {
            v6 = v5 << 2;
            *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)(((char *)(v3)) + v6));
            *(float_u *)a4 = f32_max_x86(*(float_u *)a4, *(float_u *)(((char *)(v4)) + v6));
        }
        v5 = v5 + 1;
        if (v1 == v5) break;
    }
    return;
}

uint64_t class_14667f650::vf6(uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v6;
    uint16_t v2;
    void *v7;

    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    v1 = this->vt->vf3__purecall(this);
    if ((uint32_t)v1 > a2) {
        v2 = this->f0x28_16;
        if (v2 != 0) {
            v1 = this->f0x20_64;
            v3 = (uint64_t)v2 * 120;
            v4 = (a2 & 3) << 2;
            v5 = (uint64_t)(a2 >> 2) << 4;
            v6 = 0;
            do {
                v7 = (void *)(v1 + v6);
                *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)(v4 + (*(uint64_u *)(((char *)(v7)) + 56) + v5)));
                v6 = v6 + 120;
                *(float_u *)a4 = f32_max_x86(*(float_u *)a4, *(float_u *)(v4 + (*(uint64_u *)(((char *)(v7)) + 72) + v5)));
            } while (v3 != v6);
        }
    }
    return v1;
}

void class_14667eec0::vf33(uint64_t a2, void *a3, void *a4)
{
    struct s_14124bc80_0 *v1;
    uint16_t v2;
    void *v3, *v4, *v5, *v9, *v11;
    uint64_t v6, v8, v10;
    uint32_t v7;
    uint128_t v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14124bc80_0 *)this->f0x138_64;
    if (v1 == NULL) {
        *(uint64_u *)a3 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a3)) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)a4 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a4)) + 8) = 0x7f7fffff7f7fffff;
    } else {
        sub_14124bc80(v1, a2, a3, a4);
        v2 = this->f0xa8_16;
        if (v2 != 0) {
            v3 = (void *)this->f0xa0_64;
            v4 = (void *)this->f0xc0_64;
            v5 = (void *)this->f0xd0_64;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v3)) + (v6 << 3) + 4);
                if ((uint16_t)v7 == (uint32_t)a2) {
                    v8 = v7 >> 16 << 2;
                    v9 = ((char *)(a3)) + v8;
                    v10 = v6 << 2;
                    *(float_u *)v9 = f32_min_x86(*(float_u *)v9, *(float_u *)(((char *)(v4)) + v10));
                    v11 = ((char *)(a4)) + v8;
                    *(float_u *)v11 = f32_max_x86(*(float_u *)v11, *(float_u *)(((char *)(v5)) + v10));
                }
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        sub_14124bdb0(((struct s_14124bdb0_0 *)(((char *)((void *)this)) + 224)), (uint32_t)a2, &local_48, &local_58);
        *(uint128_t *)a3 = v_fmin_x86_32x4(local_48, *(uint128_u *)a3);
        v12 = v_fmax_x86_32x4(local_58, *(uint128_u *)a4);
        v13 = *(uint128_t *)a3;
        *(uint128_t *)a4 = v12;
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(v12, v13), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v12);
        *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(v13, v12), v13, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    return;
}

void class_14667eec0::vf34(uint64_t a2, void *a3, void *a4)
{
    struct s_14124c160_0 *v1;
    uint16_t v2;
    void *v3, *v4, *v5;
    uint64_t v6, v7;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14124c160_0 *)this->f0x138_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint32_u *)a3 = 0xff7fffff;
        *(uint32_u *)a4 = 0x7f7fffff;
    } else {
        sub_14124c160(v1, a2, a3, a4);
        v2 = this->f0xa8_16;
        if (v2 != 0) {
            v3 = (void *)this->f0xa0_64;
            v4 = (void *)this->f0xc0_64;
            v5 = (void *)this->f0xd0_64;
            v6 = 0;
            do {
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v3)) + (v6 << 3) + 4) == (uint32_t)a2), 0)) {
                    v7 = v6 << 2;
                    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, *(float_u *)(((char *)(v4)) + v7));
                    *(float_u *)a4 = f32_max_x86(*(float_u *)a4, *(float_u *)(((char *)(v5)) + v7));
                }
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        sub_14124c260(((struct s_14124bdb0_0 *)(((char *)((void *)this)) + 224)), (uint32_t)a2, &local_34, &local_38);
        *(float_u *)a3 = f32_min_x86(as_f32(local_34), *(float_u *)a3);
        *(float_u *)a4 = f32_max_x86(as_f32(local_38), *(float_u *)a4);
    }
    return;
}
