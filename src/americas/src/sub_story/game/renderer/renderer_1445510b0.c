#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445510b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06520.h"

void sub_1445510b0(uint32_t a1)
{
    void *v1;
    struct s_1445510b0_32 *v2;
    struct s_1450bc1b0_1 *v3;
    uint8_t local_3b8[680];
    uint8_t local_3e[29];

    v1 = (void *)sub_14506c3d0(a1);
    v2 = (struct s_1445510b0_32 *)sub_145b06520(v1);
    if (v2 != NULL) {
        sub_1452b3070(local_3b8);
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
        *(uint32_u *)&local_3b8[676] = 0xc84f9b2d;
        v3 = (struct s_1450bc1b0_1 *)VCALL(v1, 39)(v1);
        sub_1415156b0(v1, v2->f0x84_64, v3, local_3b8, 1, 1, 0);
        sub_144de1380(local_3e);
    }
    return;
}
