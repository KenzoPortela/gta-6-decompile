#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_140435af0(uint32_t a1, uint8_t a2)
{
    struct s_140435af0_32 *v1;
    uint64_t v2;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = (struct s_140435af0_32 *)sub_144e929d0(a1);
        if (v1 != NULL) {
            v2 = (v1->f0x99_8 & 7) != 6 ? (uint64_t)v1 + 328 : (uint64_t)v1 + 652;
            *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << (a2 & 0x1f));
        }
    }
    return;
}
