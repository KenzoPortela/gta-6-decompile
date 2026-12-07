#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_140f6c860(struct s_143d5c620_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140f6c860_32 *v1;
    struct s_140f6c860_33 *v2;
    struct s_143d5c620_2 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140f6c860_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143d5c620_2 *)v2->f0x1080_64;
            if (v3 != NULL) {
                v4 = sub_143d5c620(a1, v1, v3, a2, a3, a4);
                return v4;
            }
        }
    }
    return 0;
}
