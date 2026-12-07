#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439acfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_14362a0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14651f520 *class_14651f520::ctor()
{
    struct class_14651f520 *self = this;
    self->f0x8_64 = 0;
    self->vt = ((struct class_14651f520_vtbl *)((void *)&g_14651f520));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x10_32 = 0;
    }
    sub_14362a0e0(((struct s_14362a0e0_0 *)(((char *)((void *)self)) + 24)));
    ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)self + 96)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 8448) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 8457) = 0;
    ((struct class_14634d300 *)((struct class_14634d300 *)&self->f0x2120_64))->ctor();
    self->f0x2120_64 = (uint64_t)&g_1465465b0;
    self->f0x21b0_64 = 0;
    ((struct class_1463cd5f0 *)((struct class_1463cd5f0 *)((uint64_t)self + 8640)))->ctor();
    self->f0x2d2c_32 = 0xffffffff;
    self->f0x2d48_32 = 0xffffffff;
    self->f0x2d70_32 = 0xffffffff;
    self->f0x2d78_32 = 0xffffffff;
    self->f0x2d7c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 0x2d10)));
    self->f0x2dfc_32 = 0xffffffff;
    self->f0x2e18_32 = 0xffffffff;
    self->f0x2e40_32 = 0xffffffff;
    self->f0x2e48_32 = 0xffffffff;
    self->f0x2e4c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 0x2de0)));
    self->f0x2ecc_32 = 0xffffffff;
    self->f0x2ee8_32 = 0xffffffff;
    self->f0x2f10_32 = 0xffffffff;
    self->f0x2f18_32 = 0xffffffff;
    self->f0x2f1c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 0x2eb0)));
    sub_140cf1510(((struct s_140cf18b0_0 *)(((char *)((void *)self)) + 0x2f90)));
    *(uint128_t *)(((char *)((void *)self)) + 0x2fc0) = 0;
    return self;
}
