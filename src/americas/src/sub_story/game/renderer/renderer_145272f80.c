#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"
#include "americas/src/sub_story/game/stats/stats_145272fb0.h"

int32_t sub_145272f80(struct s_145272f80_0 *a1, struct s_145272fb0_0 *a2)
{
    if (*(uint64_u *)a1->f0x0_64 != (uint64_t)a2) {
        ((void (*)(FD_ANYARGS))sub_145272fb0)(a2, a1->f0x8_64);
    }
    return 0;
}
