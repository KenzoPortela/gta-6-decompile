#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/peds/peds_142d6e080.h"

void sub_142837f30(struct s_142837f30_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_142837f30_33 *v3;

    v1 = a1->f0x630_32;
    sub_142d6e080((void *)a1 + 1584, *(uint32_u *)a2);
    a1->f0x162_8 = *(uint32_u *)sub_140f1b110((void *)a1 + 1584) != 3;
    if (a1->f0x699_8 == 1 && v1 != *(uint32_u *)a2) {
        v2 = *(uint32_u *)(sub_140f1b110((void *)a1 + 1584) + 40);
        v3 = (struct s_142837f30_33 *)sub_140f1b110((void *)a1 + 1584);
        if (v2 != a1->f0x6cc_32 && v3->f0x2c_32 != a1->f0x6d0_32) {
            sub_1428378d0(a1);
            sub_142837850(a1); return;
        }
    }
    return;
}
