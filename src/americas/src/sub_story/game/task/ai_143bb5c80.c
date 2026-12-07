#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb5c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"

void sub_143bb5c80(void *a1, struct s_143bb5c80_1 *a2)
{
    struct s_143bb5c80_32 *v1;
    uint32_t v2;
    uint8_t local_30[25];

    v1 = (struct s_143bb5c80_32 *)sub_1414fc240(a2->f0x9c_32, 1);
    if (v1 != NULL) {
        if ((*(uint8_t *)a1 & 1) != 0 && v1->f0x30_8 == 3) {
            v2 = *(uint32_u *)&g_149e3f580;
            *(ptr_u *)local_30 = v1;
            *(ptr_u *)&local_30[8] = a2;
            *(uint8_t *)&local_30[24] = 0;
            *(uint32_u *)&local_30[20] = v2;
            *(uint32_u *)&local_30[16] = 2;
            sub_14342aa50(local_30);
        }
    }
    return;
}
