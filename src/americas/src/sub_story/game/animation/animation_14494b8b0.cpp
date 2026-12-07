#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494b8b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_142130aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1ce0 *class_1466a1cb0::vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_1466a1ce0 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_1466a1ce0 *)sub_1407f2880(40);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)this;
        v3->f0x10_16 = a2;
        v3->f0x18_32 = as_u32(a4);
        v3->f0x1c_32 = v1;
        v3->f0x20_32 = v2;
        v3->f0x24_32 = as_u32(a3);
        v3->vt = ((struct class_1466a1ce0_vtbl *)((void *)&g_1466a1ce0));
    }
    return v3;
}

struct class_1466a1cb0 *class_1466a1cb0::vf2()
{
    struct class_1466a1cb0 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1cb0 *)sub_144f97130(160);
    v1->vt = ((struct class_1466a1cb0_vtbl *)((void *)&g_1466a1cb0));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    memcpy(((char *)((void *)v1)) + 24, ((char *)((void *)this)) + 24, 129);
    return v1;
}

struct class_1466a1ce0 *class_1466a1ce0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1ce0_vtbl *)((void *)&g_1466a1ce0));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}
