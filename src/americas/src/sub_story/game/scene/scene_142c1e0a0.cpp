#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1e0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145b14a40.h"

struct class_14634a6c8 *sub_142c1e0a0(void)
{
    struct class_14634a6c8 *v1;

    v1 = (struct class_14634a6c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14634a6c8 *)(v1))->ctor();
    }
    return v1;
}
