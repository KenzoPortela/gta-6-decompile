#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

void sub_145d15a80(void *a1, void *a2, uint8_t a3)
{
    uint16_t v1, v4;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_40[32];

    sub_14140f340(local_40);
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint64_u *)&g_147c86170;
    v3 = *(uint8_t *)&g_149c3d7e4;
    v4 = *(uint16_u *)&g_149188c68;
    *(uint64_u *)local_40 = *(uint64_u *)(a2 + ((uint64_t)((*(uint32_u *)(a1 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) << 3) + 352);
    *(uint32_u *)&local_40[24] = 0;
    *(uint32_u *)&local_40[27] = 0;
    *(uint8_t *)&local_40[31] = 55;
    *(uint64_u *)&local_40[8] = v2;
    *(uint16_u *)&local_40[22] = 2564;
    *(uint8_t *)&local_40[20] = v3;
    *(uint16_u *)&local_40[16] = v1;
    *(uint16_u *)&local_40[18] = v4;
    *(uint64_u *)&g_147c86178 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_40, (uint8_t)v1, v3);
    return;
}
