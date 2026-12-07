#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146373370 *sub_142d39200(void)
{
    struct class_146373370 *v1;

    v1 = (struct class_146373370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146373370;
    }
    return v1;
}
