#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0880.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_141d2a260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665f810 *sub_145ac0880(void)
{
    struct class_14665f810 *v1;

    v1 = (struct class_14665f810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14665f810 *)(v1))->ctor();
    }
    return v1;
}
