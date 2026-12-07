#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_142130a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a1d40 *class_1466a1d10::vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_1466a1d40 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_1466a1d40 *)sub_1407f2880(40);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)this;
        v3->f0x10_16 = a2;
        v3->f0x18_32 = as_u32(a4);
        v3->f0x1c_32 = v1;
        v3->f0x20_32 = v2;
        v3->f0x24_32 = as_u32(a3);
        v3->vt = ((struct class_1466a1d40_vtbl *)((void *)&g_1466a1d40));
    }
    return v3;
}

struct class_1466a1d10 *class_1466a1d10::vf2()
{
    struct class_1466a1d10 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1d10 *)sub_144f97130(56);
    v1->vt = ((struct class_1466a1d10_vtbl *)((void *)&g_1466a1d10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0x8_64;
    v1->f0xd_64 = this->f0xd_64;
    v1->f0x8_64 = v2;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x30_32 = this->f0x30_32;
    *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_u *)(((char *)((void *)this)) + 32);
    return v1;
}

struct class_14659e650 *class_1466a1d10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db51f8));
}

struct class_1466a1d40 *class_1466a1d40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1d40_vtbl *)((void *)&g_1466a1d40));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}
