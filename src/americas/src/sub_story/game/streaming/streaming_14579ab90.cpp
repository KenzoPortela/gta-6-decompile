#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ab90.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/animation/animation_142003610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d84e0 *class_1463d84e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
