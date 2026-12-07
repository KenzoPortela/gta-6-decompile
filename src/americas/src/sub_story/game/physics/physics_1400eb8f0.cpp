#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_144f7a690.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"

uint64_t class_14667df60::vf14(uint64_t a2, void *a3, void *a4)
{
    struct class_14667df60 *self = this;
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = self->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x8_64;
        v3 = self->f0x28_64;
        local_18 = *(uint128_u *)(((char *)(a3)) + 20);
        self = (struct class_14667df60 *)sub_1400ec010(v1, v2, &local_18, a4, v3);
    }
    return (uint64_t)self;
}

uint128_t class_14667db70::vf13(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1400eb930_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = (struct s_1400eb930_32 *)a5;
    v2 = this->f0x38_64;
    v3 = ((uint64_t)this->f0x80_32 << 4) + a6;
    v4 = (void *)this->vt->vf16(this);
    v5 = this->vt->vf2(this);
    sub_144f75f70((uint32_t)v5, v4, v1->f0x0_32, v1->f0xc_32, v3, v2);
    return 0;
}

uint64_t sub_1400eb9a0(struct s_1400eb9a0_0 *a1)
{
    return *(uint64_u *)(a1->f0x68_64 + 24);
}

void sub_1400eb9b0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    uint64_t v2, v6;
    void *v3, *v4;
    int32_t v5;
    uint128_t local_28;

    v1 = a7;
    v2 = a8;
    v3 = (void *)a11;
    v4 = (void *)a10;
    v5 = a9;
    v6 = a6;
    local_28 = *(uint128_t *)a5;
    sub_144f6f740((uint32_t)a1, a2, a3, a4, ((uint64_t)(&local_28)), v6, v1, v2);
    if (v5 < 1) {
        return;
    }
    memcpy(v3, v4, (uint64_t)(uint32_t)v5 << 5); return;
}

void class_14667e000::vf5(uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            memset(v2, 0, (uint64_t)v1 << 5); return;
        }
        v3 = 0;
        v4 = 0;
    } else {
        *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
        v3 = 0;
        v4 = 0;
    }
    *(v256_u *)v2 = concat256_128(v4, v3);
    return;
}

void sub_1400eba90(struct s_1400eba90_0 *a1, struct s_1400eba90_0 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v16, v17;
    struct s_1400eba90_0 *v7, *v10;
    v256_t v15;

    if (__builtin_expect(!!(a2 == a1), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(((v1 != 0) & (v2 == 0)) == 0), 0)) {
        v4 = a2->f0x0_32;
        if (__builtin_expect(!!(((v3 != 0) & (v4 == 0)) == 0), 0)) {
            a1->f0x0_32 = v4;
            a2->f0x0_32 = v2;
            a1->f0x4_32 = v3;
            a2->f0x4_32 = v1;
            v5 = a1->f0x8_64;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x8_64 = 0;
            a2->f0x8_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (__builtin_expect(!!(v1 >= v3), 1)) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = a1;
            v8 = v1;
            v9 = v3;
            v10 = a2;
        } else {
            sub_1458dce90(a1, v3);
            v7 = a1;
            v8 = v1;
            v9 = a2->f0x4_32;
            v10 = a2;
        }
    } else if (a2->f0x0_32 >= v1) {
        v7 = a2;
        v8 = v3;
        v9 = v1;
        v10 = a1;
    } else {
        sub_1458dce90(a2, v1);
        v7 = a2;
        v8 = v3;
        v9 = a1->f0x4_32;
        v10 = a1;
    }
    v6 = v8;
    v11 = v6 << 5;
    memcpy(((void *)(v7->f0x8_64 + v11)), ((void *)(v11 + v10->f0x8_64)), (v9 - v6) << 5);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = (uint64_t)(uint32_t)v6 << 5;
        v13 = 0;
        do {
            v14 = a1->f0x8_64 + v13;
            v15 = *(v256_u *)v14;
            v16 = a2->f0x8_64 + v13;
            *(v256_u *)v14 = *(v256_u *)v16;
            *(v256_u *)v16 = v15;
            v13 = v13 + 32;
        } while (v12 != v13);
    }
    v17 = a1->f0x0_64;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = v17;
    return;
}

