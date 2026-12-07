#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28000.h"
#include "americas/src/sub_story/game/stats/stats_14209eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a523a0.h"

struct class_146559960 *sub_143e28000(void)
{
    struct class_146559960 *v1;

    v1 = (struct class_146559960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146559960 *)(v1))->ctor();
    }
    return v1;
}
