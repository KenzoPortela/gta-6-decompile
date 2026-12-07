#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894f50.h"
#include "americas/src/sub_story/game/stats/stats_141ba2c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a8e50 *sub_145894f50(void)
{
    struct class_1466a8e50 *v1;

    v1 = (struct class_1466a8e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (v1 != NULL) {
        ((struct class_1466a8e50 *)(v1))->ctor();
    }
    return v1;
}
