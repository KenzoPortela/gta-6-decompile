#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/control/control_140c20410.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"

struct class_146396980 *class_146396980::ctor(void *a2, uint32_t a3, void *a4)
{
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396980_vtbl *)((void *)&g_146396980));
    this->f0x48_64 = (uint64_t)&g_14655d0b0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 97) = v256(0, 0, 0, 0);
    return this;
}
