#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142511270.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"

struct class_1461f8b90 *class_1461f8b90::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1461f8b90_vtbl *)((void *)&g_1461f8b90));
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    return this;
}
