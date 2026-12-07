#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144217a00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b73e0 *class_1465b73e0::ctor(struct class_1466416e0 *a2)
{
    ((struct class_1465bd370 *)((struct class_1465bd370 *)this))->ctor(a2);
    this->vt = ((struct class_1465b73e0_vtbl *)((void *)&g_1465b73e0));
    return this;
}

struct class_1465bd370 *class_1465bd370::ctor(struct class_1466416e0 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v9;
    uint16_t v5, v10;
    struct s_140c71100_0 *v6;
    struct s_140c71100_0 *v7;
    struct s_140c71100_0 *v8;

    ((struct class_1465bce70 *)((struct class_1465bce70 *)this))->ctor_2(a2);
    v1 = ((char *)((void *)this)) + 96;
    v2 = ((char *)((void *)this)) + 112;
    v3 = ((char *)((void *)this)) + 128;
    this->vt = ((struct class_1465bd370_vtbl *)((void *)&g_1465bd370));
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
    v4 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v5 = atomic_add16(v4, 1);
    v6 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v6, ((struct s_14030c430_0 *)(v1)), a2->f0x60_64, 0, 0);
    v7 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v7, ((struct s_14030c430_0 *)(v2)), a2->f0x68_64, 0, 0);
    v8 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v8, ((struct s_14030c430_0 *)(v3)), a2->f0x70_64, 0, 0);
    v9 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v9 != 0) {
        v10 = atomic_add16(v9, 0xffff);
    }
    return this;
}

struct class_1465b73e0 *class_1465b73e0::vf0(uint32_t a2)
{
    struct s_144217af0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144218390(((struct class_1465bd370 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465bce70::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = this->sub_144218340();
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v1;
}

uint64_t class_1465bce70::vf2()
{
    uint8_t v1, v2, v3, v6, v7;
    uint128_t v4;
    float v5;
    uint64_t v8, v11, v12;
    uint32_t v9;
    void *v10, *v13;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    this->f0x50_8 = v2;
    if ((v2 & 2) != 0) {
        v4 = this->vt->vf7(this);
        v5 = as_f32((uint32_t)v4) + -1.0f;
        v3 = this->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) << 2;
    } else {
        v6 = 0;
    }
    this->f0x50_8 = (v3 & 0xfb) | v6;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    v8 = this->sub_144218200();
    v9 = this->f0x14_32;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            v8 = VCALL(v13, 1)(v13);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return v8;
}

uint64_t class_1465bce70::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint64_t v7, v10, v11;
    uint32_t v8;
    void *v9, *v12;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    v4 = v3;
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf29)(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    v7 = this->sub_1442181a0();
    v8 = this->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            v7 = VCALL(v12, 2)(v12);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    return v7;
}

uint64_t class_1465bce70::vf4()
{
    return this->sub_144217f80();
}

float class_1465bce70::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_144217ea0(a3);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

uint64_t class_1465bce70::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        return this->sub_144217e60(a2);
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    return this->sub_144217e60(a2);
}

int64_t class_1465bce70::sub_144217e60(float a2, uint64_t x1)
{
    float v1, v2;
    int64_t v3;

    if ((this->f0x50_8 & 1) == 0) {
        v1 = 1.0f - a2;
        v2 = (float)(int64_t)(uint64_t)this->f0x9c_32;
    } else {
        v1 = (float)(int64_t)(uint64_t)this->f0x98_32;
        v2 = a2;
    }
    v3 = f32_to_i64_trunc(v1 * v2);
    this->f0x58_32 = v3;
    return v3;
}

