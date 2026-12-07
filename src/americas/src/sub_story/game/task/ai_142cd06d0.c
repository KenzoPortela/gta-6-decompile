#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd06d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361340 *sub_142cd06d0(void)
{
    struct class_146361340 *v1;

    v1 = (struct class_146361340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361340;
    }
    return v1;
}
