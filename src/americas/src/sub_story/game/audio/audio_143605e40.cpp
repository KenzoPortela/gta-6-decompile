#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605e40.h"
#include "americas/src/sub_story/game/audio/audio_143605dd0.h"
#include "americas/src/sub_story/game/animation/animation_14367e710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a0d0 *class_14647a0d0::deleting_dtor(uint32_t a2)
{
    ((struct class_146485240 *)((struct class_146485240 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
