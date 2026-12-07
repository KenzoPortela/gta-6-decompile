#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140518070.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"

struct class_1463d74d0 *class_1463d74d0::ctor()
{
    ((struct class_1463d7480 *)((struct class_1463d7480 *)this))->ctor();
    this->vt = ((struct class_1463d74d0_vtbl *)((void *)&g_1463d74d0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1463d7480 *class_1463d7480::ctor()
{
    this->vt = ((struct class_1463d7480_vtbl *)((void *)&g_1463d7480));
    return this;
}
