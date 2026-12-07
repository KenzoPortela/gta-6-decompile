#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95a80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_1439093b0.h"

void sub_143e95a80(uint32_t a1, uint32_t a2)
{
    struct s_143e95a80_32 *v1;
    struct s_1439093b0_0 *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (struct s_1439093b0_0 *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return;
    }
    sub_1439093b0(v2, a2); return;
}
