#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b97b20.h"
#include "americas/src/sub_story/game/stats/stats_141cb5f90.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531508 *sub_143b97b20(void)
{
    struct class_146531508 *v1;

    v1 = (struct class_146531508 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146531508;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
