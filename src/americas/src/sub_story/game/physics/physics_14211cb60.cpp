#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cb60.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct class_1466810b0 *sub_14211cb60(void)
{
    struct class_1466810b0 *v1;

    v1 = (struct class_1466810b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466810b0 *)(v1))->ctor();
    }
    return v1;
}
