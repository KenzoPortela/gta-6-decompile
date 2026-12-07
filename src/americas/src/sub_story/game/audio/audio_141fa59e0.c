#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa59e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/stats/stats_140d8b650.h"
#include "americas/src/sub_story/game/audio/audio_144f1c5f0.h"

int8_t sub_141fa59e0(void)
{
    uint64_t v1;
    struct s_1404f7c30_0 *v2;
    uint8_t v3;

    v1 = sub_144f1c5f0(0x4a4b5abf);
    if ((uint16_t)v1 == 0) {
        v2 = *(ptr_u *)&g_147c23500;
        if (v2 != NULL) {
            return sub_1404f7c30(v2);
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
