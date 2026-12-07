#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"

int8_t sub_145414e50(struct s_145006910_0 *a1, uint64_t a2, struct s_145414e50_2 *a3)
{
    uint64_t v1;

    v1 = sub_145368940(a1, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}
