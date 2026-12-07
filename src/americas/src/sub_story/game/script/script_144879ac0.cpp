#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#include "americas/src/sub_story/game/animation/animation_14197ff70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146686de0 *sub_144879ac0(struct class_146686de0 *a1, uint32_t a2)
{
    ((struct class_146686de0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
