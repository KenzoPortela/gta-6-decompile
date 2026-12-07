#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc4f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146366140 *sub_142cc4f40(void)
{
    struct class_146366140 *v1;

    v1 = (struct class_146366140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146366140;
    }
    return v1;
}
