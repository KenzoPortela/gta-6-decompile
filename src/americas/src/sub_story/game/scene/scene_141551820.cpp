#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141551820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"

struct class_1465f6470 *class_1465f6470::ctor(uint128_t a2)
{
    ((struct class_1465f6450 *)((struct class_1465f6450 *)this))->ctor(a2);
    this->vt = ((struct class_1465f6470_vtbl *)((void *)&g_1465f6470));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}

struct class_1465f6450 *class_1465f6450::ctor(float a2)
{
    this->vt = ((struct class_1465f6450_vtbl *)((void *)&g_1465f6450));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 16)));
    this->f0x40_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x84_16 = 0;
    this->f0x88_32 = as_u32(a2);
    return this;
}
