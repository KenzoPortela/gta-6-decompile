#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7b70.h"
#include "americas/src/sub_story/game/scene/scene_141db0de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146667ac0 *sub_145ba7b70(void)
{
    struct class_146667ac0 *v1;

    v1 = (struct class_146667ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(864, 8);
    if (v1 != NULL) {
        ((struct class_146667ac0 *)(v1))->ctor();
    }
    return v1;
}
