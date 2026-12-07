#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"

int8_t sub_1404e1ca0(struct s_1404e1cd0_0 *a1, struct s_1404e1ca0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1404e1cd0(a1, a2);
    if (v1 != 0xffff) {
        a2->f0xa0_32 = a3;
    }
    return v1 != 0xffff;
}
