#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0f870.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_14652d5d0 *class_14652d5d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
