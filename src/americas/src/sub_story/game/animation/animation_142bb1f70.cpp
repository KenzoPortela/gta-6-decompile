#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1f70.h"
#include "americas/src/sub_story/game/animation/animation_142bb1c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d698 *class_14633d698::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d6a0 *)((struct class_14633d6a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
