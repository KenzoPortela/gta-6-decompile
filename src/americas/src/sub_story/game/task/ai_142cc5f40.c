#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc5f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146365a80 *sub_142cc5f40(void)
{
    struct class_146365a80 *v1;

    v1 = (struct class_146365a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146365a80;
    }
    return v1;
}
