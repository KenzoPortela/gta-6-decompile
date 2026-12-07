#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e85a50.h"
#include "americas/src/sub_story/game/stats/stats_14493faa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a25c0 *sub_145e85a50(void)
{
    struct class_1466a25c0 *v1;

    v1 = (struct class_1466a25c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a25c0;
    }
    return v1;
}
