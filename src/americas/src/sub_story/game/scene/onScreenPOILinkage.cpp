#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/onScreenPOILinkage.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/script/script_141b467b0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t class_146319a00::vf14(struct s_14052fe70_1 *a2)
{
    struct s_141b46600_32 *v1;
    struct s_141b46600_33 *v2;
    uint8_t v3, v7;
    uint64_t v4, v10, v11, v12;
    uint32_t v5, v6;
    bool v8, v9;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = (struct s_141b46600_32 *)a2->f0x18_64;
    if (v1->f0xc_32 != 3) {
        return 2;
    }
    v2 = (struct s_141b46600_33 *)a2->f0x10_64;
    v3 = v1->f0x8_8;
    sub_14052fbe0(v2->f0x0_32, ((void *)(v2->f0x8_64)), ((struct class_14658ff50 *)(local_50)), 5);
    sub_14052fbe0(v2->f0x0_32, ((void *)(v2->f0x8_64)), ((struct class_14658ff50 *)(local_60)), 7);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_60))) == 0) {
        sub_141b467b0(v2, a2, this->f0x8_32, ((uint64_t)("onScreenPOILinkage")), 7, 3, 0);
        sub_14052fbe0(v2->f0x0_32, ((void *)(v2->f0x8_64)), ((struct class_14658ff50 *)(local_40)), 7);
        sub_14052fcd0(((struct s_14052fd40_0 *)(local_60)), ((struct s_14052fd10_1 *)(local_40)));
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_40))->dtor();
        a2->f0x25_8 = 1;
        if (v3 != 4) {
            v4 = (uint64_t)local_60;
            v5 = 0;
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(v4 + 8))), v5);
            goto L_b4;
        }
        v2->f0x44_16 = 7;
        v6 = 0;
    } else {
        v7 = v2->f0x4d_8;
        v8 = v3 == 4;
        v9 = v7 == 4;
        if (v7 == v3 || (v8 | v9) == 0) goto L_b4;
        v2->f0x44_16 = ((uint64_t)v8 << 1) + 5;
        ((int8_t (*)(FD_ANYARGS))sub_141b46760)(local_60,   &v10);
        v6 = v10;
    }
    v11 = sub_141b46760(((struct s_14052fd40_0 *)(local_50)));
    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_60[8])), (uint32_t)v11);
    v12 = (uint64_t)local_50;
    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(v12 + 8))), v6);
L_b4:
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_60))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
    return 2;
}

int8_t sub_141b46760(struct s_140594c10_0 *a1)
{
    uint8_t local_20[24];

    ((struct class_1461ad790 *)((struct class_1461ad790 *)local_20))->ctor();
    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        *(ptr_u *)&local_20[16] = (void *)&g_1461afe90;
        sub_140594c10(a1);
    }
    return *(uint8_t *)&local_20[8];
}
