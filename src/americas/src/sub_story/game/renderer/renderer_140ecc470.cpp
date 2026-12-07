#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void class_1465bca70::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8, *v11;
    uint64_t v9, v10;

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
    this->sub_140ecc860();
    v7 = this->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            VCALL(v11, 2)(v11);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return;
}

void class_1465bca70::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        this->sub_140ecc560(a2); return;
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    this->sub_140ecc560(a2); return;
}

void class_1465bca70::sub_140ecc560(float a2)
{
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)&local_2c;
    *(ptr_u *)local_20 = &local_28;
    local_2c = as_u32(a2);
    *(ptr_u *)&local_20[8] = (void *)sub_140ecc6a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    this->sub_140ecc5b0(((struct s_140007b80_0 *)(local_20)));
    return;
}

void class_1465bca70::sub_140ecc5b0(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20;
    uint32_t v7, v14;
    void *v8, *v15;

    v1 = this->f0x98_64;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            ((fn_t)v3)(v1);
        } else {
            ((fn_t)v3)(v2, v1);
        }
    }
    v4 = this->f0xa0_64;
    if (v4 != 0) {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            ((fn_t)v6)(v4);
        } else {
            ((fn_t)v6)(v5, v4);
        }
    }
    v7 = this->f0x5c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x60_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v8)) + v10);
            if (v11 == 0) goto continue_b11;
            v12 = a2->f0x0_64;
            v13 = a2->f0x8_64;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                ((fn_t)v13)(v11);
            } else {
                ((fn_t)v13)(v12, v11);
            }
        continue_b11:
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v14 = this->f0x6c_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)this->f0x70_64;
    v16 = (uint64_t)v14 << 3;
    v17 = 0;
    do {
        v18 = *(uint64_u *)(((char *)(v15)) + v17);
        if (v18 == 0) goto continue_b17;
        v19 = a2->f0x0_64;
        v20 = a2->f0x8_64;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            ((fn_t)v20)(v18);
        } else {
            ((fn_t)v20)(v19, v18);
        }
    continue_b17:
        v17 = v17 + 8;
    } while (v16 != v17);
    return;
}

uint64_t sub_140ecc6a0(void *a1, void *a2)
{
    return VCALL(a2, 9)(a2, *(uint32_u *)*(uint64_u *)a1);
}

uint64_t sub_140ecc6c0(void *a1, void *a2)
{
    VCALL(a2, 10)(a2, *(uint32_u *)(*(uint64_u *)a1 + 60));
    return VCALL(a2, 3)(a2);
}

uint64_t class_1465bcd70::vf3()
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
    v7 = this->sub_1408ea0d0();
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

float class_1465bc770::vf9(uint128_t a2)
{
    uint32_t v1;
    float v2;

    this->f0x3c_32 = a2;
    if (0.999999f >= as_f32((uint32_t)a2)) {
        this->f0x50_8 = this->f0x50_8 & 0xbf;
    }
    v1 = *(uint32_u *)&g_14a958358;
    if ((this->f0x50_8 & 1) == 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    v2 = as_f32((uint32_t)a2) * (float)(int64_t)(uint64_t)this->f0x5c_32;
    this->f0x60_32 = v1 - ((uint32_t)f32_to_i64_trunc(v2) + *(uint32_u *)&g_14a958368);
    return v2;
}

struct class_146641660 *class_1465bcb70::vf9(float a2)
{
    struct class_146641660 *v1;

    this->f0x3c_f32 = a2;
    if (0.999999f >= a2) {
        this->f0x50_8 = this->f0x50_8 & 0xbf;
    }
    v1 = (struct class_146641660 *)this->f0x8_64;
    this->f0x88_f32 = a2 * v1->f0x34_f32;
    this->f0x8c_f32 = a2 * v1->f0x3c_f32;
    return v1;
}

void class_1465bca70::sub_140ecc860()
{
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[8] = (void *)sub_140ecc6c0;
    local_30 = (uint64_t)this;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    this->sub_140ecc5b0(((struct s_140007b80_0 *)(local_28)));
    sub_145211110(this->f0x50_8, 1, this->f0xa0_64, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 136)), ((uint64_t)(((char *)((void *)this)) + 104)), ((uint64_t)(((char *)((void *)this)) + 176)), ((uint64_t)(((char *)((void *)this)) + 185)));
    return;
}
