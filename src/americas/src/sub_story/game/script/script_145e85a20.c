#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e85a20.h"
#include "americas/src/sub_story/game/stats/stats_14493fa90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a25e0 *sub_145e85a20(void)
{
    struct class_1466a25e0 *v1;

    v1 = (struct class_1466a25e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a25e0;
    }
    return v1;
}