int8_t class_14667d270::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_144f7a690(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

void class_14667df60::vf16(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf17(this);
    v3 = this->vt->vf2(this);
    sub_1400ec250(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

void sub_1400ebcb0(struct s_1400ebcb0_0 *a1, uint128_t a2, struct s_1400ec5c0_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x28_64;
    v2 = (void *)VCALL(a1, 17)(a1);
    v3 = VCALL(a1, 2)(a1);
    sub_1400ec5c0(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

uint64_t class_14667e460::vf16(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct class_14667e460 *self = this;
    uint64_t v1, v2, v3, v4;
    struct s_1400ebd10_32 *v5;
    uint16_t v6;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = (struct s_1400ebd10_32 *)a6;
    v6 = self->f0x10_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        self = (struct class_14667e460 *)sub_1400ec880(v6, ((void *)(self->f0x8_64)), a2, v5->f0x0_32, v5->f0xc_32, v1, v2, v3, v4, self->f0x28_64);
    }
    return (uint64_t)self;
}

void sub_1400ebd90(struct s_1400ebd90_0 *a1, void *a2)
{
    int64_t v1;
    void *v2;
    struct s_1400ebd90_32 *v3;
    uint128_t v4;

    if ((int32_t)a1->f0x104_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1->f0x108_64;
        v3 = ((struct s_14008e140_35 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_1400ebe00(v2, ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), v3->f0xf8_32);
        }
        *(uint32_u *)(((char *)(a2)) + (v1 << 2)) = v4;
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x104_32);
    return;
}

float sub_1400ebe00(void *a1, void *a2, uint32_t a3)
{
    struct s_1400ebe00_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_1400ebe00_33 *v6;
    uint128_t v7;

    v1 = (struct s_1400ebe00_32 *)sub_144f70230(a1, a2, a3);
    v2 = v1->f0x6c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v3 = 0;
        do {
            v6 = ((struct s_1400ebe00_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v5 + 112)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   == 6) {
                v7 = sub_1400ebea0(v6);
            } else {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 7) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 2) goto continue_b7;
                    v3 = as_u32(as_f32(v3) + v6->f0x48_f32);
                    goto continue_b7;
                }
                v7 = sub_1400ebea0(v6);
            }
            v3 = as_u32(as_f32((uint32_t)v7) + as_f32(v3));
        continue_b7:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return as_f32(v3);
}

float sub_1400ebea0(struct s_1400ebea0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2;
    float v3, v4;

    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   < 1) {
        v1 = 0;
    } else {
        v2 = (rdi & 0xffffffffffff0000) | 1;
        v3 = 0.0f;
        for (;;) {
            v4 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(a1->f0x38_64 + ((uint64_t)(uint16_t)(v2 - 1) << 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v3 = v4 + v3;
            v1 = as_u32(v3);
            if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   > (uint16_t)v2) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    return as_f32(v1);
}

void class_14667e500::vf5(uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = this->f0x24_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memset(((void *)(this->f0x28_64)), 0, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5)); return;
        }
    }
    return;
}

void sub_1400ebf50(struct s_1400ebf50_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7;
    struct s_1400ebf50_32 *v4;
    uint64_t v6, v8;
    struct s_1400ebf50_33 *v9;

    memset(a2, 0, (int64_t)a3 << 2);
    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_1400ebf50_32 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b10;
        v5 = v4->f0x6c_32;
        if (v5 == 0) goto continue_b10;
        v6 = (uint64_t)v5 << 3;
        v7 = ((char *)(a2)) + ((int64_t)(int32_t)v4->f0x38_32 << 2);
        v8 = 0;
        do {
            v9 = ((struct s_1400ebf50_33 *)(*(ptr_u *)(((char *)((void *)v4)) + v8 + 112)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9)   == 6) {
                sub_1400ec130(v7, v9);
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9)   == 7) {
                sub_1400ec320(v7, v9);
            }
            v8 = v8 + 8;
        } while (v6 != v8);
    continue_b10:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void *sub_1400ec010(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v21;
    uint128_t v2, v9, v12, v13, v14, v15, v16, v17, v19;
    uint64_t v3, v10, v11, v18, v20;
    float v6;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = *(uint32_u *)a3;
    v3 = 0;
    v4 = a2;
    for (;;) {
        v5 = ((char *)(v1)) + (v3 << 5);
        v6 = *(float_u *)(((char *)(v5)) + 28);
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) {
            v8 = (uint32_t)*(uint16_u *)(((char *)(a2)) + v3 * 92) & 0xf;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                v9 = 0;
            } else {
                v10 = 0;
                v9 = 0;
                do {
                    v11 = v10 + 1;
                    v12 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + v10 + 20) * 0.003921569f);
                    v9 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)(v4)) + (v10 << 1) + 4) << 4)), v9);
                    v10 = v11;
                } while (v8 != v10);
            }
            v13 = *(uint128_t *)v5;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)(v5)) + 16)), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v9)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v16)), 0)) {
                v17 = v_fmuladd32x4(v_fneg32x4(v16), v13, v9);
            } else {
                v17 = v9;
            }
            if ((uint16_t)v8 != 0) {
                v18 = 0;
                do {
                    v19 = *(uint32_u *)(((char *)(v4)) + (v18 << 2) + 32);
                    v20 = v18 + 1;
                    v21 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)(v4)) + (v18 << 1) + 4) << 4);
                    *(uint128_t *)v21 = v_fmuladd32x4(v_fsub32x4(v17, v9), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v21);
                    v18 = v20;
                } while (v8 != v18);
            }
        }
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 92;
        if (v3 == a1) {
            return v1;
        }
    }
}

void sub_1400ec130(void *a1, struct s_1400ec130_1 *a2)
{
    uint64_t r15;
    void *v1, *v4, *v7, *v8, *v10, *v11;
    uint64_t v2, v5, v6, v9;
    uint32_t v3;
    uint8_t local_58[16];

    if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = (r15 & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = v2 - 1;
        VCALL(a2, 14)(a2, v3, local_58);
        if (a2->f0x18_16 != 0) {
            v4 = v1;
        } else {
            v5 = a2->f0x8_64;
            v4 = (void *)(v5 == 0 ? (uint64_t)v1 : v5);
        }
        v6 = *(uint64_u *)v4 + (uint64_t)(uint16_t)v3 * 24;
        v7 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)v6 << 2);
        *(float_u *)v7 = as_f32(*(uint32_u *)local_58 & 0x7fffffff) + *(float_u *)v7;
        v8 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 2) << 2);
        *(float_u *)v8 = as_f32(*(uint32_u *)&local_58[4] & 0x7fffffff) + *(float_u *)v8;
        v9 = *(uint16_u *)(v6 + 4);
        v10 = ((char *)(a1)) + (v9 << 2);
        *(float_u *)v10 = as_f32(*(uint32_u *)&local_58[8] & 0x7fffffff) + *(float_u *)v10;
        v11 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 6) << 2);
        *(float_u *)v11 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_58[12] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + *(float_u *)v11;
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v9)   > (uint16_t)v2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    return;
}

void *class_14667c850::vf14(uint16_t a2, void *a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)this->f0x38_64;
    v2 = (uint128_t)as_u32(*(float_u *)(((char *)(v1)) + ((uint64_t)a2 << 3)) * 0.25f);
    *(uint128_u *)a3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return v1;
}

void sub_1400ec250(float a1, struct s_1400ec250_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v14;
    float v6, v10;
    bool v11;
    uint16_t v12;
    uint128_t v13;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint64_t)(uint32_t)a3 << 5;
        v6 = 1.0f / a1;
        v7 = 0;
        v8 = ((char *)(a4)) + 88;
        v3 = 0;
        for (;;) {
            v9 = ((char *)(v1)) + v7;
            v10 = *(float_u *)(((char *)(v9)) + 28);
            v11 = f32_unordered(v10, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v10, 0.0f) || v11), 0)) {
                v12 = *(uint16_u *)v8;
                if (v12 != 0xffff) {
                    if (v2 >= v4) {
                        v3 = v3 + 1;
                    } else {
                        v13 = (uint128_t)as_u32(v10 * v6);
                        v14 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                        *(uint128_t *)v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v9), *(uint128_u *)v14, 0, 1, 2, 7);
                        *(uint32_u *)(v14 + 12) = v12;
                        v2 = v2 + 1;
                    }
                }
            }
            v7 = v7 + 32;
            v8 = ((char *)(v8)) + 92;
            if (v5 == v7) break;
        }
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

void sub_1400ec310(void *a1)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 40;
    v2 = *(uint128_u *)v1;
    *(uint128_u *)v1 = v_shuffle32x4(v2, v2, 2, 3, 0, 1);
    return;
}

