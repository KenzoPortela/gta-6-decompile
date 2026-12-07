#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02490.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"

void sub_145b02490(uint64_t a1, struct class_146693de8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693de8 *)(a2))->ctor(); return;
}

struct class_146693de8 *class_146693de8::ctor()
{
    ((struct class_1466906b8 *)((struct class_1466906b8 *)this))->ctor();
    this->vt = ((struct class_146693de8_vtbl *)((void *)&g_146693de8));
    this->f0x510_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1328) = 0;
    this->f0x540_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = 0;
    return this;
}
