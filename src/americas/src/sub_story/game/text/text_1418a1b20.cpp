#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/scene/scene_1415a3880.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_145938750.h"

void *sub_1418a1b20(struct s_1418a1b20_0 *a1, struct s_1418a1b20_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct class_146638538 *v1;
    struct class_1466366f0 *v2;
    struct class_14663bde0 *v3;
    struct s_1418a1b20_33 *v4;
    struct class_14663bde0 *v5;
    struct class_146636810 *v6;
    void *v7, *v8, *v11;
    uint32_t v9;
    struct class_14663bde0 *v10;
    int32_t v12;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;

    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    v1 = (struct class_146638538 *)a1->f0x10_64;
    sub_141662580(((struct s_141662600_0 *)(local_50)), ((struct class_146568df0 *)(a2)), v1);
    if ((uint32_t)sub_141661c00(((struct s_141661c00_0 *)(a1->f0x58_64)), ((struct s_141661c00_1 *)(local_60)), ((struct s_140045f20_0 *)(local_50))) != 3) {
        v2 = (struct class_1466366f0 *)sub_1420ff340(((struct s_14025ea20_1 *)(local_60)));
    } else {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = (struct class_1466366f0 *)v3->vt->vf10__purecall(v3, 104, 0);
        if (v2 != NULL) {
            v4 = (struct s_1418a1b20_33 *)a1->f0x60_64;
            ((struct class_1466366f0 *)(v2))->ctor(a2, v1, v4, a3, v4->f0x20_64, *(uint64_u *)&g_14abcc310, 0);
        }
        if (a4 != NULL) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6 = (struct class_146636810 *)v5->vt->vf10__purecall(v5, 96, 0);
            if (v6 == NULL) {
                *(uint64_u *)a4 = 0;
                if (v2 == NULL) goto L_b10;
                sub_140d07710(((struct class_146568df0 *)(v2)));
                goto L_b10;
            }
            ((struct class_146636810 *)(v6))->ctor(a1, v2, a5);
            *(ptr_u *)a4 = v6;
        }
        if (v2 != NULL) {
            sub_1415a3880(((struct s_1415a3880_0 *)(*(uint64_u *)&local_60[8])), ((struct class_146568df0 *)(v2)));
            goto L_b13;
        }
    L_b10:
        sub_141723500(&local_40, ((void *)("Failed to bind SWF file \"")), ((void *)((*(uint64_u *)(a2->f0x40_64 + 72) & 0xfffffffffffffffc) + 12)), ((void *)("\"\n")));
        sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_60[8])), ((void *)((local_40 & 0xfffffffffffffffc) + 12)));
        v7 = (void *)(local_40 & 0xfffffffffffffffc);
        v8 = ((char *)(v7)) + 8;
        v9 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (v9 == 1) {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v7);
        }
        v2 = NULL;
    }
L_b13:
    v11 = *(ptr_u *)local_50;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11, *(uint64_u *)&local_50[8]);
    }
    v12 = *(uint32_u *)local_60;
    if (v12 != 1) {
        if (v12 >= 2) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_60[8])));
        }
    } else {
        sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)&local_60[8])));
    }
    return (void *)v2;
}
