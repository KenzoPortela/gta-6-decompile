#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c47670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/task/ai_141d11250.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/task/ai_1436a96d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145a92610.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a610.h"
#include "americas/src/sub_story/game/system/system_145cd07a0.h"

void sub_141c47670(struct s_141c47670_0 *a1, struct s_141c47670_1 *a2)
{
    struct s_14161fda0_0 *v1;
    uint32_t v2, v3;
    struct s_142810780_0 *v4;
    struct s_141c47670_32 *v5;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_145b6a610(a2);
    local_5c = 4;
    local_60 = 0;
    if ((uint8_t)sub_141238070(a2, &local_60, &local_5c)   == 0) {
        return;
    }
    v1 = (struct s_14161fda0_0 *)sub_14161fd90();
    v2 = local_60;
    v3 = local_5c;
    if (v1 != NULL) {
        sub_141d11250(v1, v2, v3);
        if ((uint8_t)sub_14161fd80(v1, v2, v3) == 0) {
            sub_14161fda0(v1, v2, v3);
            sub_142846870(v1, a1, v2, v3);
        }
        if (a2->f0x30_8 == 2) {
            sub_145a92610(a2->f0x20_64, 2);
        }
    }
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_1436aad40;
    *(ptr_u *)local_58 = a2;
    *(uint32_u *)&local_58[8] = v2;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_58[12] = v3;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    v4 = (struct s_142810780_0 *)sub_145cd07a0(a1);
    if (v4 != NULL) {
        sub_1428471e0(v4, a2);
    }
    v5 = (struct s_141c47670_32 *)sub_141d0d350(a1);
    if (v5 != NULL) {
        sub_14286ff00(v5->f0xa9_8, a2, v2);
    }
    return;
}
