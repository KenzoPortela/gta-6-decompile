#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146663950 *sub_141bab940(struct s_141bab940_0 *a1)
{
    struct s_141bab940_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146663950 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146663950 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146663950 *)(v10))->ctor(a1);
            if (!(a1->f0x134_f32 > 0.0f)) {
                *(uint32_u *)(((char *)((void *)v10)) + 564) = 0x3f800000;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146663950 *class_146663950::ctor(struct s_1417731a0_1 *a2)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v4, v6, v7;
    uint128_t v5;
    struct s_1417733c0_0 *v8;

    ((struct class_14666b780 *)((struct class_14666b780 *)this))->ctor(a2);
    this->vt = ((struct class_146663950_vtbl *)((void *)&g_146663950));
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_8 = 0;
    this->f0x360_64 = 0;
    this->f0x368_16 = 0;
    this->f0x36c_64 = 0;
    this->f0x374_16 = 0;
    this->f0x378_64 = 0;
    this->f0x380_16 = 0;
    this->f0x384_64 = 0;
    this->f0x38c_16 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(float_u *)&g_14a9517e8 * 1000.0f;
    this->f0x390_32 = v1;
    this->f0x394_32 = f32_to_i32_trunc(v2);
    this->f0x398_16 = 1;
    this->f0x39c_64 = 0;
    this->f0x3a4_16 = 0;
    this->f0x3a8_32 = v1;
    this->f0x3ac_32 = 2000;
    this->f0x3b0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = v_eq32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2));
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x3d8_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    this->f0x470_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1144) = 0;
    this->f0x488_8 = 0;
    this->f0x4a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x45c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1084) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1052) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1020) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 988) = v256(0, 0, 0, 0);
    this->f0x4a4_64 = 0xbf800000;
    this->f0x4ac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1212) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x4f0_32 = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1272)));
    this->f0x4fc_64 = 0xffffffff0001ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1288)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1432)))->ctor_5();
    this->f0x628_32 = 0xffffffff;
    this->f0x638_32 = 0;
    this->f0x630_64 = (uint64_t)&g_14666d4a8;
    this->f0x6c0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x6c4_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x6cc_64 = 0;
    }
    this->f0x6d4_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    this->f0x6f0_64 = 0;
    this->f0x6f8_64 = 0x1ffffffff;
    this->f0x700_32 = 0;
    this->f0x704_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1800) = 0;
    this->f0x718_64 = 0;
    this->f0x720_64 = 0x3ffffffff;
    this->f0x728_32 = 0;
    this->f0x72c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1840) = 0;
    this->f0x740_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1872) = 0;
    this->f0x75f_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1904) = 0;
    this->f0x780_64 = 0;
    ((struct s_141392430_0 * (*)(FD_ANYARGS))sub_141392430)(((char *)((void *)this)) + 1936,   &v5);
    this->f0x7c0_32 = 57;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x9d;
    if ((*(uint8_t *)&g_14a955023 & 0x20) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955020, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550a3 & 0x20) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550a0, 0x20000000);
    }
    ((void (*)(FD_ANYARGS))sub_141854670)(this, 255);
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x320_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 784) = v_eq32x4(v5, v5);
    *(v256_u *)(((char *)((void *)this)) + 804) = v256(0, 0, 0, 0);
    this->f0x343_32 = 0;
    v8 = (struct s_1417733c0_0 *)sub_144f97130(2304);
    if (v8 != NULL) {
        sub_1417733c0(v8);
    }
    this->f0x6d8_64 = (uint64_t)v8;
    return this;
}
