#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/peds/peds_142da10c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"

int32_t sub_141fd9fd0(void)
{
    void *v1;
    struct s_141fd9fd0_32 *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_141fd9fd0_32 *)sub_1451d1df0();
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = sub_142da1390(v2->f0xf0_32 == *(uint32_u *)&g_14abbef44, -1.0f);
        local_48 = local_28;
        v4 = sub_142c10a90(&local_48, v3);
    } else {
        v4 = 0;
    }
    return v4;
}
