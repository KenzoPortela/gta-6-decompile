#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"

int8_t sub_144515c90(void)
{
    struct s_144515c90_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1452dd630(v1->f0x9c_32, 5);
        if ((uint8_t)v3 == 0) {
            return sub_1452dd630(v1->f0x9c_32, 6);
        }
        v2 = 1;
    }
    return v2;
}
