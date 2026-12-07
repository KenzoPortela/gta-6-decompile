#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6b50.h"
#include "americas/src/sub_story/game/task/ai_141d31d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634d530 *sub_145ad6b50(void)
{
    struct class_14634d530 *v1;

    v1 = (struct class_14634d530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (v1 != NULL) {
        ((struct class_14634d530 *)(v1))->ctor();
    }
    return v1;
}
