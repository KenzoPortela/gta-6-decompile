#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

struct class_1465e2030 *class_1465e2030::ctor(uint32_t a2)
{
    ((struct class_1465e1f90 *)((struct class_1465e1f90 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2030_vtbl *)((void *)&g_1465e2030));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    return this;
}
