#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446006e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14425e120.h"
#include "americas/src/sub_story/game/task/ai_1446004b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647610 *sub_1446006e0(void)
{
    struct class_146647610 *v1;

    v1 = (struct class_146647610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146647610 *)(v1))->ctor();
    }
    return v1;
}
