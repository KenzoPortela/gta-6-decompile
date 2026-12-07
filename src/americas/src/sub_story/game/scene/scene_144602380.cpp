#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144602380.h"
#include "americas/src/sub_story/game/weapons/weapons_141b76c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a474c0.h"

struct class_146646910 *sub_144602380(void)
{
    struct class_146646910 *v1;

    v1 = (struct class_146646910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146646910 *)(v1))->ctor();
    }
    return v1;
}
