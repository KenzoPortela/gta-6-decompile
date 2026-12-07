#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

struct class_1465bb8e0 *class_1465bb8e0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb8e0_vtbl *)((void *)&g_1465bb8e0));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bb960 *class_1465bb960::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bb960_vtbl *)((void *)&g_1465bb960));
    return this;
}

struct class_1465bb960 *class_1465bb960::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bb960_vtbl *)((void *)&g_1465bb960));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}
