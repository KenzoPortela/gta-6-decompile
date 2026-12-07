#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145daf930.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145daf930(void)
{
    uint32_t v1;
    struct s_140869270_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    v2 = (struct s_140869270_0 *)sub_144f97130(96);
    if (v2 != NULL) {
        sub_140869270(v2, (v1 + 3) & 0xfffffffc, 0, 0);
    }
    *(ptr_u *)&g_14a9ec940 = v2;
    return;
}
