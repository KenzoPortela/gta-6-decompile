#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419eda0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2490.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/camera/camera_14419ed40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void class_1465b1010::vf11()
{
    struct s_14419eda0_32 *v1, *v2;
    uint8_t v3;
    void *v4;
    uint128_t local_28;

    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14419eda0_32 *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa828e29d)   != 0) {
        v2 = (struct s_14419eda0_32 *)this->f0x20_64;
        VCALL(v2, 11)(v2, this->f0x30_64);
        VCALL(v2, 35)(v2, this->f0x44_32);
        v3 = v2->f0x529_8 | 1;
        v2->f0x529_8 = v3;
        v2->f0x529_8 = (v3 & 0xfd) | (*(uint8_t *)(this->f0x58_64 + 72) << 1);
        v4 = (void *)this->f0x38_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, &local_28)   != 0) {
                *(uint128_t *)(((char *)((void *)v2)) + 960) = local_28;
                v2->f0x529_8 = v2->f0x529_8 | 0x10;
            }
        }
    }
    return;
}

void class_1465b1010::vf19()
{
    struct s_14419ee40_32 *v1, *v3;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_14419ee40_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa828e29d)   != 0) {
        v2 = (void *)this->f0x38_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_18)   != 0) {
                v3 = (struct s_14419ee40_32 *)this->f0x20_64;
                *(uint128_t *)(((char *)((void *)v3)) + 960) = local_18;
                v3->f0x529_8 = v3->f0x529_8 | 0x10;
            }
        }
    }
    return;
}

struct class_1465b10c0 *class_1465b10c0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b1010 *)((struct class_1465b1010 *)this))->ctor(a2);
    this->vt = ((struct class_1465b10c0_vtbl *)((void *)&g_1465b10c0));
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = 0;
    return this;
}

int8_t class_1465b10c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x77ae33e5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xce7f4cbe);
    }
    return v1;
}

void *class_1465b10c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77ae33e5;
    return a2;
}

void class_1465b10c0::vf4(uint8_t a2)
{
    struct s_14419ef00_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        this->f0x68_32 = 0;
    } else {
        v1 = (struct s_14419ef00_32 *)this->f0x30_64;
        if (v1 == NULL || v1->f0x30_8 != 2) {
            return;
        }
        if (*(uint8_t *)(this->f0x60_64 + 84) != 1) {
            return;
        }
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            sub_144e40a00(v2, &local_38);
            v3 = local_38;
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))))) {
            this->f0x68_32 = this->f0x68_32 + *(uint32_u *)&g_14a958368;
        } else {
            this->f0x68_32 = 0;
        }
    }
    return;
}

int8_t class_1465b10c0::vf5()
{
    struct s_14419efb0_32 *v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() == 0) {
        return 0;
    }
    v1 = (struct s_14419efb0_32 *)this->f0x30_64;
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = this->f0x68_32;
        if (v2 >= *(uint32_u *)(this->f0x60_64 + 88)) {
            return 0;
        }
        v1 = (struct s_14419efb0_32 *)(uint64_t)v2;
    }
    return 1;
}

void class_1465b10c0::vf11()
{
    struct s_14419eff0_32 *v1, *v2;
    uint8_t v3;
    void *v4;
    struct s_14419eff0_33 *v5;
    uint64_t v6, v8, v10;
    float v7, v9;
    uint128_t v11, v13;
    uint32_t v12;
    uint128_t local_28;
    uint64_t local_18;

    ((struct class_1465b1010 *)((struct class_1465b1010 *)this))->vf11();
    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14419eff0_32 *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa828e29d)   == 0) {
        return;
    }
    v2 = (struct s_14419eff0_32 *)this->f0x20_64;
    v3 = (v2->f0x529_8 & 0xfe) | *(uint8_t *)(this->f0x60_64 + 73);
    v2->f0x529_8 = v3;
    v2->f0x529_8 = (v3 & 0xfd) | (*(uint8_t *)(this->f0x60_64 + 72) << 1);
    v2->f0x4f0_32 = f32_to_i64_trunc(*(float_u *)(this->f0x60_64 + 32));
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, &local_28)   != 0) {
            *(uint128_t *)(((char *)((void *)v2)) + 960) = local_28;
            v2->f0x529_8 = v2->f0x529_8 | 0x10;
        }
    }
    v5 = (struct s_14419eff0_33 *)this->f0x60_64;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = v5->f0x4c_f32;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v9 = (v5->f0x50_f32 - v7) * 3.051851e-5f;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v9, v7));
    if (v5->f0x5c_f32 >= (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f) {
        v12 = v5->f0x6c_32;
        v13 = v5->f0x68_32;
        local_18 = v5->f0x60_64;
        sub_14417c440(v2, v11, &local_18, v13, v12);
    } else {
        sub_14417c3b0(((struct s_14417c3b0_0 *)(v2)), v11);
    }
    return;
}

int8_t class_1465b10c0::vf16()
{
    struct s_14419f140_32 *v1;
    struct s_14419f140_33 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;

    v1 = (struct s_14419f140_32 *)sub_140fc2530(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_14419f140_33 *)this->f0x30_64;
    if (v2->f0x30_8 != 2) {
        return 1;
    }
    v1 = (struct s_14419f140_32 *)this->f0x60_64;
    if (v1->f0x54_8 == 1) {
        v1 = (struct s_14419f140_32 *)sub_1450bb780(v2->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_38,   &v1);
            v3 = local_38;
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return 1;
}

struct class_1465b1170 *class_1465b1170::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b1010 *)((struct class_1465b1010 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1170_vtbl *)((void *)&g_1465b1170));
    this->f0x60_64 = (uint64_t)a2;
    return this;
}

int8_t class_1465b1170__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xcb17fdc5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xce7f4cbe);
    }
    return v1;
}

void *class_1465b1170__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb17fdc5;
    return a2;
}

void class_1465b1170::vf11()
{
    struct s_14419f230_32 *v1, *v2;
    uint8_t v3;
    void *v4;
    struct s_14419f230_33 *v5;
    float v6, v8;
    uint64_t v7, v9;
    uint128_t local_28;

    ((struct class_1465b1010 *)((struct class_1465b1010 *)this))->vf11();
    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14419f230_32 *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa828e29d)   == 0) {
        return;
    }
    v2 = (struct s_14419f230_32 *)this->f0x20_64;
    v3 = (v2->f0x529_8 & 0xfe) | *(uint8_t *)(this->f0x60_64 + 73);
    v2->f0x529_8 = v3;
    v2->f0x529_8 = (v3 & 0xfd) | (*(uint8_t *)(this->f0x60_64 + 72) << 1);
    v2->f0x4f0_32 = f32_to_i64_trunc(*(float_u *)(this->f0x60_64 + 32));
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, &local_28)   != 0) {
            *(uint128_t *)(((char *)((void *)v2)) + 960) = local_28;
            v2->f0x529_8 = v2->f0x529_8 | 0x10;
        }
    }
    v5 = (struct s_14419f230_33 *)this->f0x60_64;
    v6 = v5->f0x4c_f32;
    v8 = (v5->f0x50_f32 - v6) * 3.051851e-5f;
    v7 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    sub_14417c510(((struct s_14417c3b0_0 *)(v2)), f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), v8, v6));
    return;
}
