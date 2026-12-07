#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa5d60.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c5f0.h"

int8_t sub_141fa5d60(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1404f7c30_0 *v3;

    v1 = sub_144f1c5f0(0x80afca52);
    if ((uint16_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_1499f9c10;
        if (v3 != NULL) {
            return sub_1404f7c30(v3);
        }
        v2 = 0;
    }
    return v2;
}
