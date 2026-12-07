#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0940.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_141d2a4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665e660 *sub_145ac0940(void)
{
    struct class_14665e660 *v1;

    v1 = (struct class_14665e660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14665e660 *)(v1))->ctor();
    }
    return v1;
}
