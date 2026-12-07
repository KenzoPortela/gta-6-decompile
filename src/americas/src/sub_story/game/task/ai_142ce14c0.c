#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce14c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635bf60 *sub_142ce14c0(void)
{
    struct class_14635bf60 *v1;

    v1 = (struct class_14635bf60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635bf60;
    }
    return v1;
}
