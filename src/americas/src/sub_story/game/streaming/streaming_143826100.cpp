#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143826100.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146513df0 *sub_143826100(void)
{
    struct class_146513df0 *v1;

    v1 = (struct class_146513df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != NULL) {
        ((struct class_146513df0 *)(v1))->ctor();
    }
    return v1;
}
