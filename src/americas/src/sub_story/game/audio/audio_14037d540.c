#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14037d540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145226e10.h"

void sub_14037d540(struct s_14037d540_0 *a1, struct s_140080650_2 *a2)
{
    uint128_t v1;
    uint16_t local_1a;

    local_1a = 0;
    sub_140080650(&local_1a, a1->f0x30_64, a2);
    v1 = sub_144ef4340(a2);
    sub_145226e10(a1->f0x1d8_32, __noarg, (uint8_t)local_1a, v1); return;
}
