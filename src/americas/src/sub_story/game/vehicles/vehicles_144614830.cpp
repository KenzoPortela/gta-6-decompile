#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144614830.h"
#include "americas/src/sub_story/game/animation/animation_1408e0280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7e90.h"

struct class_1466420c0 *sub_144614830(void)
{
    struct class_1466420c0 *v1;

    v1 = (struct class_1466420c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466420c0 *)(v1))->ctor();
    }
    return v1;
}
