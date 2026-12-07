#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423c26d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

struct class_1461ca7e0 *class_1461ca7e0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461ca380 *)((struct class_1461ca380 *)this))->ctor(a2);
    this->vt = ((struct class_1461ca7e0_vtbl *)((void *)&g_1461ca7e0));
    this->f0x10_64 = a3;
    return this;
}
