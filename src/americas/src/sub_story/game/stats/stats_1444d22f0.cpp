#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d22f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1444d22f0(struct s_1444d22f0_0 *a1, uint128_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    uint8_t local_188[20];
    uint8_t local_168[164];
    uint8_t local_b8[144];

    if (a1 != NULL) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_188 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_168)));
            *(ptr_u *)local_188 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_188[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_168)));
            v2 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_168[112] = 0;
            *(uint64_u *)&local_168[136] = v2;
            *(uint64_u *)&local_168[120] = 0;
            *(uint32_u *)&local_168[160] = 0xbf800000;
            *(uint32_u *)&local_168[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_188)), a2);
            sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 1);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_14184cce0(v1, ((struct s_140003340_34 *)(local_188)), ((struct class_1461bf888 *)(local_b8)));
        }
    }
    return;
}
