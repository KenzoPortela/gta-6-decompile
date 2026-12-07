#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600720.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad71e0.h"

struct class_146647580 *sub_144600720(void)
{
    struct class_146647580 *v1;

    v1 = (struct class_146647580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146647580 *)(v1))->ctor();
    }
    return v1;
}
