#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/script/script_142f1d4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141925980(void)
{
    uint32_t v1;
    uint64_t v2, v10, v17;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15;
    struct class_146398ce0 *v16;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_147ed6154;
    if (v1 <= 41) {
        v2 = (uint64_t)v1 * 3680;
        local_80 = (uint64_t)&g_147ed6d00;
        local_88 = (uint64_t)&g_147ed6a20;
        v3 = (void *)&g_147ed6160;
        v4 = (void *)&g_147ed6860;
        v5 = (void *)&g_147ed6ab0;
        v6 = (void *)&g_147ed6bb0;
        v7 = (void *)&g_147ed6400;
        v8 = (void *)&g_147ed66a0;
        v9 = (void *)&g_147ed6c50;
        v10 = 0x25bc0;
        v11 = (void *)&g_147ed6a20;
        v12 = (void *)&g_147ed6d00;
        for (;;) {
            ((struct class_146398cf0 *)((struct class_146398cf0 *)((uint64_t)v3 + v2)))->ctor();
            ((struct class_146398cf0 *)((struct class_146398cf0 *)((uint64_t)v7 + v2)))->ctor();
            ((struct class_146398d00 *)((struct class_146398d00 *)((uint64_t)v8 + v2)))->ctor();
            ((struct class_146398d00 *)((struct class_146398d00 *)((uint64_t)v4 + v2)))->ctor();
            ((struct class_146398d10 *)((struct class_146398d10 *)((uint64_t)v11 + v2)))->ctor();
            ((struct class_146398d20 *)((struct class_146398d20 *)((uint64_t)v5 + v2)))->ctor();
            ((struct class_146398d30 *)((struct class_146398d30 *)((uint64_t)v6 + v2)))->ctor();
            v13 = ((char *)(v9)) + v2;
            ((struct class_146398ce0 *)((struct class_146398ce0 *)v13))->ctor();
            *(ptr_u *)v13 = (void *)&g_1463a9438;
            *(uint64_u *)(((char *)(v13)) + 144) = 0xffffffffffffffff;
            sub_141925d00(((struct s_141925d00_0 *)(v13)));
            v14 = ((char *)(v12)) + v2;
            ((struct class_146398ce0 *)((struct class_146398ce0 *)v14))->ctor();
            *(ptr_u *)(((char *)(v13)) + 176) = (void *)&g_1463a4540;
            *(uint128_t *)(((char *)(v13)) + 288) = 0;
            v15 = ((char *)(v13)) + 304;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v15 = 128;
            ((struct class_1463a4540 *)((struct class_1463a4540 *)v14))->vf1();
            *(uint32_u *)(((char *)(v13)) + 864) = 0x1ffff;
            v10 = v10 - 3680;
            v12 = ((char *)(v12)) + 3680;
            v11 = ((char *)(v11)) + 3680;
            local_80 = (uint64_t)v12;
            local_88 = (uint64_t)v11;
            if (v2 == v10) {
                *(uint32_u *)&g_147ed6154 = 42;
                return;
            }
            v3 = ((char *)(v3)) + 3680;
            v4 = ((char *)(v4)) + 3680;
            v5 = ((char *)(v5)) + 3680;
            v6 = ((char *)(v6)) + 3680;
            v7 = ((char *)(v7)) + 3680;
            v8 = ((char *)(v8)) + 3680;
            v9 = ((char *)(v9)) + 3680;
        }
    }
    if (v1 != 42) {
        v16 = (struct class_146398ce0 *)&g_147efbd20;
        v17 = (uint64_t)v1 * 3680 + 0xfffffffffffda440;
        do {
            ((struct class_146398ce0 *)(v16))->ctor_2();
            v16 = ((struct class_146398ce0 *)(((char *)((void *)v16)) + 3680));
            v17 = v17 - 3680;
        } while (v17 != 0);
    }
    *(uint32_u *)&g_147ed6154 = 42;
    return;
}

struct class_146398ce0 *class_146398ce0::ctor(uint64_t x1, uint64_t x2)
{
    this->vt = ((struct class_146398ce0_vtbl *)((void *)&g_146398ce0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x34_16 = 260;
    this->f0x30_32 = 0;
    this->f0x28_64 = (uint64_t)&g_1466cdbc0;
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)this)) + 56)));
    return this;
}

struct class_146398d30 *class_146398d30::ctor()
{
    uint128_t v1, v2;
    v256_t v3;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->ctor((uint64_t)(&v1), (uint64_t)(&v2));
    v3 = concat256_128(v1, v2);
    this->vt = ((struct class_146398d30_vtbl *)((void *)&g_146398d30));
    *(v256_u *)(((char *)((void *)this)) + 112) = v_eq32x8(v3, v3);
    this->vf1();
    return this;
}

