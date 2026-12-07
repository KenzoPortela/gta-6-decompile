#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/system/system_14270c910.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143016b30(struct s_143016b30_0 *a1, struct s_143016b30_1 *a2, struct s_140872830_3 *a3)
{
    struct s_143016b30_32 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    if (((a1 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        v1 = (struct s_143016b30_32 *)sub_144fc0920(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1403d1eb0(v1->f0x14_32, ((void *)(v1->f0x18_64)), a2) != 0) {
                return;
            }
        }
    } else if ((uint8_t)sub_144fc0db0(a2, a1) == 0) {
        return;
    }
    ((struct class_1462638b0 *)((struct class_1462638b0 *)&local_168))->ctor_2(a2, a3, ((struct s_14003d350_38 *)(a1)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
    local_168 = (uint64_t)&g_1467149b0;
    v2 = (struct s_1450cb0e0_0 *)local_68;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_68);
    }
    local_68 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}
