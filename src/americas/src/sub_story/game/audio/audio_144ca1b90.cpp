#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ca1b90.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"
#include "americas/src/sub_story/game/peds/peds_1416a9ff0.h"
#include "americas/src/sub_story/game/audio/audio_14322d380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a100 *class_14671a100::deleting_dtor(uint32_t a2)
{
    ((struct class_146719ff0 *)((struct class_146719ff0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
