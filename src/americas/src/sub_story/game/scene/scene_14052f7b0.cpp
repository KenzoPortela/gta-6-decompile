#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f7b0.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"

struct class_14630e6b0 *class_14630e6b0::ctor(uint8_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2;

    v1 = a9;
    v2 = a10;
    ((struct class_14630e690 *)((struct class_14630e690 *)this))->ctor(a3, a2, a4, a5, a6, a7, a8);
    this->vt = ((struct class_14630e6b0_vtbl *)((void *)&g_14630e6b0));
    this->f0x28_8 = v1;
    this->f0x29_8 = v2;
    return this;
}

struct class_14630e690 *class_14630e690::ctor(uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    ((struct class_14630e670 *)((struct class_14630e670 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14630e690_vtbl *)((void *)&g_14630e690));
    this->f0x10_32 = as_u32(a4);
    this->f0x14_32 = v3;
    this->f0x18_32 = v4;
    this->f0x1c_8 = v1;
    this->f0x20_64 = v2;
    return this;
}
