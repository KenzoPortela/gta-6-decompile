#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532df0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

struct class_1461fb3a0 *class_1461fb3a0::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb3a0_vtbl *)((void *)&g_1461fb3a0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0x10101;
    this->f0x44_8 = 0;
    return this;
}
