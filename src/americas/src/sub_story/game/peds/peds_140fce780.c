#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fce780.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_143b621c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_140fce780(struct s_140fce780_0 *a1)
{
    struct s_140fce7b0_0 *v1;

    v1 = (struct s_140fce7b0_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 193);
    if (v1 == NULL) {
        return;
    }
    sub_140fce7b0(v1); return;
}

void sub_140fce7b0(struct s_140fce7b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x38_32;
    if (v1 != 0) {
        a1->f0x40_64 = sub_143b621c0(v1);
    }
    return;
}
