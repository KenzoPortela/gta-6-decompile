#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438aa350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"

void sub_1438aa350(struct class_146519000 *a1)
{
    struct s_1438aa350_32 *v1;
    uint32_t v2, v7;
    struct s_144f02e30_0 *v3;
    uint8_t v4;
    struct s_1438aa350_33 *v5;
    struct s_14529f360_0 *v6;
    void *v8;
    struct s_1450cb0e0_0 *v9;
    uint64_t local_498;
    uint64_t local_440;
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_1438aa350_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    v4 = 1;
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1438aa350_33 *)sub_144f02e30(v3, 0);
        if (v5 != NULL) {
            v4 = ((uint64_t)(sub_144f3a220(v5->f0xe80_32))) == (uint64_t)v1;
        }
    }
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v6 == NULL) {
        v7 = v2;
        sub_1411b96e0(v7, 27, 1);
        return;
    }
    v8 = ((char *)((void *)a1)) + 1808;
    if ((((uint8_t)sub_140d49890(v6, ((struct class_1461bf888 *)(v8))) ^ 1) | v4) == 0) {
        if ((uint32_t)sub_141059680(v6, ((struct class_1461bf888 *)(v8))) == 10) {
            return;
        }
    }
    if (v4 == 0) {
        ((struct class_1466dfb20 *)((struct class_1466dfb20 *)&local_498))->ctor_3(v5);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
        sub_1456ea450(((struct class_14641c458 *)(local_398)), 10, ((struct s_1434f0fc0_1 *)(&local_498)));
        sub_140f20540(v6, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(v8)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        local_498 = (uint64_t)&g_1466dfb20;
        v9 = (struct s_1450cb0e0_0 *)local_440;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_440);
        }
        v7 = v1->f0x9c_32;
    } else {
        v7 = v2;
    }
    sub_1411b96e0(v7, 27, 1);
    return;
}
