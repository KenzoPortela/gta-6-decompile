#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_1405e0ef0(uint32_t a1, uint32_t a2)
{
    struct s_1405e0ef0_32 *v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = (struct s_1405e0ef0_32 *)sub_1451ad2b0(a1);
        if (v1 != NULL) {
            v2 = sub_144da28f0(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
