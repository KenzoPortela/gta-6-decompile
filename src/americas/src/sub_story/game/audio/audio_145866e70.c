#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145866e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"

void sub_145866e70(struct s_141b5dee0_0 *a1, struct s_141b5e010_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b5e010(&local_14, a2);
    v1 = local_14;
    if (v1 == 0) {
        return;
    }
    sub_141b5dee0(a1, 0x987c6f85, 0x6ec6ffe5);
    sub_141b5dee0(a1, 0x6ec6ffe5, v1); return;
}
