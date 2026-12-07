#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1df20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/task/ai_141d12480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142a1df20(void *a1)
{
    struct s_142a1df20_35 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_30[17];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
        sub_141d12480(&g_147bc5d20, local_30, a1);
        if (*(uint8_t *)&local_30[16] == 1) {
            v3 = *(uint32_u *)&local_30[12];
            v4 = (uint64_t)(v3 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v3 & 0xf) << 3);
            *(uint32_u *)(v4 + 16) = *(uint32_u *)a1;
            *(uint32_u *)(v4 + 20) = v2;
        }
    }
    return;
}
