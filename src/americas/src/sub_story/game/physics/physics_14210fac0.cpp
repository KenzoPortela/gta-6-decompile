#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210fac0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_140d99e30.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146676a40 *class_146676a40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146676a40_vtbl *)((void *)&g_146676a40));
    v1 = this->f0x88_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 55) & 0xfffffffffffffff0);
    }
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
