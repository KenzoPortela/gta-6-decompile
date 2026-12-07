#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a16a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a93e0.h"

struct class_1465a2e78 *sub_1440a16a0(void)
{
    struct class_1465a2e78 *v1;

    v1 = (struct class_1465a2e78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465a2e78 *)(v1))->ctor();
    }
    return v1;
}
