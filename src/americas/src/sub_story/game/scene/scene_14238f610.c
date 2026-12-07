#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f610.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_14238f510.h"

int32_t sub_14238f610(struct s_14238f610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14238f610_32 *v2;
    uint8_t v3;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    if (*(uint64_u *)&g_149e24980 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_149e24970;
        sub_14193d060(local_2c);
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v2->f0x18_64, 2))((void *)v2 + 24, local_2c);
        local_30 = a2;
        sub_14230d070(v3 != 0 ? (uint64_t)v2 : 0, &local_34, a1->f0x0_64, a1->f0x8_64, &local_30);
        v1 = local_34;
    }
    return v1;
}
