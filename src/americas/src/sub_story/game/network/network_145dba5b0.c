#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dba5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1409ea970.h"
#include "americas/src/sub_story/game/network/network_140d3aaf0.h"
#include "americas/src/sub_story/game/network/network_14109c180.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/script/script_14154dd50.h"
#include "americas/src/sub_story/game/task/ai_141738320.h"
#include "americas/src/sub_story/game/network/network_14209dd50.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df4400.h"
#include "americas/src/sub_story/game/network/network_143df6ad0.h"
#include "americas/src/sub_story/game/network/network_143df6b70.h"
#include "americas/src/sub_story/game/network/network_143df6c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145a10500.h"
#include "americas/src/sub_story/game/stats/stats_145efdfc0.h"

void sub_145dba5b0(void)
{
    uint64_t local_40;

    if (*(int32_u *)&g_1498c7180 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7180);
        if (*(uint32_u *)&g_1498c7180 == -1) {
            *(uint64_u *)&g_1498c6f90 = 0xffff0000;
            *(uint128_t *)&g_1498c6f80 = 0;
            *(uint32_u *)&g_1498c6f98 = 0xffffffff;
            *(uint128_u *)&g_1498c6f9c = 0;
            *(uint64_u *)&g_1498c6faa = 0;
            *(uint32_u *)&g_1498c6fb2 = 0xffff;
            *(uint16_u *)&g_1498c6fb6 = 0;
            *(uint32_u *)&g_1498c6fb8 = 0xffffffff;
            *(uint128_u *)&g_1498c6fbc = 0;
            *(uint64_u *)&g_1498c6fca = 0;
            *(uint32_u *)&g_1498c6fd2 = 0xffff;
            *(uint16_u *)&g_1498c6fd6 = 0;
            *(uint32_u *)&g_1498c6fd8 = 0xffffffff;
            *(uint128_u *)&g_1498c6fdc = 0;
            *(uint64_u *)&g_1498c6fea = 0;
            *(uint32_u *)&g_1498c6ff2 = 0xffff;
            *(uint16_u *)&g_1498c6ff6 = 0;
            *(uint32_u *)&g_1498c6ff8 = 0xffffffff;
            *(uint64_u *)&g_1498c700a = 0;
            *(uint128_u *)&g_1498c6ffc = 0;
            *(uint32_u *)&g_1498c7012 = 0xffff;
            *(uint16_u *)&g_1498c7016 = 0;
            *(uint32_u *)&g_1498c7018 = 0xffffffff;
            *(uint64_u *)&g_1498c702a = 0;
            *(uint128_u *)&g_1498c701c = 0;
            *(uint32_u *)&g_1498c7032 = 0xffff;
            *(uint16_u *)&g_1498c7036 = 0;
            *(uint32_u *)&g_1498c7038 = 0xffffffff;
            *(uint64_u *)&g_1498c704a = 0;
            *(uint128_u *)&g_1498c703c = 0;
            *(uint32_u *)&g_1498c7052 = 0xffff;
            *(uint16_u *)&g_1498c7056 = 0;
            *(uint32_u *)&g_1498c7058 = 0xffffffff;
            *(uint128_u *)&g_1498c705c = 0;
            *(uint64_u *)&g_1498c706a = 0;
            *(uint32_u *)&g_1498c7072 = 0xffff;
            *(uint16_u *)&g_1498c7076 = 0;
            *(uint32_u *)&g_1498c7078 = 0xffffffff;
            *(uint64_u *)&g_1498c708a = 0;
            *(uint128_u *)&g_1498c707c = 0;
            *(uint32_u *)&g_1498c7092 = 0xffff;
            *(uint16_u *)&g_1498c7096 = 0;
            *(uint32_u *)&g_1498c7098 = 0xffffffff;
            *(uint64_u *)&g_1498c70aa = 0;
            *(uint128_u *)&g_1498c709c = 0;
            *(uint32_u *)&g_1498c70b2 = 0xffff;
            *(uint16_u *)&g_1498c70b6 = 0;
            *(uint32_u *)&g_1498c70b8 = 0xffffffff;
            *(uint64_u *)&g_1498c70ca = 0;
            *(uint128_u *)&g_1498c70bc = 0;
            *(uint32_u *)&g_1498c70d2 = 0xffff;
            *(uint16_u *)&g_1498c70d6 = 0;
            *(uint32_u *)&g_1498c70d8 = 0xffffffff;
            *(uint64_u *)&g_1498c70ea = 0;
            *(uint128_u *)&g_1498c70dc = 0;
            *(uint32_u *)&g_1498c70f2 = 0xffff;
            *(uint16_u *)&g_1498c70f6 = 0;
            *(uint32_u *)&g_1498c70f8 = 0xffffffff;
            *(uint64_u *)&g_1498c710a = 0;
            *(uint128_u *)&g_1498c70fc = 0;
            *(uint32_u *)&g_1498c7112 = 0xffff;
            *(uint16_u *)&g_1498c7116 = 0;
            *(uint32_u *)&g_1498c7118 = 0xffffffff;
            *(uint64_u *)&g_1498c712a = 0;
            *(uint128_u *)&g_1498c711c = 0;
            *(uint32_u *)&g_1498c7132 = 0xffff;
            *(uint16_u *)&g_1498c7136 = 0;
            *(uint32_u *)&g_1498c7138 = 0xffffffff;
            *(uint64_u *)&g_1498c714a = 0;
            *(uint128_u *)&g_1498c713c = 0;
            *(uint32_u *)&g_1498c7152 = 0xffff;
            *(uint16_u *)&g_1498c7156 = 0;
            *(uint32_u *)&g_1498c7158 = 0xffffffff;
            *(uint64_u *)&g_1498c716a = 0;
            *(uint128_u *)&g_1498c715c = 0;
            *(uint32_u *)&g_1498c7172 = 0xffff;
            *(uint16_u *)&g_1498c7176 = 0;
            *(uint64_u *)&g_1498c7178 = 0xffffffff;
            sub_1455db934(&g_1498c7180);
        }
    }
    local_40 = 54;
    sub_14129d500(&g_1498c6f80, 0x5d09fe4c, &local_40, 0x80000006, 1, 1, sub_1409ea970, 20);
    local_40 = 433;
    sub_14129d500(&g_1498c6fa0, 0xe1d4c673, &local_40, 0x8000000b, 2, 1, sub_145a10500, 20);
    local_40 = 54;
    sub_14129d500(&g_1498c6fc0, 0xad40bff, &local_40, 0x80000014, 1, 1, sub_142bbcfe0, 0);
    local_40 = 54;
    sub_14129d500(&g_1498c6fe0, 0xd2936de6, &local_40, 0x80000014, 1, 1, sub_140d3aaf0, 0);
    local_40 = 49;
    sub_14129d500(&g_1498c7000, 0x2243bdce, &local_40, 0x8000000b, 1, 1, sub_14209dd50, 0);
    local_40 = 433;
    sub_14129d500(&g_1498c7020, 0x488220b7, &local_40, 0x80000011, 2, 1, sub_14109c180, 0);
    local_40 = 881;
    sub_14129d500(&g_1498c7040, 0x31f3b4b8, &local_40, 0x80000011, 3, 1, sub_145efdfc0, 0);
    local_40 = 6769;
    sub_14129d500(&g_1498c7080, 0x31f3b4b8, &local_40, 0x80000011, 4, 1, sub_143df4400, 0);
    local_40 = 2993;
    sub_14129d500(&g_1498c7060, 0x31f3b4b8, &local_40, 0x80000011, 3, 1, sub_142bbcfe0, 0);
    local_40 = 0x53b1;
    sub_14129d500(&g_1498c70a0, 0x31f3b4b8, &local_40, 0x80000011, 4, 1, sub_142bbcfe0, 0);
    local_40 = 118;
    sub_14129d500(&g_1498c70c0, 0x98dcef12, &local_40, 0x80000000, 2, 1, sub_14154dd50, 0);
    local_40 = 118;
    sub_14129d500(&g_1498c70e0, 0x98dcef12, &local_40, 0x80000000, 2, 1, sub_143df6ae0, 0);
    local_40 = 182;
    sub_14129d500(&g_1498c7100, 0x98dcef12, &local_40, 0x80000000, 2, 1, sub_143df6b70, 0);
    local_40 = 182;
    sub_14129d500(&g_1498c7120, 0x98dcef12, &local_40, 0x80000000, 2, 1, sub_143df6b70, 0);
    local_40 = 438;
    sub_14129d500(&g_1498c7140, 0x98dcef12, &local_40, 0x80000000, 2, 1, sub_143df6c60, 0);
    local_40 = 54;
    sub_14129d500(&g_1498c7160, 0x40c6a9eb, &local_40, 0x80000005, 1, 1, sub_141738320, 0);
    return;
}
