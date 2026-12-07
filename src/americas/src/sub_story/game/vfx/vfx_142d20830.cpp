#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20830.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/vfx/vfx_142d207f0.h"

struct class_14636fdf0 *class_14636fdf0::ctor()
{
    this->f0x8_32 = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(((char *)((void *)this)) + 16)));
    this->f0xa0_32 = 0;
    this->vt = ((struct class_14636fdf0_vtbl *)((void *)&g_14636fdf0));
    this->f0xb0_64 = 0x101010143480000;
    this->f0xb8_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 188) = 0x2bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x3bfe1e04ffffffff;
    return this;
}
