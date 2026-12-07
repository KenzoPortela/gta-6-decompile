#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635fc90 *sub_142cd5e80(void)
{
    struct class_14635fc90 *v1;

    v1 = (struct class_14635fc90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635fc90;
        v1->f0x14_32 = 0;
    }
    return v1;
}