void sub_1400ec320(void *a1, struct s_1400ec320_1 *a2)
{
    uint64_t r15;
    void *v1, *v4, *v7, *v8, *v9, *v10, *v12, *v13;
    uint64_t v2, v5, v6, v11;
    uint32_t v3;
    uint8_t local_68[24];

    if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = (r15 & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = v2 - 1;
        VCALL(a2, 14)(a2, v3, local_68);
        if (a2->f0x18_16 != 0) {
            v4 = v1;
        } else {
            v5 = a2->f0x8_64;
            v4 = (void *)(v5 == 0 ? (uint64_t)v1 : v5);
        }
        v6 = *(uint64_u *)v4 + (uint64_t)(uint16_t)v3 * 40;
        v7 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)v6 << 2);
        *(float_u *)v7 = as_f32(*(uint32_u *)local_68 & 0x7fffffff) + *(float_u *)v7;
        v8 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 2) << 2);
        *(float_u *)v8 = as_f32(*(uint32_u *)&local_68[4] & 0x7fffffff) + *(float_u *)v8;
        v9 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 4) << 2);
        *(float_u *)v9 = as_f32(*(uint32_u *)&local_68[8] & 0x7fffffff) + *(float_u *)v9;
        v10 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 6) << 2);
        *(float_u *)v10 = as_f32(*(uint32_u *)&local_68[12] & 0x7fffffff) + *(float_u *)v10;
        v11 = *(uint16_u *)(v6 + 8);
        v12 = ((char *)(a1)) + (v11 << 2);
        *(float_u *)v12 = as_f32(*(uint32_u *)&local_68[16] & 0x7fffffff) + *(float_u *)v12;
        v13 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(v6 + 10) << 2);
        *(float_u *)v13 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_68[20] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + *(float_u *)v13;
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v11)   > (uint16_t)v2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    return;
}

void *class_14667c950::vf14(uint16_t a2, struct s_1400ec460_2 *a3)
{
    void *v1;
    float v2, v3;

    v1 = (void *)this->f0x38_64;
    v2 = *(float_u *)(((char *)(v1)) + ((uint64_t)a2 << 3));
    *(uint128_u *)a3 = 0;
    a3->f0x10_64 = 0;
    v3 = v2 * 0.5f;
    a3->f0x8_f32 = v3;
    a3->f0xc_f32 = v3;
    return v1;
}

void sub_1400ec4a0(struct s_1400ec4a0_0 *a1, struct s_1400ec4a0_1 *a2, void *a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11;
    float v7, v10;
    void *v8;
    uint8_t local_6c[4];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 5) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 4;
    do {
        v4 = (v2 << 7) + a2->f0x60_64;
        v5 = VCALL(a2, 17)(a2);
        v6 = (uint64_t)*(uint16_u *)(v5 + v2 * 304) & 0xf;
        if (v6 == 0) {
            v7 = 0.0f;
        } else {
            v8 = (void *)(v5 + v3);
            v9 = 0;
            v10 = 0.0f;
            do {
                v11 = v9 + 1;
                v7 = v10 + *(float_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) + (v9 << 1)) << 2));
                v9 = v11;
                v10 = v7;
            } while (v6 != v9);
        }
        sub_1404610e0(local_6c, *(uint32_u *)(a2->f0x20_64 + (v2 << 4) + 4));
        v2 = v2 + 1;
        *(float_u *)(v4 + 108) = f32_fma(0.2f, *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)&local_6c[2] << 3) + 2) << 2)), v7);
        v3 = v3 + 304;
    } while (v2 != (uint32_t)v1);
    return;
}

void sub_1400ec5c0(float a1, struct s_1400ec5c0_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v13;
    float v9;
    bool v10;
    uint16_t v11;
    uint128_t v12;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint64_t)(uint32_t)a3 << 5;
        v6 = 0;
        v7 = ((char *)(a4)) + 32;
        v3 = 0;
        do {
            v8 = ((char *)(v1)) + v6;
            v9 = *(float_u *)(((char *)(v8)) + 28);
            v10 = f32_unordered(v9, 0.0f);
            if (!f32_lessgreater(v9, 0.0f) && !v10) goto continue_b5;
            v11 = *(uint16_u *)v7;
            if (v11 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v12 = (uint128_t)as_u32(v9 * (1.0f / a1));
                v13 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v13 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v8), *(uint128_u *)v13, 0, 1, 2, 7);
                *(uint32_u *)(v13 + 12) = v11;
                v2 = v2 + 1;
            }
        continue_b5:
            v6 = v6 + 32;
            v7 = ((char *)(v7)) + 36;
        } while (v5 != v6);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

void class_14667e460::vf17(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf18(this);
    v3 = this->vt->vf2(this);
    sub_1400ec7c0(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

int8_t class_14667c750::vf10(uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5;
    struct s_1447dd0e0_0 *v4;

    v1 = this->f0x8_64;
    v2 = (uint64_t)this + 16;
    v3 = this->f0x28_64;
    v4 = ((struct s_140040ec0_56 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v2 : (v1 == 0 ? v2 : v1))));
    v5 = this->vt->vf4(this);
    return sub_1400ed720((uint32_t)v5, v4, a3, a4, v3);
}

int8_t class_14667c750::vf11(uint64_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    v1 = a6;
    v2 = a5;
    v3 = this->f0x8_64;
    v4 = (uint64_t)this + 16;
    v5 = this->f0x28_64;
    v6 = *(ptr_u *)(this->f0x18_16 != 0 ? v4 : (v3 == 0 ? v4 : v3));
    v7 = this->vt->vf4(this);
    return sub_1400ed9a0((uint32_t)v7, v6, a3, a4, v2, v5, v1);
}

void sub_1400ec7c0(float a1, struct s_1400ec7c0_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v15;
    float v7, v11;
    bool v12;
    uint16_t v13;
    uint128_t v14;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint32_t)a3;
        v6 = (v5 << 4) + (v5 << 5);
        v7 = 1.0f / a1;
        v8 = 0;
        v9 = ((char *)(a4)) + 116;
        v3 = 0;
        do {
            v10 = ((char *)(v1)) + v8;
            v11 = *(float_u *)(((char *)(v10)) + 28);
            v12 = f32_unordered(v11, 0.0f);
            if (!f32_lessgreater(v11, 0.0f) && !v12) goto continue_b5;
            v13 = *(uint16_u *)v9;
            if (v13 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v14 = (uint128_t)as_u32(v11 * v7);
                v15 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v15 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v10), *(uint128_u *)v15, 0, 1, 2, 7);
                *(uint32_u *)(v15 + 12) = v13;
                v2 = v2 + 1;
            }
        continue_b5:
            v8 = v8 + 48;
            v9 = ((char *)(v9)) + 128;
        } while (v6 != v8);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

