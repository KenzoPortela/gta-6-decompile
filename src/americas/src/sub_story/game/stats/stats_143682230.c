#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143682230.h"
#include "americas/src/sub_story/game/task/ai_1412fcaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484450 *sub_143682230(void)
{
    struct class_146484450 *v1;

    v1 = (struct class_146484450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146484450;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
