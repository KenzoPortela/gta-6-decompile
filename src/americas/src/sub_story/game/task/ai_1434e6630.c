#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_1434e6730.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_1434e6630(struct class_146412c90 *a1, uint32_t a2)
{
    if (a2 == 29) {
        sub_1434e6640(a1); return;
    }
    return;
}

void sub_1434e6640(struct class_146412c90 *a1)
{
    struct s_1434e6640_32 *v1;
    uint64_t v2, v6;
    struct s_1434e6640_33 *v3;
    uint8_t v4;
    struct s_1434e6640_34 *v5;
    uint128_t v7;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1434e6640_32 *)a1->f0x10_64;
    v2 = sub_144edb7b0(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_1434e6640_33 *)sub_145451dc0(v2);
        v4 = v3->f0x450_8;
        if ((v4 & 0x10) != 0) {
            if ((v4 & 8) != 0) goto L_1434e6698;
            v5 = (void *)v3 + 584;
        } else {
            v5 = (struct s_1434e6640_34 *)sub_140a404f0(v3->f0x344_32);
            if (v5 == NULL) goto L_1434e6698;
        }
        if ((v5->f0x3f_8 & 1) != 0) {
            sub_141023090(v3, 0xe5610349); return;
        }
    }
L_1434e6698:
    v6 = sub_1405bb2a0(v1, a1->f0x608_32);
    if (v6 != 0) {
        if ((uint8_t)sub_1405c22d0(a1, &local_68) != 0) {
            v7 = local_68;
            *(ptr_u *)local_38 = local_58;
            *(ptr_u *)&local_38[8] = (void *)sub_1434e6730;
            *(uint64_u *)local_58 = v6;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint128_t *)&local_58[16] = v7;
            sub_1402e5b80(4, local_38);
        }
    }
    return;
}
