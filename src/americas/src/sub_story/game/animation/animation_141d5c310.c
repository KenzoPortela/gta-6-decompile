#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141d5c310(struct s_1400f9050_1 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_88[65];
    uint128_t local_38;

    sub_1400f9050(local_88, a1);
    if (*(uint32_u *)local_88 != 0 || *(uint32_u *)&local_88[4] != 0 || *(uint64_u *)&local_88[16] != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_88[8] == 0;
    }
    if (v1 != 0 && *(uint32_u *)&local_88[24] == 0 && *(uint32_u *)&local_88[28] == 0 && *(uint64_u *)&local_88[32] == 0 && *(uint32_u *)&local_88[40] == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_88[48])) & 7) == 0 && *(uint8_t *)&local_88[64] == 0) {
            return 0;
        }
    }
    *(uint64_u *)&local_88[32] = a4;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_88[44] = *(uint32_u *)v2;
    local_38 = *(uint128_t *)a2;
    v3 = sub_144f93fb0(&local_38, local_88, a3);
    return v3;
}
