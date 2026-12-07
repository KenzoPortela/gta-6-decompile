#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f8fd70(void)
{
    struct s_141f8fd70_34 *v1;
    struct s_141f8fd70_36 *v2;
    uint8_t local_6[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    if (v1 != NULL) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_6 = 0xffffffff;
            *(uint16_u *)&local_6[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_6, 259);
        }
    }
    return;
}
