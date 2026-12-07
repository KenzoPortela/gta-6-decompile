#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/pingOverlay.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/stats/stats_141d737e0.h"
#include "americas/src/sub_story/game/control/control_14224b980.h"
#include "americas/src/sub_story/game/control/control_14224c000.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de4a0.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/scene/faderPreservationRoot.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/stats/stats_145b5a5d0.h"

int32_t class_14619a940::vf14(struct s_14224bb20_1 *a2)
{
    uint32_t v1, v3, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v40, v41;
    struct s_14224bb20_34 *v2;
    void *v4;
    uint64_t v5, v10, v11, v22, v39;
    uint8_t v6, v8, v13, v14, v15;
    int32_t v7;
    struct s_14224bb20_35 *v9;
    bool v12;
    struct s_14224bb20_36 *v21;
    struct s_14224bb20_37 *v38;
    uint8_t local_a9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_80[32];
    uint8_t local_60[4];
    uint8_t local_50[16];

    if (*(uint32_u *)(a2->f0x18_64 + 12) == 5) {
        return 2;
    }
    v1 = *(uint32_u *)(a2->f0x0_64 + 320);
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1474f8aa0));
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    *(ptr_u *)&local_80[24] = v2;
    v5 = sub_1422decf0(v3, v4, v1);
    *(uint32_u *)&local_9c[4] = v1;
    v6 = ~(uint8_t)v5;
    v7 = (uint32_t)sub_1422dec00(v3, v4, v1);
    v8 = v7 < 1;
    if ((v6 & v8) != 0) {
        return 2;
    }
    v9 = (struct s_14224bb20_35 *)a2->f0x10_64;
    v10 = (__clobbered_r9 & 0xffffffffffff0000) | 12;
    sub_14052fbe0(v9->f0x0_32, ((void *)(v9->f0x8_64)), ((struct class_14658ff50 *)(local_50)), 12);
    v11 = sub_1422dee40();
    v12 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) == 0;
    if (v12) {
        sub_145b5a5d0(v9, ((struct s_14052fd40_0 *)(local_50)), ((uint64_t)("pingOverlay")));
        sub_1423179d0(((struct s_140003340_34 *)(*(uint64_u *)&local_50[8])), local_60);
        sub_1405305f0(v9, 12, ((struct s_140007210_32 *)(local_50)), 0, 0, *(uint32_u *)local_60);
    }
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) == 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
        return 2;
    }
    sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_94, this->f0x8_32);
    sub_1422dee00(local_9c);
    sub_1422dedc0(&local_a0);
    *(uint8_t *)local_60 = 0;
    if ((int32_t)v11 < 1) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
        return 2;
    }
    local_a8 = v11;
    v13 = v7 > 0;
    v14 = v8 | (uint8_t)v5;
    v15 = ((uint8_t)v5 ^ 1) | v13;
    local_a9 = (uint8_t)v5 & v13;
    if (!v12) {
        v16 = *(uint32_u *)local_9c;
        local_a4 = v16;
        if (v14 == 0) {
            v17 = v16;
        } else {
            v17 = local_94;
        }
        v18 = local_a0;
        local_a9 = local_a9 ^ 1;
        v19 = 0;
        for (;;) {
            v20 = v15 != 0 ? v17 : v18;
            if (v15 != 0 && local_a9 == 0) {
                v21 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_80[24]));
                v22 = sub_1422dfe70(v21->f0x0_32, ((void *)(v21->f0x8_64)), *(uint32_u *)&local_9c[4], v19);
                v20 = (uint8_t)v22 != 0 ? local_a4 : v18;
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            sub_142a4a310(v9->f0x0_32, ((void *)(v9->f0x8_64)), ((struct class_14658ff50 *)(&local_90)), 12, local_90 + v19);
            sub_14052fcd0(((struct s_14052fd40_0 *)(local_80)), ((struct s_14052fd10_1 *)(&local_90)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_90))->dtor();
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v20);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
            v23 = v19 + 1;
            if (local_a8 == v23) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
                return 2;
            }
            v19 = v23;
        }
    }
    if (v15 == 0) {
        v24 = local_a0;
        v25 = local_a8;
        v26 = 0;
        for (;;) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            v27 = local_90 + v26;
            sub_1422dee60(&local_90, v26);
            sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v26);
            sub_141d737e0(v9, local_90, ((uint64_t)(local_60)), v10, ((uint64_t)(local_80)), v27, 0, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v24);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
            v28 = v26 + 1;
            if (v25 == v28) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
                return 2;
            }
            v26 = v28;
        }
    }
    if (v14 == 0) {
        v29 = *(uint32_u *)local_9c;
        v30 = local_a8;
        v31 = 0;
        for (;;) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            v32 = local_90 + v31;
            sub_1422dee60(&local_90, v31);
            sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v31);
            sub_141d737e0(v9, local_90, ((uint64_t)(local_60)), v10, ((uint64_t)(local_80)), v32, 0, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v29);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
            v33 = v31 + 1;
            if (v30 == v33) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
                return 2;
            }
            v31 = v33;
        }
    }
    v34 = local_a0;
    v35 = local_94;
    local_a4 = *(uint32_u *)local_9c;
    *(uint32_u *)&local_80[20] = v34;
    v36 = 0;
    do {
        if (local_a9 == 0) {
            v37 = v35;
        } else {
            v38 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_80[24]));
            v39 = sub_1422dfe70(v38->f0x0_32, ((void *)(v38->f0x8_64)), *(uint32_u *)&local_9c[4], v36);
            v37 = (uint8_t)v39 != 0 ? local_a4 : *(uint32_u *)&local_80[20];
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
        *(ptr_u *)local_80 = (void *)&g_14658ff50;
        sub_14224c000(&local_90);
        v40 = local_90 + v36;
        sub_1422dee60(&local_90, v36);
        sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v36);
        sub_141d737e0(v9, local_90, ((uint64_t)(local_60)), v10, ((uint64_t)(local_80)), v40, 0, 0);
        sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v37);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
        v41 = v36 + 1;
        v36 = v41;
    } while (local_a8 != v36);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
    return 2;
}
