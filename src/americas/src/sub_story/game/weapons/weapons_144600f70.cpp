#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144600f70.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1459976b0.h"

struct class_1466471a0 *sub_144600f70(void)
{
    struct class_1466471a0 *v1;

    v1 = (struct class_1466471a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466471a0 *)(v1))->ctor();
    }
    return v1;
}
