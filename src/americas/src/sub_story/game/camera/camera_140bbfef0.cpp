#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"

struct class_1465b4690 *class_1465b4690::ctor(uint64_t x1)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1465b4690_vtbl *)((void *)&g_1465b4690));
    this->f0x20_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    sub_14057a230(((struct s_14057a230_0 *)(((char *)((void *)this)) + 80)));
    this->f0x230_16 = 0;
    sub_140bbff60(((char *)((void *)this)) + 562);
    this->f0x236_64 = 0;
    sub_1405d1570(((char *)((void *)this)) + 576);
    return this;
}
