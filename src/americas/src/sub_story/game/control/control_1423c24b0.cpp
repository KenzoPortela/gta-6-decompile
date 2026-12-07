#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c24b0.h"
#include "americas/src/sub_story/game/control/control_1423c21f0.h"

struct class_1461ca720 *class_1461ca720::ctor(uint32_t a2)
{
    ((struct class_1461ca620 *)((struct class_1461ca620 *)this))->ctor();
    this->vt = ((struct class_1461ca720_vtbl *)((void *)&g_1461ca720));
    this->f0x10_32 = a2;
    return this;
}
