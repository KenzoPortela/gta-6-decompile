#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2ae0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

int8_t sub_1452d2ae0(struct s_1452d2ae0_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2, v4;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    v3 = ((uint64_t)((int64_t)v2 * -2004318071) >> 32) + v1 - 1;
    v4 = v2 - (((int32_t)v3 >> 5) + (v3 >> 31)) * 60;
    return *(uint32_u *)&g_14a943768 == *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)(v4 > -1 ? v4 : v4 + 60) * 24 + 28);
}
