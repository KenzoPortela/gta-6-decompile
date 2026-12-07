#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144618350.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466413e0 *sub_144618350(void)
{
    struct class_1466413e0 *v1;

    v1 = (struct class_1466413e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1466413e0 *)(v1))->ctor();
    }
    return v1;
}
