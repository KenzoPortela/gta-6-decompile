#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142107b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14062ebd0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"

void sub_142107b90(uint32_t a1)
{
    struct s_142107b90_32 *v1;
    uint32_t v2;

    v1 = (struct s_142107b90_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 > v1->f0x1c4_32) {
            v1->f0x1c0_32 = v2;
        }
        v1->f0x1c4_32 = v2 + 100;
    }
    return;
}