void class_1465bce70::sub_144217ea0(uint8_t a2)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v5;
    uint32_t v4;

    if (a2 == 0) {
        if (this->f0x91_8 == 1) {
            this->f0x90_8 = 1;
            v1 = *(uint32_u *)(this->f0x8_64 + (((uint32_t)(uint8_t)~this->f0x50_8 & 1) << 4) + 68);
            this->sub_144217e60(v1, (uint64_t)(&xmm0));
        }
    } else {
        if ((this->f0x50_8 & 1) != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
        this->f0x90_16 = 257;
        this->sub_144217e60(v2, (uint64_t)(&xmm0));
    }
    v3 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)this->f0x58_32), 0, 32);
    v4 = *(uint32_u *)(this->f0x8_64 + 60);
    if ((this->f0x50_8 & 1) == 0) {
        v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_145210d50(v4, v3, 0.0, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)this->f0x9c_32), 0, 32), 0, 0x3f800000))), 0, 32);
    } else {
        v5 = sub_145210d50(v4, v3, 0.0, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)this->f0x98_32), 0, 32), 0, 0x3f800000);
    }
    this->f0x3c_32 = v5;
    return;
}

uint64_t class_1465bce70::sub_144217f80()
{
    return this->sub_144217f90();
}

uint64_t class_1465bce70::sub_144217f90()
{
    uint64_t v1;
    uint128_t v2, v5, v8;
    void *v3;
    int32_t v4;
    float v6, v7, v9;

    v1 = this->sub_1442180f0();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v2,   &v3);
    if ((uint8_t)v1 == 0) {
        v4 = (uint32_t)(uint64_t)v3 - this->f0x5c_32 + this->f0x58_32;
        this->f0x58_32 = v4;
        this->f0x5c_32 = (uint32_t)(uint64_t)v3;
        this->f0x91_8 = 0;
        if (this->f0x90_8 != 0) {
            return (uint64_t)v3;
        }
        if (__builtin_expect(!!((this->f0x50_8 & 1) == 0), 0)) {
            v3 = (void *)this->f0x78_64;
            if (((v3 != NULL) & (this->f0x70_64 != 0)) != 1) {
                v5 = sub_145210d50(*(uint32_u *)(this->f0x8_64 + 60), insert128(v2, as_u32((float)(int64_t)(uint64_t)v4), 0, 32), 0.0, insert128(v2, as_u32((float)(int64_t)(uint64_t)this->f0x9c_32), 0, 32), 0, 0x3f800000);
                v3 = (void *)this->f0x8_64;
                v6 = *(float_u *)(((char *)(v3)) + 80);
                if (!(v6 >= 1e-6f)) {
                    return (uint64_t)v3;
                }
                v7 = 1.0f - as_f32((uint32_t)v5);
                goto L_b12;
            }
        } else {
            v3 = (void *)this->f0x68_64;
            if (__builtin_expect(!!(((v3 != NULL) & (this->f0x60_64 != 0)) != 1), 1)) {
                v8 = sub_145210d50(*(uint32_u *)(this->f0x8_64 + 60), insert128(v2, as_u32((float)(int64_t)(uint64_t)v4), 0, 32), 0.0, insert128(v2, as_u32((float)(int64_t)(uint64_t)this->f0x98_32), 0, 32), 0, 0x3f800000);
                v3 = (void *)this->f0x8_64;
                v9 = *(float_u *)(((char *)(v3)) + 64);
                if (!(as_f32((uint32_t)v8) >= v9)) {
                    return (uint64_t)v3;
                }
                v6 = 1.0f;
                v7 = v9 + 1e-6f;
                goto L_b12;
            }
        }
        if (*(uint8_t *)v3 == 1) {
            this->f0x91_8 = 1;
        }
    } else {
        this->f0x5c_32 = (uint32_t)(uint64_t)v3;
        this->f0x91_8 = 0;
    }
    return (uint64_t)v3;
L_b12:
    if (!(v6 >= v7)) {
        return (uint64_t)v3;
    }
    this->f0x91_8 = 1;
    return (uint64_t)v3;
}

