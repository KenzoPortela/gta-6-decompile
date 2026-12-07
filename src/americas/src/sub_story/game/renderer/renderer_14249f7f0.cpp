#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f7f0.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/scene/scene_14100d7d0.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f67e0 *class_1461f67e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
