#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_144a240b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"

void sub_1451fcc50(struct s_144fa03f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_788;
    uint8_t local_778[16];
    uint8_t local_768[16];
    uint8_t local_758[1840];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = (void *)g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840;
    } else {
        v2 = (void *)sub_144e3bfa0(v1);
    }
    memcpy(local_758, v2, 1840);
    sub_144f2b0e0(local_768);
    sub_1451fccf0(local_778);
    local_788 = *(uint128_t *)a2;
    sub_144fa03f0(a1, local_758, &local_788, local_778, local_768);
    return;
}
