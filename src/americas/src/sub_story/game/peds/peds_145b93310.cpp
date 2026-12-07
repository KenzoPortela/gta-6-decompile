#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93310.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/scene/scene_141da65d0.h"
#include "americas/src/sub_story/game/scene/scene_141da6680.h"
#include "americas/src/sub_story/game/scene/scene_141da68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/peds/peds_145b93400.h"

int32_t sub_145b93310(void *a1)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[40];

    ((struct class_146520a48 *)((struct class_146520a48 *)local_d8))->ctor();
    v1 = ((struct class_146520a48 *)(local_d8))->sub_141da65a0(a1);
    if ((uint8_t)v1 != 0) {
        if (*(uint16_u *)&g_14aaf4158 == 0) {
            v2 = *(uint128_u *)&local_d8[40];
            v3 = *(uint64_u *)&local_d8[56];
            *(v256_u *)&g_14aaf40a8 = *(v256_u *)&local_d8[8];
            *(uint128_u *)&g_14aaf40c8 = v2;
            *(uint64_u *)&g_14aaf40d8 = v3;
        }
        sub_141da65d0(((struct s_1400095e0_32 *)(local_98)));
        sub_141da68b0(((struct s_140bb2c30_34 *)(local_88)));
        sub_141da6c40(((struct s_140bb2c30_34 *)(local_70)));
        sub_141da7030(((struct s_140bb2c30_34 *)(local_58)));
        sub_141da6680(((struct s_140bb2c30_34 *)(local_40)));
        v4 = sub_144fb5bf0(a1, 0xffffffff);
        local_e0 = v4;
        sub_141b83c60(((struct s_140a9d040_1 *)(&g_14aaf4150)), &local_e0);
        sub_144fb0750(((void *)(v4)));
    }
    ((struct class_146520a48 *)((struct class_146520a48 *)local_d8))->dtor();
    return v1;
}
