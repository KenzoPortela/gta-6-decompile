#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e9ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_1437e9c70.h"

uint64_t class_14650f550::vf5(uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_34[8];
    uint8_t local_28[24];

    *(uint32_u *)local_34 = 2;
    *(uint32_u *)&local_34[4] = a2;
    local_68 = 0;
    local_6c = 10;
    v1 = sub_1401651a0(((struct s_1401651a0_0 *)(local_34)), &local_6c, ((struct s_140194450_2 *)(&local_68)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = local_6c;
    if (v2 == 0) {
        v3 = local_68;
        *(ptr_u *)local_28 = local_58;
        *(ptr_u *)&local_28[8] = (void *)sub_1437e9ee0;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(uint128_t *)local_58 = v3;
        *(ptr_u *)&local_58[16] = this;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_28;
    } else {
        if (v2 != 1) {
            return v2;
        }
        *(ptr_u *)local_28 = local_58;
        *(ptr_u *)local_58 = this;
        *(ptr_u *)&local_28[8] = (void *)sub_1437e9ed0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_28;
    }
    *(uint64_u *)(v5 + 24) = v4;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(v5)))));
    return v1;
}
