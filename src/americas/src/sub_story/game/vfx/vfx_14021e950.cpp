#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14021e950.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_1450e6600.h"
#include "americas/src/sub_story/game/physics/physics_1450e67b0.h"

struct class_146677730 *class_146677730::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_14021e980(((struct class_14668b560 *)(this)));
    }
    return this;
}

void sub_14021e980(struct class_14668b560 *a1)
{
    sub_144ea30b0(248, ((struct class_1466768c0 *)(a1))); return;
}

void class_146677730::ctor()
{
    this->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
    this->vf1();
    ((struct class_14668b7a0 *)((struct class_14668b7a0 *)this))->ctor(); return;
}
