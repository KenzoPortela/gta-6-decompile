#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a860.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/camera/camera_14178ad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638b170 *class_14638b170::deleting_dtor(uint32_t a2)
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
