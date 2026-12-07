#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e762b0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594cf40.h"

struct class_14668b010 *class_14668b010::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
