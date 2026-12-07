#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d737e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/frontend/frontend_141517c30.h"
#include "americas/src/sub_story/game/stats/stats_1417ca210.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/scene/scene_142a481b0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf2d50.h"

void sub_141d737e0(struct s_141d737e0_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v3;
    struct s_141d737e0_32 *v2;
    struct s_14052fd40_0 *v4;
    uint64_t v5;
    uint8_t local_50[16];

    sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(local_50)), a4);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) == 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
        return;
    }
    v1 = a6;
    v2 = (struct s_141d737e0_32 *)sub_142a48190(a2);
    if ((uint8_t)sub_145b5a620(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, v1) != 0) {
        sub_142a481b0(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, v1);
    }
    v3 = a7;
    v4 = (struct s_14052fd40_0 *)a5;
    if (v2->f0x8_64 != 0) {
        sub_140d1a020(((struct s_14052fd40_0 *)(local_50)), v4, 3, a3, 2);
        if ((uint8_t)sub_14530d6f0(v4) != 0) {
            sub_141517c30(v4, v2, v2->f0x20_32, v2->f0x24_32);
        }
    } else {
        v5 = ((uint64_t)(sub_144da8040(1, v2->f0x44_32)));
        if (v5 != 0) {
            sub_14059ab40(((struct s_14052fd40_0 *)(local_50)), v4, ((void *)(v5)), a3, 2, 0, 0);
        }
    }
    sub_145bf2d50(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, v4, v1, v3, a8);
    sub_1417ca210(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, a2);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
    return;
}
