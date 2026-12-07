#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c03950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"

void sub_144c03950(struct s_140a60be0_0 *a1, uint8_t a2)
{
    struct s_144c03950_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144c03950_32 *)sub_140a60af0(a1, 8);
        if (v1 != NULL) {
            v1->f0x4a_8 = (v1->f0x4a_8 & 0xfd) | (a2 << 1);
        }
    }
    return;
}
