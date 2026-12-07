#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b2c1c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d680.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_145b2c1c0(void *a1, uint64_t a2, uint32_t a3, struct class_146377900 *a4)
{
    struct s_145b2c1c0_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 65) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1040) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146377900 *)sub_141d5d5f0();
        ((struct class_146377900 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149975a48));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 65) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_145b2c280(struct s_145b2c280_0 *a1, uint64_t a2, struct s_145b2c280_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((struct class_146377900 *)((struct class_146377900 *)a3))->sub_141d5d680((uint64_t)(&v1));
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_145b2c2d0(struct s_145b2c2d0_0 *a1, uint64_t a2)
{
    sub_145b2c2f0(a1->f0x4_32, ((struct s_145b2c2f0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145b2c2f0(int32_t a1, struct s_145b2c2f0_1 *a2, uint64_t a3)
{
    struct s_145b2c2f0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145b2c2f0_33 *v3;
    uint32_t v4;

    if (a1 >= 165) {
        v1 = (struct s_145b2c2f0_32 *)a2->f0x520_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149975a48));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146377900 *class_146377900::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146377900_vtbl *)((void *)&g_146377900));
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x60_64 = 0x1ffff;
    this->f0x69_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    return this;
}
