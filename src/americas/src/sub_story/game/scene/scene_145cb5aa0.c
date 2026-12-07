#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb5aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cb5aa0(void)
{
    v256_t v1;
    uint128_t v2;
    struct s_1452b8c20_3 *v3;
    uint8_t local_48[64];

    v1 = *(v256_t *)&g_14766b120;
    v2 = *(uint128_t *)&g_14766b150;
    v3 = *(ptr_u *)&g_14766b1d8;
    *(uint128_t *)&local_48[48] = 0;
    *(v256_u *)local_48 = v1;
    *(uint128_t *)&local_48[32] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 8, local_48, v3, 0, 0, 0, 0);
    return;
}
