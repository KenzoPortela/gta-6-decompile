#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c4a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/scene/scene_141e49eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"

void sub_145c4a900(void)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[17];

    *(v256_u *)&g_1480098b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148009890 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148009870 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1480098d0 = 3;
    *(uint8_t *)&g_1480098d4 = 0;
    *(v256_u *)&g_1480098d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1480098f8 = 3;
    *(uint8_t *)&g_1480098fc = 0;
    *(v256_u *)&g_148009900 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148009920 = 3;
    *(uint8_t *)&g_148009924 = 0;
    *(v256_u *)&g_148009928 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148009948 = 3;
    *(uint8_t *)&g_14800994c = 0;
    *(uint8_t *)&g_148009950 = 0;
    *(uint128_u *)&g_148009958 = 0;
    *(v256_u *)&g_148009970 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148009990 = 0;
    *(uint32_u *)&g_148009990 = 2;
    *(uint64_u *)&g_1480099a0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1480099a0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148009a30 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_148009a30 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148009ac0 = 127;
    *(uint32_u *)&g_148009ac8 = 0;
    local_24 = 0;
    *(uint32_u *)&g_148009ad4 = 1000;
    sub_141e49eb0(&g_148009990, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v1 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v1 & 0xf) << 3) + 16) = 0x100000000;
    }
    return;
}
