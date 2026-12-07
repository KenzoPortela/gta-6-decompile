#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142343fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/audio/audio_142343d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b50c0 *class_1461b50c0::deleting_dtor(uint32_t a2)
{
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
