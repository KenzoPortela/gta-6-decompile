#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d2200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1444d2200(struct s_1444d2200_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    uint8_t local_178[20];
    uint8_t local_158[164];
    uint8_t local_a8[144];

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_178 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_158)));
            *(ptr_u *)local_178 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_178[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_158)));
            v2 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_158[112] = 0;
            *(uint64_u *)&local_158[136] = v2;
            *(uint64_u *)&local_158[120] = 0;
            *(uint32_u *)&local_158[160] = 0xbf800000;
            *(uint32_u *)&local_158[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_178)), 0);
            sub_141980e20(((struct class_1466e16d8 *)(local_178)), a2);
            sub_14087ac80(((struct class_1466e16d8 *)(local_178)), 1);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
            sub_14184cce0(v1, ((struct s_140003340_34 *)(local_178)), ((struct class_1461bf888 *)(local_a8)));
        }
    }
    return;
}
