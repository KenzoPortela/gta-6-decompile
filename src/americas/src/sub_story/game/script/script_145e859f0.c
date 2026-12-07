#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e859f0.h"
#include "americas/src/sub_story/game/stats/stats_14493fa80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2600 *sub_145e859f0(void)
{
    struct class_1466a2600 *v1;

    v1 = (struct class_1466a2600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2600;
    }
    return v1;
}
