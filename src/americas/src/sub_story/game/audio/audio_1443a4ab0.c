#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a4ab0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"

uint64_t sub_1443a4ab0(void)
{
    uint64_t v1;
    uint8_t local_148[320];

    v1 = *(uint64_u *)&g_149ab3b70;
    if (v1 == 0) {
        sub_144ec64f0(local_148);
        sub_141add060(local_148, 6);
        sub_141add170(local_148, 6);
        v1 = sub_140f83e00(1, local_148, 0, 0);
        *(uint64_u *)&g_149ab3b70 = v1;
    }
    return v1;
}
