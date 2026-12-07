#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d55810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"

void sub_142d55810(struct s_1402eb370_0 *a1, struct s_14037e810_1 *a2)
{
    struct s_1454eeef0_0 *v1;
    uint64_t v2;
    uint8_t local_2c8[73];
    uint8_t local_268[592];

    v1 = (struct s_1454eeef0_0 *)sub_1402eb370(a1, 0);
    if (v1 != NULL) {
        if (sub_1454eeef0(v1, 5000, 0) != 0) {
            sub_14037d980(((struct s_14037d980_0 *)(local_2c8)));
            sub_14037e810(((struct s_14037d980_0 *)(local_2c8)), a2);
            if (*(uint8_t *)&local_2c8[72] == 1) {
                v2 = sub_1410a9b10(a1);
                sub_14246a620(((struct class_1466e56c0 *)(local_268)), (uint32_t)v2, a1, ((struct s_142464520_32 *)(local_2c8)));
                sub_140365c60(((struct s_14019a870_32 *)(local_268)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
            }
        }
    }
    return;
}
