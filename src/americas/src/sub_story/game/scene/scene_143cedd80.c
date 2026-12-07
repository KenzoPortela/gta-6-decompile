#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cedd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146542d28 *sub_143cedd80(void)
{
    struct class_146542d28 *v1;

    v1 = (struct class_146542d28 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146542d28;
    }
    return v1;
}
