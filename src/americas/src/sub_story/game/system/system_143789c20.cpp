#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789c20.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1459612c0.h"

struct class_146509520 *sub_143789c20(void)
{
    struct class_146509520 *v1;

    v1 = (struct class_146509520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146509520 *)(v1))->ctor();
    }
    return v1;
}
