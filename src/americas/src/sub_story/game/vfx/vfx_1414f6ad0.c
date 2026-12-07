#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6ad0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1414f6ad0(void *a1, struct s_1414f6ad0_1 *a2)
{
    struct s_1414f6ad0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1414f6ad0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        v2 = (*(uint32_u *)(a1 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1;
    }
    return v2;
}
