#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad60e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d31120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ca910 *sub_145ad60e0(void)
{
    struct class_1466ca910 *v1;

    v1 = (struct class_1466ca910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466ca910 *)(v1))->ctor();
    }
    return v1;
}
