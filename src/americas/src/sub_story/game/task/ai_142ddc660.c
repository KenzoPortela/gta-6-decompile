#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc660.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"

void sub_142ddc660(void *a1, struct s_142ddc660_1 *a2, struct s_142ddc660_2 *a3)
{
    struct s_142ddc660_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ddc660_32 *)a2->f0x28_64;
    if (v1 != NULL && a3 != NULL && v1->f0x30_8 == 3) {
        VCALL(a1, 33)(a1, v1, a3->f0x8_32);
        v2 = a3->f0xc_32;
        if (v2 != 0) {
            VCALL(a1, 33)(a1, v1, v2); return;
        }
    }
    return;
}
