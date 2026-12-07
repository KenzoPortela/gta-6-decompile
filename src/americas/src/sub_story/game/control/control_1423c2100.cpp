#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c2100.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

struct class_1461ca560 *class_1461ca560::ctor(uint32_t a2, uint8_t a3, float a4)
{
    ((struct class_1461ca380 *)((struct class_1461ca380 *)this))->ctor(11);
    this->vt = ((struct class_1461ca560_vtbl *)((void *)&g_1461ca560));
    this->f0x10_32 = a2;
    this->f0x14_8 = a3;
    this->f0x18_32 = as_u32(a4);
    return this;
}
