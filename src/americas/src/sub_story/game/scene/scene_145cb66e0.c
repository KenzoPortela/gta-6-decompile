#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb66e0.h"
#include "americas/src/sub_story/game/network/network_1406c9a20.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/scene/scene_145719c00.h"

void sub_145cb66e0(void *a1)
{
    uint128_t v1, v3;
    int32_t v2;
    int64_t v4;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_14766b108;
    *(uint32_u *)&g_1469c3f18 = v2;
    *(uint128_t *)&g_147669790 = v1;
    v3 = (uint128_t)as_u32((float)v2);
    *(uint128_t *)&g_147669780 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = f32_to_i64_trunc(*(float_u *)&g_147669790);
    *(uint32_u *)&g_1468bba40 = (uint32_t)sub_145719c70(v4, (uint32_t)v4);
    return;
}
