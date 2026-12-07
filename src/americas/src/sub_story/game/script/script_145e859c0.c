#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e859c0.h"
#include "americas/src/sub_story/game/stats/stats_14493fa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2620 *sub_145e859c0(void)
{
    struct class_1466a2620 *v1;

    v1 = (struct class_1466a2620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2620;
    }
    return v1;
}
