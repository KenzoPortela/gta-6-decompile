#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143e2cf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145aabfd0.h"

struct class_146559780 *sub_143e2cf00(void)
{
    struct class_146559780 *v1;

    v1 = (struct class_146559780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 16);
    if (v1 != NULL) {
        ((struct class_146559780 *)(v1))->ctor();
    }
    return v1;
}
