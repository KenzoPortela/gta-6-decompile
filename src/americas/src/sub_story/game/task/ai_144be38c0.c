#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be38c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

void sub_144be38c0(struct s_144be38c0_0 *a1, uint32_t a2)
{
    struct s_144be38c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be38c0_32 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7530(v1->f0x8_64, a2); return;
        }
    }
    return;
}
