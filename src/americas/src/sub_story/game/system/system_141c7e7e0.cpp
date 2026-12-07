#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"

struct class_1465e7ce0 *class_1465e7ce0::ctor()
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->ctor();
    this->vt = ((struct class_1465e7ce0_vtbl *)((void *)&g_1465e7ce0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    return this;
}
