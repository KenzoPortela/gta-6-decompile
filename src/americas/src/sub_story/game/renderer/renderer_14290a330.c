#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a330.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

uint64_t sub_14290a330(struct s_14290a330_0 *a1, struct s_1432adc20_0 *a2, struct s_1432adc20_1 *a3, struct s_1432adc20_3 *a4)
{
    uint64_t v1, v2;
    uint8_t local_38[24];

    if ((uint8_t)sub_140118b80(a1) == 0 || ((a4 == NULL) | ((a3 == NULL) | (a2 == NULL))) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x50_64;
        *(uint128_t *)local_38 = *(uint128_t *)((void *)a1 + 64);
        *(uint64_u *)&local_38[16] = v2;
        v1 = sub_1432adc20(a2, a3, local_38, a4);
    }
    return v1;
}
