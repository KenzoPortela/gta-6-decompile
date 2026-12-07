#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d46810.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/control/control_1413997a0.h"

struct class_146544d00 *class_146544d00::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a6;
    v2 = (void *)a5;
    this->vt = ((struct class_146544d00_vtbl *)((void *)&g_146544d00));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = (this->f0x18_8 & 0xf8) | 2;
    this->f0x20_64 = (uint64_t)a4;
    this->f0x28_32 = a3;
    this->f0x2c_32 = a2;
    this->f0x38_64 = v1;
    this->f0x40_64 = (uint64_t)v2;
    this->f0x48_8 = 0;
    this->f0x30_32 = 0xffffffff;
    v3 = *(uint32_u *)a4;
    if (v3 != 0) {
        sub_140289570(v2, v3, ((char *)((void *)this)) + 48);
    }
    return this;
}

uint64_t class_146544e10::vf4()
{
    return sub_1405d3a30(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32);
}

uint64_t class_146544e10::vf11(float a2, float a3)
{
    this->f0x10_32 = as_u32(a3);
    this->f0x14_32 = as_u32(a2);
    return sub_1413997d0(this);
}

struct class_146544f20 *class_146544f20::ctor(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((struct class_146544d00 *)((struct class_146544d00 *)this))->ctor(2, a2, a3, ((uint64_t)(a4)), a5);
    this->vt = ((struct class_146544f20_vtbl *)((void *)&g_146544f20));
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    sub_1405d4340(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, &local_1c, &local_20);
    v1 = as_f32(local_1c);
    v2 = as_f32(local_20);
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        this->f0x54_8 = 1;
    }
    return this;
}
