#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca4e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416acab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145873920.h"

struct class_14671d270 *sub_144ca4e00(void)
{
    struct class_14671d270 *v1;

    v1 = (struct class_14671d270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671d270 *)(v1))->ctor();
    }
    return v1;
}
