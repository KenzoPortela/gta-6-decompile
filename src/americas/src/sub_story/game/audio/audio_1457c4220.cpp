#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c4220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

struct class_1463425e0 *sub_1457c4220(uint8_t a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1;
    struct class_1463425e0 *v2;
    uint8_t local_448[128];
    uint8_t local_3c8[68];
    uint8_t local_98[128];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    v1 = a1 ^ 1;
    if (*(uint32_u *)&local_3c8[64] != v1) {
        *(uint32_u *)&local_3c8[64] = v1;
    }
    if (a2 != NULL) {
        sub_14013d820(((struct class_1464029b0 *)(local_448)), a2, 0);
        *(uint128_t *)&local_448[112] = 0;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_448)), ((struct s_14005d3e0_40 *)(local_98))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(local_98)), ((struct s_140792d60_1 *)(local_448)));
            *(uint128_t *)&local_98[112] = *(uint128_t *)&local_448[112];
        }
    }
    v2 = (struct class_1463425e0 *)sub_14130ca10();
    ((struct class_1463425e0 *)(v2))->ctor(((struct s_141416500_1 *)(local_3c8)));
    sub_1457c4300(((struct class_1463ca1c0 *)(v2)), 30);
    sub_1457c4300(((struct class_1463ca1c0 *)(v2)), 12);
    sub_1457c4300(((struct class_1463ca1c0 *)(v2)), 2);
    return v2;
}
