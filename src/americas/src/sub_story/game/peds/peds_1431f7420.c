#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f7420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1411da740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431f7420(void *a1)
{
    struct s_1431f7420_32 *v1;
    struct s_1403b5b40_0 *v2;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1411da740(a1 + 0x4368, 1);
            v2 = (struct s_1403b5b40_0 *)sub_144e6ea40(v1->f0x9c_32);
            if (v2 != NULL) {
                local_c = 0x1fcd7457;
                sub_1403b5b40(v2, &local_c, 1, 0);
            }
        }
    }
    return;
}
