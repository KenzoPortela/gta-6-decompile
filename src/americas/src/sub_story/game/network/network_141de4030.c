#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de4030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/network/network_1407e92f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_143e3fbf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145e131e0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

int32_t sub_141de4030(struct s_141de4030_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7;
    int32_t v5;
    bool v6;
    uint32_t local_40;
    uint32_t local_3c;

    if (*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    sub_140875aa0();
    sub_145e131e0();
    v1 = a1->f0x114_32;
    v2 = *(uint32_u *)&g_1485642b4;
    *(uint32_u *)&g_148fdc560 = v1;
    v3 = a1->f0x118_32;
    local_3c = 1;
    local_40 = 1;
    *(uint32_u *)&g_1491ac9fc = v3;
    sub_143e3fbf0(v2, &local_3c, &local_40);
    v4 = local_3c;
    v5 = local_40;
    *(uint32_u *)&g_1499fecf8 = (int32_t)(v4 * v1) / v5;
    *(uint32_u *)&g_1499fecfc = (int32_t)(v4 * v3) / v5;
    sub_1407e92f0(&g_1499fecf8, &g_1499fecfc, &g_148fdc558, &g_148fdc55c, v1, v3);
    v6 = *(uint8_t *)&g_14a9438f4 == 0;
    *(uint32_u *)&g_1492d7924 = *(uint32_u *)(v6 ? (uint64_t)&g_148fdc560 : (uint64_t)a1 + 308);
    v7 = *(uint32_u *)(v6 ? (uint64_t)&g_1491ac9fc : (uint64_t)a1 + 312);
    *(uint32_u *)&g_1492d7928 = v7;
    return v7;
}
