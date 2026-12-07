#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6d7a0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

int8_t sub_142d6d7a0(uint64_t a1, void *a2)
{
    struct s_142d6d7a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142d6d7a0_32 *)sub_1405bb400(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2a096_8 & 1;
    }
    return v2;
}
