#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635a710 *sub_142ce6700(void)
{
    struct class_14635a710 *v1;

    v1 = (struct class_14635a710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635a710;
    }
    return v1;
}
