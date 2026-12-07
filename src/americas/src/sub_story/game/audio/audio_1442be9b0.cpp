#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be9b0.h"
#include "americas/src/sub_story/game/audio/audio_1442be940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

struct class_1465d80b0 *class_1465d80b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
