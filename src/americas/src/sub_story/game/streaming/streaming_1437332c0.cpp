#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437332c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14154f750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b61ae0.h"

struct class_1464eeac0 *sub_1437332c0(void)
{
    struct class_1464eeac0 *v1;

    v1 = (struct class_1464eeac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1464eeac0 *)(v1))->ctor();
    }
    return v1;
}
