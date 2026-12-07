#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446182e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_1446182a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641440 *class_146641440::deleting_dtor(uint32_t a2)
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
