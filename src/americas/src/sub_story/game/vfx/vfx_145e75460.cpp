#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75460.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#include "americas/src/sub_story/game/animation/animation_14197ff70.h"
#include "americas/src/sub_story/game/script/script_14487a190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146689c00 *class_146689c00::deleting_dtor(uint32_t a2)
{
    ((struct class_146686de0 *)((struct class_146686de0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
