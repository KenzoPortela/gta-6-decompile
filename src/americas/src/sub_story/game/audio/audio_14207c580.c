#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207c580.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_14207c580(uint32_t a1, uint128_t a2)
{
    struct s_1406691e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1406691e0_0 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v2 = sub_1406691e0(v1, a2, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