uint64_t sub_1400ec880(uint32_t a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v10, v44, v49, v50, v73, v74, v128, v129, v136, v137, v160, v161, v162, v167, v175, v176;
    void *v2, *v3, *v4, *v5, *v6, *v9, *v11, *v24, *v26, *v28, *v57, *v153, *v186, *v192, *v193;
    int32_t v7, v195;
    uint64_t v8, v15, v16, v17, v23, v187, v190, v191;
    uint32_t v12;
    uint128_t v13, v14, v18, v19, v20, v21, v22, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v130, v131, v132, v133, v134,
        v135, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v154, v155, v156, v157, v158, v159, v163, v164, v165, v166, v168, v169, v170, v171, v172, v173,
        v174, v177, v178, v179, v180, v181, v182, v183, v184, v185, v188, v189, v194;

    v1 = as_f32(a5);
    v2 = (void *)a10;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a8;
    v6 = (void *)a9;
    v7 = 0;
    do {
        v8 = 0;
        v9 = a2;
        v10 = 0.0f;
        do {
            v11 = ((char *)(a2)) + (v8 << 7);
            v12 = (uint32_t)*(uint16_u *)(((char *)(v11)) + 32) & 0xf;
            if (v12 == 0) {
                v13 = 0;
                v14 = 0;
            } else {
                v15 = 0;
                v13 = 0;
                v14 = 0;
                do {
                    v16 = v15 + 1;
                    v17 = (uint32_t)*(uint16_u *)(((char *)(v9)) + (v15 << 1) + 36) << 4;
                    v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v9)) + v15 + 52) * 0.003921569f);
                    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    v13 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v5)) + v17), v13);
                    v14 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v6)) + v17), v14);
                    v15 = v16;
                } while (v12 != v15);
            }
            v20 = *(uint32_u *)(((char *)(v11)) + 96);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint128_t *)v11;
            v23 = (int64_t)*(int32_u *)(((char *)(v11)) + 12) << 5;
            v24 = ((char *)(v4)) + v23;
            v25 = *(uint128_t *)(((char *)(v24)) + 16);
            v26 = ((char *)(a3)) + v23;
            v27 = v_fmul32x4(v21, *(uint128_u *)v26);
            v28 = ((char *)(v3)) + v23;
            v29 = *(uint128_t *)(((char *)(v11)) + 16);
            v30 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
            v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v35 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
            v36 = v_fmuladd32x4(v35, v31, v_fmul32x4(v30, v32));
            v37 = v_fadd32x4(v36, v36);
            v38 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v39 = v_fmuladd32x4(v35, v38, v_fmul32x4(v34, v32));
            v40 = v_fadd32x4(v39, v39);
            v41 = *(uint128_t *)v24;
            v42 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
            v43 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v32)), v_fmuladd32x4(v33, v37, v_fadd32x4(v41, v22)));
            v44 = *(float_u *)(((char *)(v11)) + 60) * *(float_u *)(((char *)(v11)) + 100);
            v45 = v_fadd32x4(v_fmuladd32x4(v40, v33, v29), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v32)));
            v46 = *(uint128_t *)v28;
            v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, v43), v45), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            if (__builtin_expect(!!(0.0f > v49), 0)) {
                v50 = v44 + as_f32((uint32_t)v42);
                v51 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 != 0.0f), insert128(0xbf800000, as_u32(-1.0f / v50), 0, 32), u128(0x8000000080000000, 0x8000000080000000))) * v49);
                v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45 ^ u128(0x8000000080000000, 0x8000000080000000));
                v53 = v_fmul32x4(v42, v52);
                v46 = v_fadd32x4(v46, v53);
                *(uint128_t *)v24 = v_fadd32x4(v53, v41);
                *(uint128_t *)v28 = v46;
                v54 = v_fmul32x4(v52, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0));
                v55 = v_fsub32x4(v14, v54);
                v56 = v_fsub32x4(v13, v54);
                v43 = v_fadd32x4(v53, v43);
            } else {
                v55 = v14;
                v56 = v13;
            }
            v57 = ((char *)(v28)) + 16;
            v58 = *(uint128_t *)v57;
            v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v60 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v61 = v_fneg32x4(v60);
            v62 = v_fmuladd32x4(v61, v31, v_fmul32x4(v30, v59));
            v63 = v_fadd32x4(v62, v62);
            v64 = *(uint32_u *)(((char *)(v28)) + 28);
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = v_fmuladd32x4(v61, v38, v_fmul32x4(v34, v59));
            v67 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v59)), v_fmuladd32x4(v65, v63, v22));
            v68 = v_fadd32x4(v66, v66);
            v69 = v_fadd32x4(v67, v46);
            v70 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v59)), v_fmuladd32x4(v65, v68, v29));
            v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v55, v69), v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v74 = as_f32(as_u32(v73) ^ 0x80000000);
            if (__builtin_expect(!!(v74 > v73), 0)) {
                v75 = v_fmul32x4(v21, *(uint128_u *)(((char *)(v26)) + 16));
                v23 = v8 * 48 + (uint64_t)v2;
                v76 = v_fadd32x4(v58, v58);
                v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                v78 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                v79 = v_fmuladd32x4(v_fneg32x4(v65), v78, v_fmul32x4(v59, v76));
                v80 = v_fmuladd32x4(v60, v76, v_fmul32x4(v65, v77));
                v81 = v_fmuladd32x4(v_fneg32x4(v78), v60, v_fneg32x4(v_fmuladd32x4(v59, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v82 = v_shuffle32x4(v81, v_shuffle32x4(v80, v79, 0, 5, 2, 3), 4, 5, 2, 3);
                v83 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
                v84 = v_shuffle32x4(v79, v_shuffle32x4(v81, v80, 0, 5, 2, 3), 4, 5, 2, 3);
                v85 = (uint32_t)v27;
                v86 = v_shuffle32x4(v80, v_shuffle32x4(v79, v81, 0, 5, 2, 3), 4, 5, 2, 3);
                v87 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
                v88 = (uint32_t)v75;
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = v_fmuladd32x4(v87, v82, v_fmuladd32x4(v83, v86, v_fmul32x4(v84, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
                v91 = (uint32_t)v79;
                v92 = v_fmuladd32x4(v89, v82, v_fmuladd32x4(v86, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v84, v83)));
                v93 = (uint32_t)v81;
                v94 = v_fmuladd32x4(v82, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v89, v86, v_fmul32x4(v84, v87)));
                v95 = (uint32_t)v80;
                v96 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                v97 = v_fmuladd32x4(v94, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                v98 = v_shuffle32x4(v67, v67, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v99 = v_fmuladd32x4(v94, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v92, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v80, v80, 1, 1, 5, 5))));
                v100 = v_fmuladd32x4(v94, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmul32x4(v90, v_shuffle32x4(v79, v79, 2, 2, 6, 6))));
                v101 = v_shuffle64x2(v67, v67, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v102 = v_shuffle32x4(v_shuffle32x4(v99, v67, -1, 6, -1, -1), v98, 0, 1, 4, 3);
                v103 = v_shuffle32x4(insert128(v_shuffle32x4(0, v101, 4, 1, 2, 3), (uint64_t)v67, 64, 64), v101, 0, 1, 2, 4);
                v104 = (uint32_t)v97;
                v105 = (uint32_t)v101;
                v106 = (uint32_t)v99;
                v107 = (uint32_t)v100;
                v108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v99, v67, 5, -1, -1, -1), v96, 0, 4, 2, 3), v67, 0, 1, 2, 5);
                v109 = v_fmuladd32x4(v108, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v102)));
                v110 = v_fmuladd32x4(v108, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v102)));
                v111 = v_fmuladd32x4(v108, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v102)));
                v112 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                v113 = (uint32_t)v96;
                v114 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v115 = (uint32_t)v98;
                v116 = v_fneg32x4(v111);
                v117 = v_fmuladd32x4(v116, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v110, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmul32x4(0, v109))));
                v118 = (uint32_t)v67;
                v119 = v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v110, 0, v_fmul32x4(v109, v_shuffle32x4(v105, v105, 0, 0, 0, 0)))));
                v120 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v111, v_fneg32x4(v_fmuladd32x4(v110, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v109, v_shuffle32x4(v67, v67, 1, 1, 5, 5)))));
                v121 = v_shuffle32x4(v119, insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
                v122 = insert128(v117, as_u32(as_f32((uint32_t)v117) + as_f32((uint32_t)v42)), 0, 32);
                v123 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v124 = v_shuffle32x4(v120, insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v_shuffle64x2(v120, v120, 1, 2))), 0, 32), 0, 1, 4, 3);
                v125 = (uint32_t)v112;
                v126 = v_shuffle32x4(v_fmul32x4(v112, v_fmuladd32x4(v124, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v125, v125, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) + v44;
                v129 = as_f32((uint32_t)-(int32_t)(v128 != 0.0f) & as_u32(1.0f / v128)) * v74;
                v130 = v_fmul32x4(v112, v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0));
                v131 = v_fmuladd32x4(v_fneg32x4(v123), v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v114, v_shuffle32x4(v130, v130, 2, 0, 5, 7)));
                v132 = (uint32_t)v131;
                v133 = v_fmuladd32x4(v100, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v97)));
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) * 0.0625f;
                v137 = 1.0f + v136;
                v138 = (uint128_t)as_u32(v137 + v137);
                v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                v140 = rcpps(v139);
                v141 = (uint128_t)as_u32((1.0f - v136) / v137);
                v142 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                v143 = v_fmul32x4(v133, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140));
                v144 = v_shuffle32x4(v142, v58, 0, 5, 2, 7);
                v145 = (uint32_t)v143;
                v146 = v_shuffle32x4(v142, v58, 4, 1, 2, 7);
                v147 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_shuffle32x4(v146, v146, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_shuffle64x2(v58, v142, 1, 2), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v58))));
                v148 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                v55 = v_fmuladd32x4(v_fneg32x4(v148), v130, v55);
                v149 = v_fmul32x4(v42, v130);
                v150 = v_fsub32x4(v55, v56);
                v151 = v_fadd32x4(v149, v46);
                v152 = v_fadd32x4(v_fsub32x4(v_fadd32x4(v149, v69), v_fadd32x4(v150, v43)), v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_fmul32x4(v123, v_shuffle32x4(v133, v133, 1, 2, 4, 7))));
                *(uint128_t *)v28 = v151;
                *(uint128_t *)v57 = v147;
                v153 = (void *)(v23 + 28);
                v154 = v_shuffle32x4(v_fmul32x4(v112, v152), 0, 0, 1, 2, 7);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)), v70, v152);
                *(float_u *)v153 = v129 + *(float_u *)v153;
                v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                if (as_f32((uint32_t)v159) > 1e-12f) {
                    v160 = as_f32(rsqrtss((uint32_t)v159));
                    v161 = v160 * -0.5f * f32_fma(v160, as_f32((uint32_t)v159) * v160, -3.0f);
                    v162 = v161 * v129 * *(float_u *)(((char *)(v11)) + 104);
                    v163 = v_fmul32x4(v156, v_shuffle32x4((uint128_t)as_u32(v161), (uint128_t)as_u32(v161), 0, 0, 0, 0));
                    v164 = (uint32_t)v163;
                    v165 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v124, v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v121, v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v122))), v163), 0, 0, 1, 2, 7);
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v167 = v44 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
                    v168 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(0.0f != v167) & as_u32(1.0f / v167)) * as_f32((uint32_t)v_select32x4(insert128(v159, (uint32_t)-(int32_t)(v162 * v167 < 1.0f), 0, 32), (uint128_t)as_u32(f32_fma(-v162, v167, -0.0f)), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v169 = v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v156);
                    *(uint128_t *)v28 = v_fmuladd32x4(v169, v42, v151);
                    v170 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v169, v169, 1, 2, 4, 7)), v123, v_fmul32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7), v114));
                    v171 = (uint32_t)v170;
                    v172 = v_fmuladd32x4(v_shuffle32x4(v170, v170, 2, 2, 6, 6), v100, v_fmuladd32x4(v_shuffle32x4(v170, v170, 1, 1, 5, 5), v99, v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v97)));
                    v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))) * 0.0625f;
                    v176 = v175 + 1.0f;
                    v177 = (uint128_t)as_u32(v176 + v176);
                    v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                    v179 = rcpps(v178);
                    v180 = (uint128_t)as_u32((1.0f - v175) / v176);
                    v181 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v182 = v_fmul32x4(v172, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v179, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179));
                    v183 = v_shuffle32x4(v181, v147, 0, 5, 2, 7);
                    v184 = (uint32_t)v182;
                    v185 = v_shuffle32x4(v181, v147, 4, 1, 2, 7);
                    *(uint128_t *)v57 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_shuffle32x4(v185, v185, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle64x2(v147, v181, 1, 2), v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v183, v183, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v147))));
                    v55 = v_fmuladd32x4(v_fneg32x4(v169), v148, v55);
                }
                v186 = (void *)(v23 + 16);
                *(uint128_t *)v186 = v_shuffle32x4(v150, *(uint128_u *)v186, 0, 1, 2, 7);
                *(uint128_t *)(v23 + 32) = v67;
                *(uint128_t *)v23 = v_shuffle32x4(v112, *(uint128_u *)v23, 0, 1, 2, 7);
                *(float_u *)(v23 + 12) = v74;
                v10 = f32_fma(v129, v129, v10);
            }
            if ((uint16_t)v12 == 0) goto continue_b12;
            v187 = 0;
            do {
                v188 = *(uint32_u *)(((char *)(v9)) + (v187 << 2) + 64);
                v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                v190 = v187 + 1;
                v191 = (uint32_t)*(uint16_u *)(((char *)(v9)) + (v187 << 1) + 36) << 4;
                v192 = ((char *)(v5)) + v191;
                v193 = ((char *)(v6)) + v191;
                v194 = v_fmuladd32x4(v_fsub32x4(v55, v14), v189, *(uint128_u *)v193);
                *(uint128_t *)v192 = v_fmuladd32x4(v189, v_fsub32x4(v56, v13), *(uint128_t *)v192);
                *(uint128_t *)v193 = v194;
                v187 = v190;
            } while (v12 != v187);
            v23 = v12;
        continue_b12:
            v8 = v8 + 1;
            v9 = ((char *)(v9)) + 128;
        } while (v8 != a1);
        v195 = v7 + 1;
        v7 = v195;
    } while (v7 < a4 && v10 > v1);
    return v23;
}

