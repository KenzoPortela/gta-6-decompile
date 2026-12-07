#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144550930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void *sub_144550930(void *a1)
{
    struct s_144550930_32 *v1;
    void *v2;

    v1 = (struct s_144550930_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x3a25339a);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_144550960(struct s_144550960_0 *a1)
{
    uint32_t v1;
    struct s_144550960_32 *v2;
    void *v3;
    struct s_144550960_33 *v4;
    uint8_t local_3c8[680];
    uint8_t local_4e[46];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144550960_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 4) != 0) {
        v3 = (void *)sub_14506c3d0(v1);
        if (v3 != NULL) {
            v4 = (struct s_144550960_33 *)sub_144550930(v3);
            if (v4 != NULL) {
                sub_1452b3070(local_3c8);
                *(uint32_u *)&local_3c8[676] = 0x3a25339a;
                sub_1415156b0(v3, v4->f0x14_64, a1, local_3c8, 1, 1, 0);
                sub_144de1380(local_4e);
            }
        }
    }
    return;
}
