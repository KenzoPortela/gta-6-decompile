#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143601a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a6e0 *sub_143601a30(void)
{
    struct class_14647a6e0 *v1;

    v1 = (struct class_14647a6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a6e0;
    }
    return v1;
}
