#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1455a5b20.h"

struct class_1466d0fd0 *class_1466d0fd0::ctor(void *a2)
{
    this->vt = ((struct class_1466d0fd0_vtbl *)((void *)&g_1466d0fd0));
    sub_1455a5b20(((char *)((void *)this)) + 8, ((void *)(*(uint64_u *)a2)));
    this->f0x2c_32 = this->f0x28_32;
    return this;
}
