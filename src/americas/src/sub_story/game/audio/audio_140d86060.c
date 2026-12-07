#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d86060.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"

void sub_140d86060(struct s_140d86060_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 40;
    if ((uint8_t)sub_140d860b0(v1) != 0) {
        sub_140e27f70(v1, 1, 0, 0, (uint8_t)((*(uint32_u *)(a1->f0x8_64 + 32) >> 8) & 1));
    }
    return;
}
