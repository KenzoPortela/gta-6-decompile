#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434215d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464024e0 *class_1464024e0::ctor()
{
    struct class_1464024e0 *self = this;
    int32_t v1, v8;
    uint32_t v2, v4, v10;
    uint64_t v3, v6, v7, v9, v12, v13;
    uint128_t v5, v11;
    uint64_t local_60;
    uint8_t local_58[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 1;
    self->f0x88_32 = 0;
    self->f0x98_32 = 0;
    self->f0xa0_64 = 0;
    self->f0xb0_64 = 0;
    self->f0xc0_32 = 0x3f800000;
    self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    self->f0xd5_64 = 0;
    self->f0x100_32 = 0x3f800000;
    self->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x115_64 = 0;
    self->f0x128_64 = 0x3f800000;
    self->f0x130_32 = 0xff7fffff;
    self->f0x134_16 = 0;
    self->f0x136_8 = 0;
    self->vt = ((struct class_1464024e0_vtbl *)((void *)&g_1464024e0));
    self->f0x140_64 = (uint64_t)&g_14640acf0;
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)self + 336)))->ctor();
    *(uint64_u *)(((char *)((void *)self)) + 1024) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x100000000;
    self->f0x136_8 = 1;
    local_60 = (uint64_t)sub_143421890;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v1 = self->f0x120_32;
    if (v1 == 2) {
        v2 = 0;
    } else {
        self->f0x120_32 = v1 + 1;
        v3 = (uint64_t)&self->f0xa0_64 + ((int64_t)v1 << 6);
        *(v256_u *)v3 = *(v256_u *)local_58;
        *(uint32_u *)(v3 + 32) = 0x3f800000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x120_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (uint64_t)v4 << 6;
            v5 = 0;
            v7 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v7 + 192)), 0, 32);
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        self->f0x128_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    }
    local_60 = (uint64_t)sub_143421920;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x120_32;
    if (v8 == 2) {
        return self;
    }
    self->f0x120_32 = v8 + 1;
    v9 = (uint64_t)&self->f0xa0_64 + ((int64_t)v8 << 6);
    *(v256_u *)v9 = *(v256_u *)local_58;
    *(uint32_u *)(v9 + 32) = 0;
    *(ptr_u *)(v9 + 40) = ((char *)((void *)self)) + 320;
    *(uint64_u *)(v9 + 48) = 0;
    *(uint32_u *)(v9 + 56) = v2;
    *(uint8_t *)(v9 + 60) = 0;
    v10 = self->f0x120_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (uint64_t)v10 << 6;
        v11 = 0;
        v13 = 0;
        do {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v13 + 192)), 0, 32);
            v13 = v13 + 64;
        } while (v12 != v13);
    }
    self->f0x128_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

int32_t sub_143421890(uint64_t a1, struct s_143421890_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)(a2->f0x128_64 + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))), -0.0002f, 1.0f), 0.0f), 1.0f);
    return 2;
}

int32_t sub_143421920(uint64_t a1, struct s_143421920_1 *a2)
{
    struct s_143421920_33 *v1;
    v256_t v2;
    uint128_t v3;
    struct s_143421920_36 *v4;
    struct s_1402fa970_0 *v5;
    uint32_t v6, v7;
    struct s_143421920_37 *v8;
    uint8_t local_98[120];

    v1 = (struct s_143421920_33 *)a2->f0x120_64;
    if (v1->f0x8_32 == 0) {
        v2 = *(v256_u *)(((char *)((void *)a2)) + 96);
        v3 = *(uint128_t *)(a2->f0x128_64 + 16);
        *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)&local_98[16] = v3;
        *(v256_u *)&local_98[32] = v2;
        *(uint64_u *)&local_98[64] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[112] = 0x100000000;
        *(uint32_u *)&local_98[72] = 0x3fff;
        v4 = (struct s_143421920_36 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v4 != NULL) {
            v5 = (struct s_1402fa970_0 *)v4->f0x898_64;
            if (v5 != NULL) {
                *(uint64_u *)&local_98[64] = sub_1402fa970(v5, 0x104083);
                sub_14109fbd0(((struct class_1463cd620 *)(v1)), ((struct s_1400016d0_33 *)(v4->f0x898_64)));
            }
        }
        sub_1410e2e00(v1, ((struct s_1410e2e00_1 *)(local_98)));
    }
    if ((uint32_t)sub_1453085a0(v1) != 1) {
        return 0;
    }
    v6 = v1->f0x8_32;
    if (v6 == 7) {
        return 2;
    }
    if (v6 != 8) {
        return 1;
    }
    v7 = v1->f0x298_32;
    if (v7 == 5) {
        return 2;
    }
    if (v7 == 4) {
        v8 = (struct s_143421920_37 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v8 == NULL) {
            return 2;
        }
        return (uint32_t)(v8->f0x898_64 == 0) + 1;
    }
    return 1;
}

struct class_14640acf0 *class_14640acf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640acf0_vtbl *)((void *)&g_14640acf0));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14640acf0::vf1(void *a2)
{
    uint128_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(uint64_u *)a2;
    v2 = ((char *)((void *)this)) + 16;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)this->f0x2c0_64, v1)) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v3 = this->f0x2cc_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = v3 - 1;
            this->f0x2cc_32 = v4;
            v5 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 2) + 712);
            *(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 704) = *(uint64_u *)a2;
            v2 = ((char *)(v2)) + v5 * 688;
            sub_1402fe410(((struct s_14012eab0_0 *)(v2)), 1);
        }
    }
    return (uint64_t)v2;
}

void class_14640acf0::vf2(uint32_t a2)
{
    uint32_t v1;

    if (this->f0x2c0_32 != a2) {
        return;
    }
    v1 = this->f0x2cc_32;
    this->f0x2cc_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 712) = 0;
    this->f0x2c0_64 = 0xffffffffffffffff;
    sub_1402fe410(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

uint64_t class_14640acf0::vf3()
{
    sub_1402fe410(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 16)), 1);
    this->f0x2c8_64 = 0x100000000;
    this->f0x2c0_64 = 0xffffffffffffffff;
    return 0x100000000;
}

struct class_1464024e0 *class_1464024e0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v11;
    void *v2;
    uint64_t v3, v6, v10, v12;
    struct s_143421bc0_32 *v4;
    bool v13;

    this->vt = ((struct class_1464024e0_vtbl *)((void *)&g_1464024e0));
    this->f0x140_64 = (uint64_t)&g_14640acf0;
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 336)))->dtor();
    this->vt = ((struct class_1464024e0_vtbl *)((void *)&g_14640ac90));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x20_64 = 1;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v8 & 0xffffff;
    v11 = v8 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
