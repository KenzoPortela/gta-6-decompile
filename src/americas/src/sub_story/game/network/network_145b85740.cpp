#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85740.h"
#include "americas/src/sub_story/game/stats/stats_141d97740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a040 *sub_145b85740(void)
{
    struct class_14650a040 *v1;

    v1 = (struct class_14650a040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14650a040 *)(v1))->ctor();
    }
    return v1;
}
