#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb1c30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141d02380.h"
#include "americas/src/sub_story/game/network/network_141f680e0.h"
#include "americas/src/sub_story/game/animation/animation_142225ec0.h"

int16_t sub_141bb1c30(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v6;
    uint32_t v3, v5, v7;
    struct s_141bb1c30_32 *v4;
    uint32_t local_54;
    uint8_t local_50[52];

    v1 = a1 != 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 != 0) & v1) != 1) {
        return v2;
    }
    v3 = *(uint32_u *)&g_147127460;
    if (v3 > 31) {
        return v2;
    }
    local_54 = 0;
    v4 = (struct s_141bb1c30_32 *)sub_142225ec0(a2, &local_54);
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_147127468;
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = a1;
        *(uint32_u *)&local_50[16] = 0;
        *(uint32_u *)&local_50[20] = v3;
        *(uint64_u *)&local_50[24] = 0;
        *(uint32_u *)&local_50[32] = v5;
        *(uint32_u *)&local_50[36] = a2;
        *(uint64_u *)&local_50[40] = 0;
        *(uint32_u *)&local_50[48] = 0;
        sub_141d02380(local_50);
        sub_142225ec0(a2, &local_54);
        v6 = *(uint32_u *)&g_147127468;
    } else {
        v4->f0x8_64 = a1;
        v7 = *(uint32_u *)&g_147127468;
        v4->f0x20_32 = v4->f0x20_32 | v7;
        v6 = v7;
    }
    v2 = sub_141f680e0(&g_147127590, v6, local_54);
    return v2;
}