int8_t class_1465bce70::sub_1442180f0()
{
    struct class_1466416e0 *v1;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v5;

    v1 = (struct class_1466416e0 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x78_8 != 1 || this->f0x93_8 == 0), 1)) {
        v2 = v1->f0x7c_32;
        if (__builtin_expect(!!(v2 == 2), 0)) {
            if ((this->f0x50_8 & 1) != 0) {
                v3 = 0;
            } else {
                v4 = (void *)this->f0x88_64;
                if (((v4 != NULL) & (this->f0x80_64 != 0)) != 1) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)v4;
                }
            }
        } else {
            if (v2 == 1) {
                if ((this->f0x50_8 & 1) == 0) {
                    v3 = 0;
                    goto L_b13;
                }
            } else if (v2 != 0) {
                v3 = 0;
                goto L_b13;
            }
            v5 = (void *)this->f0x88_64;
            if (((v5 != NULL) & (this->f0x80_64 != 0)) != 1) {
                v3 = 0;
            } else {
                v3 = 1;
                if (__builtin_expect(!!(*(uint8_t *)v5 == 0), 0)) {
                    v3 = 0;
                }
            }
        }
    } else {
        v3 = 0;
    }
L_b13:
    this->f0x92_8 = v3;
    this->f0x93_8 = (((v3 ^ 1) & this->f0x92_8) | this->f0x93_8) & 1;
    return v3;
}

uint64_t class_1465bce70::sub_1442181a0()
{
    uint64_t v1, v3;
    struct class_1466416e0 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_1466416e0 *)this->f0x8_64;
    if (v2->f0x80_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v3);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)v3;
    }
    this->f0x90_8 = 0;
    this->f0x93_8 = 0;
    return this->sub_144217f90();
}

uint64_t class_1465bce70::sub_144218200()
{
    uint64_t v1, v3;
    struct class_1466416e0 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_1466416e0 *)this->f0x8_64;
    if (v2->f0x80_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v3);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)v3;
    }
    this->f0x90_8 = 0;
    this->f0x93_8 = 0;
    this->sub_144218260();
    return this->sub_144217f90();
}

void class_1465bce70::sub_144218260()
{
    struct class_1466416e0 *v1, *v6;
    struct s_144218260_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v7, v8, v9, v10;

    v1 = (struct class_1466416e0 *)this->f0x8_64;
    v2 = (struct s_144218260_32 *)v1->f0x90_64;
    if (v2 == NULL) {
        v3 = v1->f0x34_64;
    } else {
        v4 = VCALL(v2, 1)(v2);
        v5 = sub_145210d50(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 144) + 16), v4, 0.0, 1.0f, 0, 0x3f800000);
        v6 = (struct class_1466416e0 *)this->f0x8_64;
        v7 = (uint32_t)v5;
        v8 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v6->f0x34_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v9 = v_fmuladd32x4(v_fsub32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)(v6->f0x90_64 + 8)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v8), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8);
        v10 = v_ftosi_rtz32x4(v9);
        v3 = v10 | (v_ftosi_rtz32x4(v_fsub32x4(v9, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v10, 31));
    }
    this->f0x98_64 = v3;
    return;
}

uint64_t class_1465bce70::sub_144218340()
{
    uint64_t v1;
    struct class_1466416e0 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_1466416e0 *)this->f0x8_64;
    if (v2->f0x80_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v2);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)(uint64_t)v2;
    }
    this->f0x90_32 = 0;
    return (uint64_t)v2;
}

void sub_144218390(struct class_1465bd370 *a1)
{
    ((struct class_1465bd370 *)(a1))->ctor_2(); return;
}

void class_1465bd370::ctor_2()
{
    this->vt = ((struct class_1465bd370_vtbl *)((void *)&g_1465bd370));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), 0);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), 0);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), 0);
    ((struct class_1465bce70 *)((struct class_1465bce70 *)this))->ctor(); return;
}

void class_1465bce70::ctor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1465bce70_vtbl *)((void *)&g_1465bce70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bce70 *class_1465bce70::vf0(uint32_t a2)
{
    struct s_144218480_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465bd370 *class_1465bd370::vf0(uint32_t a2)
{
    struct s_144218550_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465bce70 *class_1465bce70::ctor_2(struct class_1466416e0 *a2)
{
    struct class_1465bce70 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bce70_vtbl *)((void *)&g_1465bce70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}
