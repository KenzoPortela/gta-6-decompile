#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140c1d5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146470d20 *class_146470d20::deleting_dtor(uint32_t a2)
{
    ((struct class_14646f650 *)((struct class_14646f650 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
