#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ab5d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145baf100.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"

uint64_t sub_144ab5d70(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_78 = a3;
    sub_145d53770(local_70, &local_78, a4);
    if ((uint8_t)sub_1413a4ce0(local_58) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_38 = 1;
        *(uint128_t *)&local_38[16] = *(uint128_t *)a1;
        sub_145baf100(a2 & 3, local_38, local_58);
    }
    v1 = *(uint64_u *)&local_70[16];
    sub_140d95680(local_58);
    if (*(uint64_u *)local_70 != 0) {
        sub_145171ef0(*(uint32_u *)&local_70[8]);
    }
    return v1;
}
