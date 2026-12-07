#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98310.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1411641b0_0 *sub_142d98310(struct s_142d98310_0 *a1)
{
    struct s_1411641b0_0 *v1;

    v1 = (struct s_1411641b0_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1411641b0(v1, a1->f0x8_32);
}