uint128_t class_146398d30::vf1()
{
    uint128_t v1;

    v1 = ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->vf1();
    this->f0x90_8 = 0;
    return v1;
}

int32_t class_1463a4540::vf1()
{
    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->vf1();
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)));
    this->f0x80_64 = 128;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_32 = 0;
    return 128;
}

struct class_146398d10 *class_146398d10::ctor()
{
    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->ctor();
    this->vt = ((struct class_146398d10_vtbl *)((void *)&g_146398d10));
    this->f0x70_32 = 0xffffffff;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->vf1();
    return this;
}

void class_146398d10::vf1()
{
    uint64_t v1;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->vf1();
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x70_32 = 0xffffffff;
    return;
}

uint128_t sub_141925d00(struct s_141925d00_0 *a1)
{
    ((struct class_146398ce0 *)((struct class_146398ce0 *)a1))->vf1();
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x90_64 = 0xffffffffffffffff;
    a1->f0x98_64 = 0x4cbebc204cbebc20;
    a1->f0xa0_32 = 0;
    a1->f0xa4_8 = 13;
    return 0;
}

struct class_146398cf0 *class_146398cf0::ctor()
{
    uint64_t v1, v2;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->ctor();
    this->vt = ((struct class_146398cf0_vtbl *)((void *)&g_146398cf0));
    this->f0x70_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x78_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x80_32 = 0;
    }
    this->f0x84_32 = 0xffffffff;
    this->f0xa0_64 = 0xffffffffffffffff;
    this->f0xc0_64 = 0xffffffffffffffff;
    this->f0xe0_64 = 0xffffffffffffffff;
    this->f0x100_64 = 0xffffffffffffffff;
    this->f0x120_64 = 0xffffffffffffffff;
    this->f0x140_64 = 0xffffffffffffffff;
    this->f0x160_64 = 0xffffffffffffffff;
    this->f0x180_64 = 0xffffffffffffffff;
    this->f0x1a0_64 = 0xffffffffffffffff;
    this->f0x1c0_64 = 0xffffffffffffffff;
    this->f0x1e0_64 = 0xffffffffffffffff;
    this->f0x200_64 = 0xffffffffffffffff;
    this->f0x220_64 = 0xffffffffffffffff;
    this->f0x240_64 = 0xffffffffffffffff;
    this->f0x260_64 = 0xffffffffffffffff;
    this->f0x280_64 = 0xffffffffffffffff;
    this->f0x290_32 = 0;
    this->f0x294_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return this;
}

struct class_146398d00 *class_146398d00::ctor()
{
    uint64_t v1, v2;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->ctor();
    this->vt = ((struct class_146398d00_vtbl *)((void *)&g_146398d00));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x9c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa4_32 = 0;
    }
    this->f0xa8_64 = 0xffffffffffffffff;
    this->f0xb0_32 = 0xffffffff;
    this->f0xb4_16 = 0;
    this->f0xb8_64 = 0xffffffffffffffff;
    this->f0xc8_64 = 0xffffffffffffffff;
    this->f0xd8_64 = 0xffffffffffffffff;
    this->f0xe8_64 = 0xffffffffffffffff;
    this->f0xf8_64 = 0xffffffffffffffff;
    this->f0x108_64 = 0xffffffffffffffff;
    this->f0x118_64 = 0xffffffffffffffff;
    this->f0x128_64 = 0xffffffffffffffff;
    this->f0x138_64 = 0xffffffffffffffff;
    this->f0x148_64 = 0xffffffffffffffff;
    this->f0x158_64 = 0xffffffffffffffff;
    this->f0x168_64 = 0xffffffffffffffff;
    this->f0x178_64 = 0xffffffffffffffff;
    this->f0x188_64 = 0xffffffffffffffff;
    this->f0x198_64 = 0xffffffffffffffff;
    this->f0x1a8_64 = 0xffffffffffffffff;
    this->f0x1b8_32 = 0;
    this->f0x1bc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return this;
}

struct class_146398d20 *class_146398d20::ctor()
{
    uint128_t v1, v2;
    v256_t v3, v4;
    uint64_t v5, v6;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->ctor((uint64_t)(&v1), (uint64_t)(&v2));
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    this->vt = ((struct class_146398d20_vtbl *)((void *)&g_146398d20));
    *(v256_u *)(((char *)((void *)this)) + 144) = v4;
    *(v256_u *)(((char *)((void *)this)) + 112) = v4;
    *(v256_u *)(((char *)((void *)this)) + 160) = v4;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        this->f0xe0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        this->f0xe8_32 = 0;
    }
    this->f0xec_32 = 0xffffffff;
    this->vt->vf1(this);
    return this;
}
