#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/task/ai_143922ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142065370(void)
{
    uint16_t v1;
    bool v2;
    struct s_142065370_35 *v3;
    uint32_t v4, v6, v8;
    struct s_142065370_36 *v5;
    uint64_t v7;
    uint8_t local_20[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_20 = 0;
    *(uint8_t *)&local_20[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_20 = (void *)&g_14aad4568;
        sub_1400fd6e0(&g_14aad4568);
    }
    v3 = *(ptr_u *)&g_149095b00;
    if ((uint16_t)v3->f0x14_32 != 0) {
        v4 = 0;
        v5 = *(ptr_u *)&g_14abbf348;
        do {
            v6 = *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint16_t)v4 << 2));
            v7 = v5->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
                if (*(uint64_u *)v7 != 0) goto continue_b7;
            }
            sub_143923900(v3, (uint16_t)v4);
            v3 = *(ptr_u *)&g_149095b00;
            v4 = v4 - 1;
            v5 = *(ptr_u *)&g_14abbf348;
        continue_b7:
            v8 = v4 + 1;
            v4 = v8;
        } while ((uint16_t)v4 < (uint16_t)v3->f0x14_32);
    }
    if (!v2) {
        sub_14098cf70(local_20);
    }
    return;
}
