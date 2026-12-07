#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640b140 *sub_143410250(void)
{
    struct class_14640b140 *v1;

    v1 = (struct class_14640b140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640b140;
    }
    return v1;
}
