#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/audio/audio_1440afd20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"

void sub_143c29bf0(struct s_143c29bf0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c29bf0_32 *v3;
    uint32_t v4, v6;
    struct s_143c29bf0_33 *v5;
    struct s_1440afd90_0 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c29bf0_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_143c29bf0_33 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0xe4c_8 = v5->f0xe4c_8 & 0xfb;
        v6 = v3->f0x9c_32;
    }
    v7 = (struct s_1440afd90_0 *)sub_144ff0ce0(v6);
    if (v7 != NULL) {
        sub_1440afd90(v7); return;
    }
    return;
}
