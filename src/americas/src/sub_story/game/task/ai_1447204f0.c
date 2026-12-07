#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1447204f0.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1447204f0(struct class_14666e300 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_138[32];
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[52];

    v1 = (void *)a1 + 280;
    if ((a1->f0x134_8 & 4) == 0) {
        local_e8 = *(uint128_t *)a3;
        local_108 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_108, local_f8);
        sub_140eda650(local_d8, a2, local_f8, &local_e8);
        *(uint32_u *)&local_d8[48] = 0x41200000;
        sub_140edb250(v1, local_d8);
    }
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1405ea970(v1, &local_110, local_10c, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) == 0) {
        v2 = 0;
    } else {
        sub_140c47c80(v1);
        v2 = local_110;
    }
    return v2;
}
