#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210ab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_141d131f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"

int32_t sub_14210ab90(struct s_14210ab90_0 *a1)
{
    uint32_t v1;
    struct s_14210ab90_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14210ab90_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v2->f0x1a8_32 : 0;
        }
    }
    return v1;
}
