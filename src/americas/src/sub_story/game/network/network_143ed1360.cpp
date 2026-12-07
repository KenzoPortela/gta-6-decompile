#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed1360.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eae90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f3f0 *sub_143ed1360(void)
{
    struct class_14655f3f0 *v1;

    v1 = (struct class_14655f3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14655f3f0 *)(v1))->ctor();
    }
    return v1;
}
