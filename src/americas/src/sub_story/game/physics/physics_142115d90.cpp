#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115d90.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/system/system_1407630a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667cfd0 *class_14667cfd0::deleting_dtor(uint32_t a2)
{
    ((struct class_14667aee0 *)((struct class_14667aee0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
