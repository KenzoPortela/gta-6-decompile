#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d73640.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/stats/stats_141d737e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/stats/stats_145b5a5d0.h"
#include "americas/src/sub_story/game/stats/stats_145b5a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"

int32_t class_14631a0a0::vf14(struct s_141d73640_1 *a2)
{
    struct s_141d73640_33 *v1;
    uint32_t v2;
    uint8_t local_78[20];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_4c[4];

    if (*(uint32_u *)(a2->f0x18_64 + 12) == 5 && this->f0x11_8 == 0) {
        return 0;
    }
    if (a2->f0x26_8 == 0 && a2->f0x27_8 != 1) {
        return 0;
    }
    v1 = (struct s_141d73640_33 *)a2->f0x10_64;
    sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_78)), 10);
    sub_141a4d060(local_4c);
    v2 = this->f0x8_32 + *(uint32_u *)local_4c;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_78))) == 0) {
        sub_145b5a5d0(v1, ((struct s_14052fd40_0 *)(local_78)), ((uint64_t)("overlay")));
        sub_1405305f0(v1, 10, ((struct s_140007210_32 *)(local_78)), 3, 1, 0);
        a2->f0x25_8 = 1;
    }
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_78))) == 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
        return 0;
    }
    if ((uint8_t)sub_145b5a620(v1->f0x0_32, ((void *)(v1->f0x8_64)), 10, v2) == 0) {
        *(uint8_t *)local_4c = 0;
        sub_145b5a5e0(local_4c, __noarg, "overlay", this->f0x8_32);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->ctor();
        local_60 = (uint64_t)&g_14658ff50;
        sub_141d737e0(v1, this->f0x8_32, ((uint64_t)(local_4c)), (__clobbered_r9 & 0xffffffffffff0000) | 10, ((uint64_t)(&local_60)), v2, 3, 1);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_60))) != 0) {
            sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_64, this->f0xc_32);
            sub_1406c5220(((struct s_14052fd40_0 *)(&local_60)), local_64);
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->dtor();
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
    return 0;
}
