#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146674710 *sub_142647190(void)
{
    struct class_146674710 *v1;

    v1 = (struct class_146674710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146674710;
    }
    return v1;
}
