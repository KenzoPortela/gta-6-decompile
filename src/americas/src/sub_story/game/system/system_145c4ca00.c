#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4ca00.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/system/system_141e68090.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_145c4ca00(uint32_t a1, uint32_t a2, struct s_145c4ca00_2 *a3)
{
    struct s_141e68090_0 *v1;
    uint32_t v2;
    uint8_t local_60[7];
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_141adaaf0(local_58);
    v1 = (struct s_141e68090_0 *)sub_14546c500();
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v2 = a3->f0x3_32;
    *(uint32_u *)local_60 = a3->f0x0_32;
    *(uint32_u *)&local_60[3] = v2;
    sub_141e68090(v1, a1, a2, local_60, local_48);
    sub_141adabc0(local_58);
    return;
}
