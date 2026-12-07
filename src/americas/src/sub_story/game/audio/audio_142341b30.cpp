#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341b30.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/audio/audio_142341940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b5680 *class_1461b5680::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
