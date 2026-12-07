#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc40d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_141fc40d0(uint64_t a1, struct s_141fc40d0_1 *a2)
{
    struct s_141fc40d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fc40d0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 145);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 1;
    }
    return v2;
}
