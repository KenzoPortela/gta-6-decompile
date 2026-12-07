#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ccea0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/scene/scene_1422ccbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14619cf10 *class_14619cf10::deleting_dtor(uint32_t a2)
{
    this->f0x158_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x168_64)));
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
