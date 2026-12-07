#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/control/control_1414e8d10.h"

struct class_14655e138 *class_14655e138::ctor(void *a2)
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor_2();
    this->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
    this->f0x8_64 = (uint64_t)&g_14655e170;
    this->f0x10_64 = (uint64_t)a2;
    return this;
}
