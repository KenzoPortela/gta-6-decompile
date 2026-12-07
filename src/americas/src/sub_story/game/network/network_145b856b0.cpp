#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b856b0.h"
#include "americas/src/sub_story/game/stats/stats_141d97590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a300 *sub_145b856b0(void)
{
    struct class_14650a300 *v1;

    v1 = (struct class_14650a300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14650a300 *)(v1))->ctor();
    }
    return v1;
}
