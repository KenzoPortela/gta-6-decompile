#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142237d50.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/stats/stats_141d77d90.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/text/text_142236690.h"

void sub_142237d50(void)
{
    struct s_142237d50_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_58[58];
    uint8_t local_1e[30];

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        v1 = (struct s_142237d50_32 *)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011e4)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142237d50_32 *)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011e4)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011e4)), (uint64_t)(&v1));
            }
        }
    }
    *(uint64_u *)&local_58[41] = 0xa061808efcf0511;
    *(uint64_u *)&local_58[49] = 0xae131c1dd80a1c08;
    *(uint64_u *)&local_58[32] = 0xe0cbd50902fc0cf7;
    *(uint64_u *)&local_58[40] = 0x61808efcf05110d;
    *(uint8_t *)&local_58[57] = 1;
    v2 = 0;
    v3 = 106;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 58) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 25);
    sub_141df7a90(((uint64_t)(local_1e)));
    if (*(uint8_t *)&local_58[57] == 1) {
        v5 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_58 + v5 + 83) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
