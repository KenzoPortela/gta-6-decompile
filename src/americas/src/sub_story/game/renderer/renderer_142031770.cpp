#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140bb8ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14646e360 *class_14646e360::deleting_dtor(uint32_t a2)
{
    ((struct class_14646da30 *)((struct class_14646da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
