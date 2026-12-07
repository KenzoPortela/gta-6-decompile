#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb1cf0.h"
#include "americas/src/sub_story/game/animation/animation_141bb1c30.h"
#include "americas/src/sub_story/game/audio/audio_141d02380.h"
#include "americas/src/sub_story/game/network/network_141f680e0.h"
#include "americas/src/sub_story/game/animation/animation_142225ec0.h"

struct s_141bb1cf0_16 *sub_141bb1cf0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141bb1cf0_16 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint32_t local_5c;
    uint8_t local_58[52];

    local_5c = 0;
    v1 = (struct s_141bb1cf0_16 *)sub_142225ec0(a2, &local_5c);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_147127464;
        v3 = *(uint32_u *)&g_147127460;
        *(uint64_u *)local_58 = a1;
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)&local_58[16] = v3;
        *(uint32_u *)&local_58[20] = 0;
        *(uint32_u *)&local_58[24] = v2;
        *(uint64_u *)&local_58[28] = 0;
        *(uint32_u *)&local_58[36] = a2;
        *(uint64_u *)&local_58[40] = 0;
        *(uint32_u *)&local_58[48] = 0;
        ((void (*)(FD_ANYARGS))sub_141d02380)(local_58, (uint8_t)v3);
        v1 = (struct s_141bb1cf0_16 *)sub_142225ec0(a2, &local_5c);
        v4 = *(uint32_u *)&g_147127464;
    } else {
        v1->f0x0_64 = a1;
        v5 = *(uint32_u *)&g_147127464;
        v1->f0x18_32 = v1->f0x18_32 | v5;
        v4 = v5;
    }
    if (a3 != 0) {
        v1->f0x1c_32 = v1->f0x1c_32 | (uint32_t)v4;
    }
    sub_141f680e0(&g_147127588, v4, local_5c);
    return v1;
}
