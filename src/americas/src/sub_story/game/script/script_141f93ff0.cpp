#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93ff0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

struct class_1462053e0 *class_1462053e0::deleting_dtor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1462053e0_vtbl *)((void *)&g_1462053e0));
    this->f0x20_32 = 0x1ffff;
    this->f0x2c_8 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return this;
}
