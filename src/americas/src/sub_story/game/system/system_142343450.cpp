#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142343450.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142343150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b3da0 *class_1461b3da0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bcd90 *)((struct class_1461bcd90 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