void sub_1400ed410(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v14, *v15, *v16, *v30;
    float v4, v6;
    uint64_t v5, v10;
    uint128_t v7, v8, v9, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58;
    bool v11;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a5;
    v4 = as_f32(a7);
    if (a1 < 1) {
        return;
    }
    v5 = (uint64_t)(uint32_t)a1 << 5;
    v6 = v4 * v4 * 0.5f;
    v7 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)v3);
    v9 = (uint128_t)as_u32(v4 * 0.5f);
    v10 = 0;
    do {
        v11 = v1 == NULL;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = 0;
        } else {
            v13 = (uint128_t)as_u32(v6 * *(float_u *)(((char *)(a2)) + v10 + 12));
            v12 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + v10));
        }
        v14 = ((char *)(a4)) + v10;
        v15 = ((char *)(a3)) + v10;
        v16 = ((char *)(v2)) + v10;
        *(uint128_t *)v16 = v_fadd32x4(v_fmuladd32x4(v7, *(uint128_u *)v14, v_fadd32x4(v12, v8)), *(uint128_u *)v15);
        if (v11) {
            v17 = 0;
        } else {
            v17 = *(uint128_t *)(((char *)(v1)) + v10 + 16);
        }
        v18 = *(uint128_t *)(((char *)(v15)) + 16);
        v19 = *(uint32_u *)(((char *)(v15)) + 28);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fadd32x4(v18, v18);
        v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v20));
        v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v22, v21));
        v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v29 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v30 = ((char *)(a2)) + v10;
        v31 = *(uint32_u *)(((char *)(v30)) + 4);
        v32 = v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        v33 = *(uint32_u *)v30;
        v34 = v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = *(uint32_u *)(((char *)(v30)) + 24);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = *(uint32_u *)(((char *)(v30)) + 20);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_fmuladd32x4(v38, v29, v_fmuladd32x4(v36, v34, v_fmul32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        v40 = *(uint32_u *)(((char *)(v30)) + 16);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)(((char *)(v30)) + 8);
        v43 = v_fmuladd32x4(v41, v29, v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v36, v32)));
        v44 = v_fmuladd32x4(v29, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v41, v34, v_fmul32x4(v32, v38)));
        v45 = (uint32_t)v28;
        v46 = (uint32_t)v27;
        v47 = (uint32_t)v26;
        v48 = (uint32_t)v17;
        v49 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = v_shuffle32x4(v49, v18, 0, 5, 2, 7);
        v51 = v_shuffle32x4(v49, v18, 4, 1, 2, 7);
        v52 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmul32x4(v39, v_shuffle32x4(v27, v27, 2, 2, 6, 6)))), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v26, v26, 1, 1, 5, 5)))), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0))))))), *(uint128_u *)(((char *)(v14)) + 16)));
        v53 = (uint32_t)v52;
        v54 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v18, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmuladd32x4(0, v18, v18))));
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        *(uint128_t *)(((char *)(v16)) + 16) = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
        v10 = v10 + 32;
    } while (v5 != v10);
    return;
}

