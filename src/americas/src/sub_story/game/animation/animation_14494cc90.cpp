#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494cc90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_142130ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1c80 *class_1466a1c50::vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_1466a1c80 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_1466a1c80 *)sub_1407f2880(56);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)this;
        v3->f0x10_16 = a2;
        v3->f0x18_32 = as_u32(a4);
        v3->f0x1c_32 = v1;
        v3->f0x20_32 = v2;
        v3->f0x24_32 = as_u32(a3);
        v3->vt = ((struct class_1466a1c80_vtbl *)((void *)&g_1466a1c80));
        *(uint128_u *)(((char *)((void *)v3)) + 40) = 0;
    }
    return v3;
}

struct class_1466a1c50 *class_1466a1c50::vf2()
{
    struct class_1466a1c50 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1c50 *)sub_144f97130(32);
    v1->vt = ((struct class_1466a1c50_vtbl *)((void *)&g_1466a1c50));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    v1->f0x18_32 = this->f0x18_32;
    v1->f0x1c_8 = this->f0x1c_8;
    return v1;
}

struct class_14659e650 *class_1466a1c50__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db4d30));
}

struct class_1466a1c80 *class_1466a1c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466a1c80_vtbl *)((void *)&g_1466a1c80));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_1404c30c0(this, 56);
    }
    return this;
}
