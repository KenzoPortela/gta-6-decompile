#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144617900.h"
#include "americas/src/sub_story/game/weapons/weapons_144217a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26370.h"

struct class_1466416e0 *sub_144617900(void)
{
    struct class_1466416e0 *v1;

    v1 = (struct class_1466416e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1466416e0 *)(v1))->ctor();
    }
    return v1;
}
