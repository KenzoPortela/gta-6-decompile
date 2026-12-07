#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5e80.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct class_1466783e0 *class_1466783e0::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 25, 0);
    this->vt = ((struct class_1466783e0_vtbl *)((void *)&g_1466783e0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}
