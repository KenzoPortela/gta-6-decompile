#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb83b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_145eb83b0(void)
{
    struct s_145eb83b0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = sub_144da6540(v1->f0x9c_32);
    } else {
        v2 = 0;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 160);
}
