#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448b6100.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/system/system_144786c40.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct class_146677e40 *class_146677e40::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 29, 2);
    this->vt = ((struct class_146677e40_vtbl *)((void *)&g_146677e40));
    this->f0x40_64 = 0;
    sub_144f92480(((struct s_140075a70_38 *)(((char *)((void *)this)) + 72)));
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)this)) + 144)));
    return this;
}
