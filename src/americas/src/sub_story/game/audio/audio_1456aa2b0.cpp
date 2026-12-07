#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456aa2b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8310 *class_1465e8310::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
