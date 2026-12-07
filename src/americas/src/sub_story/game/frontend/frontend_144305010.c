#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144305010.h"
#include "americas/src/sub_story/game/stats/stats_141a93110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4870 *sub_144305010(void)
{
    struct class_1465d4870 *v1;

    v1 = (struct class_1465d4870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4870;
    }
    return v1;
}
