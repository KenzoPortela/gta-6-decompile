#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c36110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_143c36110(struct s_143c36110_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c36110_32 *v3;
    struct s_143c36110_33 *v4;
    struct s_143c36110_34 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c36110_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        v4 = (struct s_143c36110_33 *)sub_14111dc50(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143c36110_34 *)v4->f0x10_64;
            if (v5 != NULL) {
                v5->f0x370_32 = 0;
                sub_1450bc1b0((void *)v4 + 120, 0);
                v4->f0x88_32 = 0;
            }
        }
    }
    return;
}
