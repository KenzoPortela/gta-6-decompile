#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401eb390.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_141736d50.h"
#include "americas/src/sub_story/game/task/ai_141736e60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_1456c4c90.h"

struct class_146343860 *class_14634b320__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343860 *v1;

    v1 = (struct class_146343860 *)sub_144f97130(216);
    if (v1 != NULL) {
        ((struct class_146343860 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343980 *class_146343980::ctor(uint64_t a2)
{
    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->ctor(a2);
    this->vt = ((struct class_146343980_vtbl *)((void *)&g_146343980));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 105) = 0;
    this->f0x79_32 = 1;
    this->f0x80_64 = 0xfa00000000;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    return this;
}

uint64_t class_146343980::vf7()
{
    struct s_1457bacd0_32 *v1;
    uint32_t v2;
    struct s_1457bacd0_33 *v3;
    struct s_1457bacd0_34 *v4;
    uint128_t v5;

    v1 = (struct s_1457bacd0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1457bacd0_32 *)sub_144da28f0(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1457bacd0_33 *)sub_144f3a1d0(v2);
    if (v3 != NULL) {
        this->f0x78_8 = (uint8_t)(v3->f0x48_32 >> 9) & 1;
    }
    v4 = (struct s_1457bacd0_34 *)sub_1450aa6c0(this->f0x10_32);
    if (v4 != NULL) {
        v5 = this->vt->vf19(this, __noarg);
        sub_141736e60(this, ((struct s_1407e51b0_0 *)(v4->f0x11c0_64)), v5);
    }
    return sub_1457bada0(this);
}

struct class_146343860 *class_146343860::ctor(uint64_t a2)
{
    ((struct class_1463437d0 *)((struct class_1463437d0 *)this))->ctor(a2);
    this->vt = ((struct class_146343860_vtbl *)((void *)&g_146343860));
    this->f0xc0_32 = 0;
    this->f0xc4_64 = 0x4040000040a00000;
    this->f0xcc_32 = 0;
    this->f0xd0_16 = 0x4800;
    this->f0xd2_8 = this->f0xd2_8 & 0xf8;
    return this;
}

uint64_t sub_1457bada0(struct class_146343980 *a1)
{
    struct s_1457bada0_32 *v1;
    struct s_1457bada0_33 *v2;
    struct s_1457bada0_34 *v3;
    void *v4, *v5;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1457bada0_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1457bada0_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        v3 = (struct s_1457bada0_34 *)v2->f0x8_64;
        if (v3 != NULL) {
            local_58 = 0;
            local_68 = 0;
            v4 = (void *)sub_1412e1d30(((void *)(v3->f0x20_64)), v3->f0x28_16, 1, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
            local_58 = 0;
            local_68 = 0;
            v5 = (void *)sub_1412e1d30(((void *)(v3->f0x20_64)), v3->f0x28_16, 13, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
            v1 = (struct s_1457bada0_32 *)sub_1412e1c80(((void *)(v3->f0x30_64)), v3->f0x38_16, v5, v4);
            if (v1 != NULL) {
                v1 = (struct s_1457bada0_32 *)f32_to_i64_trunc(as_f32((uint32_t)sub_1412e1cc0(v2, v1)) * 1000.0f);
                a1->f0x84_32 = (uint32_t)(uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}
