#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ded930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_145ded930(struct s_145ded930_0 *a1)
{
    struct s_145ded930_32 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[752];
    uint8_t local_3e[38];

    if ((uint8_t)sub_140f35f20(a1->f0x20_64, a1->f0x30_8) != 0) {
        sub_1452b3070(local_3b8);
        local_3d8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_3d8, &local_3f8);
        v1 = (struct s_145ded930_32 *)sub_140221da0();
        if (v1 != NULL) {
            sub_144dece10(&local_3fc, a1);
            sub_140222100(v1, 0, 20.0f, 0, 500);
            local_3c8 = local_3f8;
            sub_1451c5ee0(v1, &local_3c8);
            v1->f0xbd7_8 = v1->f0xbd7_8 | 0xa;
            v1->f0xbd5_8 = 3;
            sub_140221e90(v1, local_3fc);
            *(ptr_u *)&local_3b8[744] = v1;
        }
        v2 = *(ptr_u *)&g_1499faf60;
        v3 = *(uint32_u *)&g_1499faf6c;
        *(uint128_t *)local_3b8 = local_3f8;
        sub_1451fcd00(v2, v3, &local_3e0, 0x3959ccb0);
        sub_1404a75b0(&g_14a9ecd60, local_3e0, 0, local_3b8);
        sub_144de1380(local_3e);
    }
    return;
}
