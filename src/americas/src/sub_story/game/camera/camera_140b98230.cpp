#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"

struct class_1465e20d0 *class_1465e20d0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e1f90 *)((struct class_1465e1f90 *)this))->ctor(a2->f0x8_32);
    this->vt = ((struct class_1465e20d0_vtbl *)((void *)&g_1465e20d0));
    this->f0x28_64 = a2->f0x0_64;
    return this;
}
