#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"

struct class_146196820 *class_146196820::ctor(void *a2, uint8_t a3)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196820_vtbl *)((void *)&g_146196820));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = a3;
    return this;
}
