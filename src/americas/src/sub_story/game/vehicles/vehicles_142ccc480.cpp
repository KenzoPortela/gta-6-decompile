#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c10.h"

struct class_14634fe00 *sub_142ccc480(void)
{
    struct class_14634fe00 *v1;

    v1 = (struct class_14634fe00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14634fe00 *)(v1))->ctor();
    }
    return v1;
}
