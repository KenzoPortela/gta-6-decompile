#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146335790 *sub_145872fa0(void)
{
    struct class_146335790 *v1;

    v1 = (struct class_146335790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146335790 *)(v1))->ctor();
    }
    return v1;
}
