#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a41c40.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_141a41590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce878 *class_1465ce878::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
