#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141d2fe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ad8a0 *sub_145ad5b40(void)
{
    struct class_1465ad8a0 *v1;

    v1 = (struct class_1465ad8a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465ad8a0 *)(v1))->ctor();
    }
    return v1;
}
