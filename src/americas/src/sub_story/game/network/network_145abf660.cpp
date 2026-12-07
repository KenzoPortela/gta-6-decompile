#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf660.h"
#include "americas/src/sub_story/game/scene/scene_141d29c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146725c20 *sub_145abf660(void)
{
    struct class_146725c20 *v1;

    v1 = (struct class_146725c20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146725c20 *)(v1))->ctor();
    }
    return v1;
}
