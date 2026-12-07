#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7fa0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/audio/audio_141718400.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void sub_1420c7fa0(struct s_1420c7fa0_0 *a1, uint32_t a2)
{
    struct s_141718410_0 *v1;

    v1 = (struct s_141718410_0 *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), a2);
    if (v1 == NULL) {
        return;
    }
    sub_141718410(v1, a1->f0x8_64, 0); return;
}