int8_t sub_1400ed720(int32_t a1, struct s_1447dd0e0_0 *a2, int32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v9, *v12, *v14, *v16, *v17, *v21, *v37;
    uint64_t v2, v3, v5, v6, v11, v13, v35, v36, v39;
    uint32_t v4, v33;
    struct s_1447dd0e0_0 *v7;
    int32_t v8, v32;
    uint8_t v10, v31, v34, v38, v40;
    uint128_t v15, v18, v19, v20, v22, v23, v24, v26, v27, v28, v29, v30;
    float v25;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a3 < 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 < 1), 0)) {
        return 0;
    }
    v2 = (uint32_t)a1;
    local_68 = a3;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        local_60 = v3;
        local_64 = v4;
        local_6c = 0;
        v6 = 0;
        v7 = a2;
        v8 = 0;
        do {
            v9 = ((char *)(v1)) + (v6 << 7);
            v10 = *(uint8_t *)v9;
            rbp = (rbp & 0xffffffffffffff00) | v10;
            if ((v10 & 1) != 0) goto continue_b8;
            v11 = v6 * 44 + (uint64_t)a2;
            v12 = (void *)&g_14667bfb8;
            v13 = 0;
            do {
                v5 = (uint32_t)*(uint16_u *)(v11 + ((int64_t)*(int32_u *)(((char *)(v12)) - 8) << 1)) << 4;
                v14 = ((char *)(a4)) + v5;
                v15 = *(uint128_t *)v14;
                v16 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + ((int64_t)*(int32_u *)(((char *)(v12)) - 4) << 1)) << 4);
                v17 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + ((int64_t)*(int32_u *)v12 << 1)) << 4);
                v18 = v_fsub32x4(*(uint128_t *)v16, v15);
                v19 = v_fsub32x4(*(uint128_t *)v17, v15);
                v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
                v21 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v13 << 1)) << 4);
                v22 = *(uint128_t *)v21;
                v23 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(v22, v15)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                if (__builtin_expect(!!(0.001f > v25), 0)) {
                    v8 = v8 + 1;
                    local_6c = v8;
                    v26 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = (uint128_t)as_u32((0.001f - v25) / f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 1e-12f));
                    v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v20);
                    *(uint128_t *)v21 = v_fmuladd32x4(v29, u128(0x3f4000003f400000, 0x3f4000003f400000), v22);
                    v30 = v_fmul32x4(v29, u128(0x3e8000003e800000, 0x3e8000003e800000));
                    *(uint128_t *)v14 = v_fsub32x4(*(uint128_t *)v14, v30);
                    v31 = ((~(uint8_t)rbp << 2) & 0x10) | (uint8_t)rbp | 4;
                    rbp = ((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | v31;
                    *(uint128_t *)v16 = v_fsub32x4(*(uint128_t *)v16, v30);
                    *(uint128_t *)v17 = v_fsub32x4(*(uint128_t *)v17, v30);
                    *(uint8_t *)v9 = v31;
                    v5 = rbp;
                }
                v12 = ((char *)(v12)) + 12;
                v13 = v13 + 1;
            } while (v13 != 8);
        continue_b8:
            v6 = v6 + 1;
            v7 = ((struct s_140040ec0_56 *)(((char *)((void *)v7)) + 44));
        } while (v6 != v2);
        v32 = (uint32_t)v3 + 1;
        v33 = v4 + v8;
        v34 = v32 < a3;
        v5 = (v5 & 0xffffffffffffff00) | v34;
        v3 = (uint32_t)v32;
        v4 = v33;
    } while ((v34 & (v8 > 0)) != 0);
    v35 = v2 << 7;
    v36 = 0;
    do {
        v37 = ((char *)(v1)) + v36;
        v38 = *(uint8_t *)v37;
        if (__builtin_expect(!!((v38 & 4) != 0), 0)) {
            v39 = sub_1447dd0e0(a2, a4);
            v40 = (uint8_t)v39 << 2;
            *(uint8_t *)v37 = ((uint8_t)((uint8_t)v39 != 0 ? (uint32_t)v38 : (uint32_t)(v38 | 0x10)) & 0xfb) | v40;
            v5 = (v39 & 0xffffffffffffff00) | v40;
        }
        v36 = v36 + 128;
        a2 = ((struct s_140040ec0_56 *)(((char *)((void *)a2)) + 44));
    } while (v35 != v36);
    return v33 != 0;
}

