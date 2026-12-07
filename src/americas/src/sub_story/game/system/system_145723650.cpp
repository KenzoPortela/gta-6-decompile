#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145723650.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_140f3baf0.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6cb0.h"

struct class_1465e5ec0 *class_1465e5ec0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e5ec0_vtbl *)((void *)&g_1465e5ec0));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)((uint64_t)this + 8288)))->ctor_2();
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->dtor();
    if (a2 != 0) {
        sub_145723690(this);
    }
    return this;
}

void sub_145723690(struct class_1465e5ec0 *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee668)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee668)), a1); return;
}
