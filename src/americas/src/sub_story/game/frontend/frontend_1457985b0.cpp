#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457985b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14619f590 *class_14619f590::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14619f590_vtbl *)((void *)&g_14619f590));
    this->f0x8_64 = (uint64_t)&g_14619f8e8;
    this->f0x10_64 = (uint64_t)&g_14619f8f8;
    this->f0x18_64 = (uint64_t)&g_14619f908;
    this->f0x20_64 = (uint64_t)&g_14619f918;
    this->f0x28_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1c0_64)));
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
