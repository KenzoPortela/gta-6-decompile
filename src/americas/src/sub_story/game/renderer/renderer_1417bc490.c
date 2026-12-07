#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc490.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

int32_t sub_1417bc490(struct s_1400746e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if (a2 == 0) {
        v1 = 0xffffffff;
    } else {
        sub_1400746e0(a1, a2, &local_c);
        v1 = local_c;
    }
    return v1;
}
