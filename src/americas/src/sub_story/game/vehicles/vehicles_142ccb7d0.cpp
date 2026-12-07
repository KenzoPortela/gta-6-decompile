#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb7d0.h"
#include "americas/src/sub_story/game/task/ai_142cbd2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25ad0.h"

struct class_146350040 *sub_142ccb7d0(void)
{
    struct class_146350040 *v1;

    v1 = (struct class_146350040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146350040 *)(v1))->ctor();
    }
    return v1;
}
