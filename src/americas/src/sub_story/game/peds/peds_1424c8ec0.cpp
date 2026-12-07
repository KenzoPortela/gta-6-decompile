#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c8ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/scene/scene_140527070.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"

struct class_1461f5e20 *class_1461f5e20::ctor_2(struct s_1401180c0_34 *a2)
{
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)this))->ctor_2(((struct class_1461f6980 *)(a2)));
    this->vt = ((struct class_1461f5e20_vtbl *)((void *)&g_1461f5e20));
    this->f0x90_64 = a2->f0x90_64;
    a2->f0x90_64 = 0;
    return this;
}
