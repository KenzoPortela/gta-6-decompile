#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_14208d630(struct s_14208d630_0 *a1, uint32_t a2)
{
    struct s_14100fc60_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1404dec70(a1) == 0), 1)) {
        v1 = (struct s_14100fc60_0 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14100fa30(v1, a2); return;
        }
    }
    return;
}
