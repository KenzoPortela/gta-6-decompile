#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c043e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/camera/camera_142437670.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"

void sub_144c043e0(void)
{
    struct s_1402eb370_0 *v1;
    struct s_1451ad1b0_0 *v2;
    uint64_t v3;
    uint8_t local_260[592];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1451ad1b0_0 *)sub_1402eb370(v1, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451ad1b0(v2) != 0) {
            v3 = sub_1410a9b10(v1);
            sub_14246a1a0(((struct class_1466e56c0 *)(local_260)), (uint32_t)v3, v1);
            sub_140365c60(((struct s_14019a870_32 *)(local_260)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
            return;
        }
    }
    sub_142437860(1, 0, 0xffffffff); return;
}
