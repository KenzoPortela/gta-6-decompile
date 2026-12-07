#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_1456c7de0.h"

int32_t sub_14052f920(void *a1, struct s_14052f920_1 *a2, struct s_14052f920_2 *a3)
{
    uint64_t v1;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_50;

    v1 = sub_140b85020(a3->f0x148_8);
    if ((uint8_t)v1 != 0) {
        sub_14052fbe0(a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct class_14658ff50 *)(local_70)), 2);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_70))) == 0) {
            local_50 = 0;
            sub_1456c7de0(&local_50, ((void *)("b_%i_region")), a3->f0x140_32);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->ctor();
            local_60 = (uint64_t)&g_14658ff50;
            sub_140b1fe60(((struct s_14052fd40_0 *)(((char *)(a1)) + 2032)), ((struct s_14052fd40_0 *)(&local_60)), ((uint64_t)(&local_50)), 2);
            sub_1405305f0(a2, 2, ((struct s_140007210_32 *)(&local_60)), 2, 0, 0);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->dtor();
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_70))->dtor();
    } else {
        sub_14052faa0(a2, ((uint64_t)a2 & 0xffffffffffff0000) | 2);
    }
    return v1;
}
