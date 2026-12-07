#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6d30.h"
#include "americas/src/sub_story/game/task/ai_141d32380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ae40 *sub_145ad6d30(void)
{
    struct class_14641ae40 *v1;

    v1 = (struct class_14641ae40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14641ae40 *)(v1))->ctor();
    }
    return v1;
}
