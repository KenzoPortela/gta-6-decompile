#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a710.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/script/script_1416a6eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146385480 *class_146385480::deleting_dtor(uint32_t a2)
{
    ((struct class_146385460 *)((struct class_146385460 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
