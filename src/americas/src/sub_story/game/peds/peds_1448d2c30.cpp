#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d2c30.h"
#include "americas/src/sub_story/game/system/system_14175b960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b1c270.h"

struct class_14668da10 *sub_1448d2c30(void)
{
    struct class_14668da10 *v1;

    v1 = (struct class_14668da10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14668da10 *)(v1))->ctor();
    }
    return v1;
}