int8_t sub_1400ed9a0(int32_t a1, void *a2, float a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1;
    void *v2, *v6, *v7, *v19;
    uint32_t v3, v32;
    int32_t v4, v30, v31;
    uint64_t v5, v8, v10, v12, v13, v14, v15, v16, v17, v20, v21;
    uint128_t v9, v11, v18, v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[128];
    uint8_t local_d8[128];

    if (__builtin_expect(!!(a4 < 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 < 1), 0)) {
        return 0;
    }
    v1 = a3 * a3;
    v2 = ((char *)(a2)) + 14;
    local_180 = a4;
    local_178 = (uint64_t)v2;
    local_160 = (uint64_t)(uint32_t)a1 << 7;
    v3 = 0;
    v4 = 0;
    do {
        local_184 = v3;
        local_17c = v4;
        local_188 = 0;
        v5 = 0;
        do {
            if ((*(uint8_t *)(a6 + v5) & 1) != 0) goto continue_b6;
            v6 = (void *)a5;
            v7 = (void *)a7;
            v8 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 14) << 4;
            v9 = *(uint128_t *)(((char *)(v6)) + v8);
            local_168 = v8;
            *(uint128_t *)local_d8 = v9;
            *(uint128_t *)local_158 = *(uint128_t *)(((char *)(v7)) + v8);
            v10 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 12) << 4;
            v11 = *(uint128_t *)(((char *)(v6)) + v10);
            local_170 = v10;
            *(uint128_t *)&local_d8[16] = v11;
            *(uint128_t *)&local_158[16] = *(uint128_t *)(((char *)(v7)) + v10);
            v12 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 10) << 4;
            *(uint128_t *)&local_d8[32] = *(uint128_t *)(((char *)(v6)) + v12);
            *(uint128_t *)&local_158[32] = *(uint128_t *)(((char *)(v7)) + v12);
            v13 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 8) << 4;
            *(uint128_t *)&local_d8[48] = *(uint128_t *)(((char *)(v6)) + v13);
            *(uint128_t *)&local_158[48] = *(uint128_t *)(((char *)(v7)) + v13);
            v14 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 6) << 4;
            *(uint128_t *)&local_d8[64] = *(uint128_t *)(((char *)(v6)) + v14);
            *(uint128_t *)&local_158[64] = *(uint128_t *)(((char *)(v7)) + v14);
            v15 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 4) << 4;
            *(uint128_t *)&local_d8[80] = *(uint128_t *)(((char *)(v6)) + v15);
            *(uint128_t *)&local_158[80] = *(uint128_t *)(((char *)(v7)) + v15);
            v16 = (uint32_t)*(uint16_u *)(((char *)(v2)) - 2) << 4;
            *(uint128_t *)&local_d8[96] = *(uint128_t *)(((char *)(v6)) + v16);
            *(uint128_t *)&local_158[96] = *(uint128_t *)(((char *)(v7)) + v16);
            v17 = (uint32_t)*(uint16_u *)v2 << 4;
            v18 = *(uint128_t *)(((char *)(v7)) + v17);
            *(uint128_t *)&local_d8[112] = *(uint128_t *)(((char *)(v6)) + v17);
            *(uint128_t *)&local_158[112] = v18;
            if ((uint8_t)sub_1400edc40(local_d8, local_158, v1) != 0) {
                v19 = (void *)a7;
                v20 = local_168;
                v21 = local_170;
                v22 = *(uint128_t *)local_158;
                local_188 = local_188 + 8;
                v23 = *(uint128_t *)&local_158[16];
                v24 = *(uint128_t *)&local_158[32];
                *(uint128_t *)(((char *)(v19)) + v20) = v22;
                *(uint128_t *)(((char *)(v19)) + v21) = v23;
                v25 = *(uint128_t *)&local_158[48];
                *(uint128_t *)(((char *)(v19)) + v12) = v24;
                v26 = *(uint128_t *)&local_158[64];
                *(uint128_t *)(((char *)(v19)) + v13) = v25;
                v27 = *(uint128_t *)&local_158[80];
                *(uint128_t *)(((char *)(v19)) + v14) = v26;
                v28 = *(uint128_t *)&local_158[96];
                *(uint128_t *)(((char *)(v19)) + v15) = v27;
                v29 = *(uint128_t *)&local_158[112];
                *(uint128_t *)(((char *)(v19)) + v16) = v28;
                *(uint128_t *)(((char *)(v19)) + v17) = v29;
            }
        continue_b6:
            v5 = v5 + 128;
            v2 = ((char *)(v2)) + 44;
        } while (local_160 != v5);
        v30 = local_188;
        v31 = local_17c + 1;
        v32 = local_184 + v30;
        v2 = (void *)local_178;
        v3 = v32;
        v4 = v31;
    } while (((v4 < (int32_t)local_180) & (v30 > 0)) != 0);
    return v32 != 0;
}

