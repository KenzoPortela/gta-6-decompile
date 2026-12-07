#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144350170.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"
#include "americas/src/sub_story/game/camera/camera_141789500.h"
#include "americas/src/sub_story/game/camera/camera_144350100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e91e0 *class_1465e91e0::vf1()
{
    struct class_1465e91e0 *v1;

    v1 = (struct class_1465e91e0 *)sub_144f97130(32);
    ((struct class_1465e7a20 *)((struct class_1465e7a20 *)v1))->ctor();
    v1->vt = ((struct class_1465e91e0_vtbl *)((void *)&g_1465e91e0));
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return v1;
}
