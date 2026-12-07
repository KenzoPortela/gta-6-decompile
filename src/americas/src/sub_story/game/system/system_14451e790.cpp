#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14451e790.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073c0.h"

struct class_146625f20 *class_146625f20::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146625f20_vtbl *)((void *)&g_146625f20));
    this->f0x18_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 1;
    this->f0x3c_8 = 0;
    return this;
}