int8_t sub_1400edc40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v11, v12, v13, v15, v17, v19, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v118, v119, v120;
    void *v6, *v8, *v10, *v14, *v18, *v20, *v23;
    float v16, v33, v45, v57, v69, v81, v93, v105, v117;
    uint32_t v37;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = *(uint128_t *)(((char *)(a1)) + 48);
    v5 = *(uint128_t *)a2;
    v6 = ((char *)(a2)) + 16;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)(a2)) + 32;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)(a2)) + 48;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)(((char *)(a1)) + 80);
    v13 = *(uint128_t *)(((char *)(a1)) + 96);
    v14 = ((char *)(a2)) + 80;
    v15 = *(uint128_t *)v14;
    v16 = a3 * 0.25f;
    v17 = *(uint128_t *)(((char *)(a1)) + 64);
    v18 = ((char *)(a2)) + 64;
    v19 = *(uint128_t *)v18;
    v20 = ((char *)(a2)) + 96;
    v21 = *(uint128_t *)v20;
    v22 = *(uint128_t *)(((char *)(a1)) + 112);
    v23 = ((char *)(a2)) + 112;
    v24 = *(uint128_t *)v23;
    v25 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v_fadd32x4(v24, v_fadd32x4(v_fadd32x4(v21, v_fadd32x4(v15, v19)), v_fadd32x4(v_fadd32x4(v9, v11), v_fadd32x4(v5, v7)))));
    v26 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v_fadd32x4(v22, v_fadd32x4(v_fadd32x4(v13, v_fadd32x4(v12, v17)), v_fadd32x4(v_fadd32x4(v4, v3), v_fadd32x4(v2, v1)))));
    v27 = v_fsub32x4(v5, v25);
    v28 = v_fsub32x4(v1, v26);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    if (v33 > 1.0f) {
        v34 = (uint128_t)as_u32(f32_sqrt(1.0f / v33) + -1.0f);
        v35 = v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0));
        v5 = v_fmuladd32x4(v35, u128(0x3f6000003f600000, 0x3f6000003f600000), v5);
        *(uint128_t *)a2 = v5;
        v36 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v35);
        v25 = v_fsub32x4(v25, v36);
        v37 = 1;
    } else {
        v36 = 0;
        v37 = 0;
    }
    v38 = v_fsub32x4(v7, v36);
    v39 = v_fsub32x4(v2, v26);
    *(uint128_t *)v6 = v38;
    v40 = v_fsub32x4(v38, v25);
    v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    if (v45 > 1.0f) {
        v46 = (uint128_t)as_u32(f32_sqrt(1.0f / v45) + -1.0f);
        v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40);
        v38 = v_fmuladd32x4(v47, u128(0x3f6000003f600000, 0x3f6000003f600000), v38);
        *(uint128_t *)v6 = v38;
        v48 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v47);
        v49 = v_fadd32x4(v36, v48);
        v25 = v_fsub32x4(v25, v48);
        v37 = v37 + 1;
    } else {
        v49 = v36;
    }
    v50 = v_fsub32x4(v9, v49);
    v51 = v_fsub32x4(v3, v26);
    v52 = v_fsub32x4(v50, v25);
    *(uint128_t *)v8 = v50;
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (v57 > 1.0f) {
        v58 = (uint128_t)as_u32(f32_sqrt(1.0f / v57) + -1.0f);
        v59 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v52);
        v50 = v_fmuladd32x4(v59, u128(0x3f6000003f600000, 0x3f6000003f600000), v50);
        v60 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v59);
        *(uint128_t *)v8 = v50;
        v61 = v_fadd32x4(v49, v60);
        v25 = v_fsub32x4(v25, v60);
        v37 = v37 + 1;
    } else {
        v61 = v49;
    }
    v62 = v_fsub32x4(v11, v61);
    v63 = v_fsub32x4(v4, v26);
    v64 = v_fsub32x4(v62, v25);
    *(uint128_t *)v10 = v62;
    v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    if (v69 > 1.0f) {
        v70 = (uint128_t)as_u32(f32_sqrt(1.0f / v69) + -1.0f);
        v71 = v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v64);
        v62 = v_fmuladd32x4(v71, u128(0x3f6000003f600000, 0x3f6000003f600000), v62);
        v72 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v71);
        *(uint128_t *)v10 = v62;
        v73 = v_fadd32x4(v61, v72);
        v25 = v_fsub32x4(v25, v72);
        v37 = v37 + 1;
    } else {
        v73 = v61;
    }
    v74 = v_fsub32x4(v19, v73);
    v75 = v_fsub32x4(v17, v26);
    v76 = v_fsub32x4(v74, v25);
    *(uint128_t *)v18 = v74;
    v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v16 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v81 > 1.0f), 1)) {
        v82 = (uint128_t)as_u32(f32_sqrt(1.0f / v81) + -1.0f);
        v83 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v76);
        v74 = v_fmuladd32x4(v83, u128(0x3f6000003f600000, 0x3f6000003f600000), v74);
        *(uint128_t *)v18 = v74;
        v84 = v_fmul32x4(v83, u128(0x3e0000003e000000, 0x3e0000003e000000));
        v85 = v_fadd32x4(v73, v84);
        v25 = v_fsub32x4(v25, v84);
        v37 = v37 + 1;
    } else {
        v85 = v73;
    }
    v86 = v_fsub32x4(v15, v85);
    v87 = v_fsub32x4(v86, v25);
    *(uint128_t *)v14 = v86;
    v88 = v_fsub32x4(v12, v26);
    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v90 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
    if (v93 > 1.0f) {
        v94 = (uint128_t)as_u32(f32_sqrt(1.0f / v93) + -1.0f);
        v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v87);
        v86 = v_fmuladd32x4(v95, u128(0x3f6000003f600000, 0x3f6000003f600000), v86);
        v96 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v95);
        *(uint128_t *)v14 = v86;
        v97 = v_fadd32x4(v96, v85);
        v25 = v_fsub32x4(v25, v96);
        v37 = v37 + 1;
    } else {
        v97 = v85;
    }
    v98 = v_fsub32x4(v21, v97);
    v99 = v_fsub32x4(v98, v25);
    *(uint128_t *)v20 = v98;
    v100 = v_fsub32x4(v13, v26);
    v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) * v16 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v105 > 1.0f), 1)) {
        v106 = (uint128_t)as_u32(f32_sqrt(1.0f / v105) + -1.0f);
        v107 = v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v99);
        v98 = v_fmuladd32x4(v107, u128(0x3f6000003f600000, 0x3f6000003f600000), v98);
        v108 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v107);
        *(uint128_t *)v20 = v98;
        v109 = v_fadd32x4(v97, v108);
        v25 = v_fsub32x4(v25, v108);
        v37 = 1;
    } else {
        v109 = v97;
    }
    v110 = v_fsub32x4(v24, v109);
    *(uint128_t *)v23 = v110;
    v111 = v_fsub32x4(v22, v26);
    v112 = v_fsub32x4(v110, v25);
    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v114 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v117 = v16 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v117 > 1.0f), 0)) {
        v118 = (uint128_t)as_u32(f32_sqrt(1.0f / v117) + -1.0f);
        v119 = v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v112);
        *(uint128_t *)v23 = v_fmuladd32x4(v119, u128(0x3f6000003f600000, 0x3f6000003f600000), v110);
        v120 = v_fmuladd32x4(v119, u128(0x3e0000003e000000, 0x3e0000003e000000), v109);
    } else {
        if (v37 == 0) {
            return 0;
        }
        v120 = v109;
    }
    *(uint128_t *)a2 = v_fadd32x4(v_fsub32x4(v36, v120), v5);
    *(uint128_t *)v6 = v_fadd32x4(v_fsub32x4(v49, v120), v38);
    *(uint128_t *)v8 = v_fadd32x4(v50, v_fsub32x4(v61, v120));
    *(uint128_t *)v10 = v_fadd32x4(v_fsub32x4(v73, v120), v62);
    *(uint128_t *)v18 = v_fadd32x4(v_fsub32x4(v85, v120), v74);
    *(uint128_t *)v14 = v_fadd32x4(v86, v_fsub32x4(v97, v120));
    *(uint128_t *)v20 = v_fadd32x4(v98, v_fsub32x4(v109, v120));
    return 1;
}
