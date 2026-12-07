#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e130.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_142d15f00.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int8_t sub_142d5e130(void)
{
    struct s_142d5e130_32 *v1;
    uint8_t v2;

    v1 = (struct s_142d5e130_32 *)sub_1451dc190(*(uint64_u *)&g_147c31868);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x250_f32 >= *(float_u *)&g_14a94b5e4;
    }
    return v2;
}
