#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143617d00.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f50.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14360f8e0.h"

void sub_143617d00(struct s_143617d00_0 *a1, void *a2)
{
    uint8_t local_20[16];

    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0) {
        if (a1->f0x90_8 == 0) {
            *(ptr_u *)local_20 = (void *)sub_1425561d0;
            *(ptr_u *)&local_20[8] = a2;
            sub_140ba4f50((void *)a1 + 144, local_20);
        }
    }
    return;
}
