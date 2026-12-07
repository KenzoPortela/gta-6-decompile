#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144600dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650040 *sub_144600dd0(void)
{
    struct class_146650040 *v1;

    v1 = (struct class_146650040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146650040;
    }
    return v1;
}
