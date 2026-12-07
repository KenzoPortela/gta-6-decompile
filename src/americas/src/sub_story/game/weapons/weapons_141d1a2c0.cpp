#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f07880.h"

struct class_1465cc770 *class_1465cc770::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc770_vtbl *)((void *)&g_1465cc770));
    this->f0x10_32 = 0;
    sub_145f07880(((struct s_14001b020_1 *)(((char *)((void *)this)) + 20)));
    sub_145f07880(((struct s_14001b020_1 *)(((char *)((void *)this)) + 32)));
    sub_145f07880(((struct s_14001b020_1 *)(((char *)((void *)this)) + 44)));
    this->f0x38_32 = 0x460a966e;
    return this;
}
