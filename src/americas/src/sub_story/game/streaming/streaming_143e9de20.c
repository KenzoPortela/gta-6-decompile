#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9de20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"

int32_t sub_143e9de20(uint32_t a1)
{
    struct s_143e9de20_32 *v1;
    uint32_t v2;

    v1 = (struct s_143e9de20_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_16;
    }
    return v2;
}
