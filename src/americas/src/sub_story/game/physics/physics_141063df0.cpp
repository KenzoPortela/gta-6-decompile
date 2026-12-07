#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141063df0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/physics/physics_141063e30.h"

struct class_14667ae50 *class_14667ae50::ctor(struct s_14036e490_2 *a2)
{
    ((struct class_14667aee0 *)((struct class_14667aee0 *)this))->ctor(a2);
    this->vt = ((struct class_14667ae50_vtbl *)((void *)&g_14667ae50));
    memset(((char *)((void *)this)) + 912, 0, 541);
    return this;
}
