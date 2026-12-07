#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7d590.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_141924d20.h"

struct class_14637feb8 *class_14637feb8::ctor()
{
    this->vt = ((struct class_14637feb8_vtbl *)((void *)&g_14637feb8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
