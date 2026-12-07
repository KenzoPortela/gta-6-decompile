#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd2360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"

void sub_141dd2360(struct class_1466e56b8 *a1, uint32_t a2, struct s_140367250_1 *a3, struct s_142463040_1 *a4, uint64_t a5)
{
    struct s_141dd2360_32 *v1;
    uint64_t v2, v3, v5;
    struct s_141dd2360_33 *v4;
    uint8_t local_278[88];
    uint8_t local_220[504];

    v1 = (struct s_141dd2360_32 *)a5;
    if (v1->f0x31_8 == 0 && v1->f0x33_8 == 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        if (0.5f > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f) {
            sub_1424675f0(((struct class_1466e56c0 *)(a1)), a2, ((struct s_1424665e0_1 *)(v1)), a4);
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(a1))) != 0) {
                return;
            }
            ((struct class_1466e56b8 *)(a1))->dtor();
        }
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_2(a2, 170, 0);
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_220)), a3);
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
        v4 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&local_278[80]));
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_141d64cf0(v4->f0x14_32)));
            if ((uint8_t)sub_142467b40(((struct s_140026830_32 *)(*(uint64_u *)v5)), v4->f0x0_32, ((struct s_140003fc0_0 *)(local_220))) == 0) {
                ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 0, 0);
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                return;
            }
        }
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_7(((struct class_1466e56c0 *)(local_278)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}
