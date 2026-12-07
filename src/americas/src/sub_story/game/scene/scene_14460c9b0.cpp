#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14460c9b0.h"
#include "americas/src/sub_story/game/network/network_142103f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a0ac10.h"

struct class_146643a30 *sub_14460c9b0(void)
{
    struct class_146643a30 *v1;

    v1 = (struct class_146643a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146643a30 *)(v1))->ctor();
    }
    return v1;
}
