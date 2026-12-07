#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143178200.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/animation/animation_143178120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cf5e0 *class_1463cf5e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
