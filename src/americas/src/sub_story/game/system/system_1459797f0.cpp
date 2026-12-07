#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1459797f0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_14647aaa0 *class_14647aaa0::ctor(uint64_t a2, struct s_1459797f0_2 *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint32_t v3, v4;

    v1 = a5;
    this->vt = ((struct class_14647aaa0_vtbl *)((void *)&g_14647aaa0));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 16)));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7f8000007f800000;
    this->f0x60_64 = 0xa4ca1326;
    this->f0x68_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = (uint64_t)a3;
    this->f0xb8_64 = a2;
    this->f0xc0_f32 = a4;
    this->f0xc4_32 = 0xffffffff;
    this->f0xd0_64 = 0;
    this->f0xd7_32 = 0;
    this->f0xdb_16 = 1;
    this->f0xdd_8 = v1;
    this->f0xde_8 = 1;
    v2 = a3->f0x3c_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))), 0)) {
        this->f0xc0_f32 = f32_fma(v2, 0.017453292f, a4);
    }
    v3 = atomic_add32((uint64_t)&g_148ef9ac0, 1);
    v4 = v3 + 1;
    this->f0xd0_32 = v4;
    this->sub_145979930();
    this->sub_145979910();
    return this;
}

void class_14647aaa0::sub_145979910()
{
    this->f0xc8_64 = 0;
    this->f0xd7_16 = 1;
    return;
}

void class_14647aaa0::sub_145979930()
{
    struct s_145979930_32 *v1;
    float v2;

    v1 = (struct s_145979930_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_f32;
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)), 0)) {
        this->f0xc4_32 = 0;
        return;
    }
    if (__builtin_expect(!!(v1->f0x5a_8 == 1), 1)) {
        if (__builtin_expect(!!(v1->f0x5b_8 == 1), 0)) {
            this->f0xc4_32 = 1;
            return;
        }
        if (__builtin_expect(!!(v1->f0x5c_8 != 1), 1)) {
            if (v1->f0x60_32 == 0) {
                if (!(v1->f0x40_f32 > 0.0f)) {
                    this->f0xc4_32 = 2;
                    return;
                }
            }
            this->f0xc4_32 = 3;
            return;
        }
        this->f0xc4_32 = 2;
        return;
    }
    if (v1->f0x86_8 == 1) {
        this->f0xc4_32 = 4;
        return;
    }
    this->f0xc4_32 = 6;
    return;
}
