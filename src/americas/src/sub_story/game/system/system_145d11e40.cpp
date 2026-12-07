#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d11e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_141e67b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383ca0 *class_146383ca0::deleting_dtor(uint32_t a2)
{
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
