#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458740b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/streaming/streaming_145874140.h"

void sub_1458740b0(struct s_140830a10_0 *a1, void *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_145874140_0 *v3;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_25 = 0;
    local_26 = 0;
    v1 = sub_1408309c0(a1);
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = (struct s_145874140_0 *)sub_140c45dd0(v1);
    if (v3 == NULL) {
        v2 = 0;
    } else {
        sub_145874140(v3, a3, &local_26, &local_25, &local_24, a5);
        if (a4 != NULL) {
            *(uint32_u *)a4 = local_24;
        }
        v4 = local_26;
        v2 = (local_25 & 1) == 0 ? (uint32_t)v4 : (uint32_t)(v4 | 2);
    }
    *(uint8_t *)a2 = v2;
    return;
}
