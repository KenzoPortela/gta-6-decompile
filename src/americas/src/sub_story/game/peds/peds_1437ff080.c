#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ff080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/task/ai_145c55d40.h"

void sub_1437ff080(struct s_1437ff080_0 *a1)
{
    struct s_1437ff080_32 *v1;
    struct s_145c55d40_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_145c55d40_0 *)sub_14111dc50(v1->f0x9c_32);
        if (v2 == NULL) {
            v2 = (struct s_145c55d40_0 *)sub_14111dbe0(v1);
            if (v2 == NULL) {
                return;
            }
        }
        sub_145c55d40(v2, a1->f0x0_32, a1->f0x4_32); return;
    }
    return;
}
