#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1ef90.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/script/script_143649be0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"

int32_t sub_144f1ef90(void)
{
    uint128_t v1;
    struct s_144db7bf0_0 *v2;
    uint32_t v3, v4, v5, v6, v11, v12;
    void *v7;
    uint64_t v8, v10;
    uint16_t v9;
    uint128_t local_768;
    uint8_t local_758[256];

    memcpy(local_758, sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0), 1840);
    sub_144fa0510(local_758, 0.0, 0.0);
    v1 = *(uint128_t *)&local_758[240];
    v2 = (struct s_144db7bf0_0 *)sub_14525e770();
    v3 = atomic_add32((uint64_t)&g_148d3bc28, 1);
    v4 = *(uint32_u *)&g_148d3b80c;
    if (v3 >= v4) {
        v5 = v4;
    } else {
        v6 = v3;
        do {
            v7 = *(ptr_u *)&g_148d3b7d8;
            v8 = *(uint64_u *)&g_148d3b810 + ((uint64_t)v6 << 2);
            v9 = *(uint16_u *)(v8 + 2);
            v10 = *(uint16_u *)v8;
            local_768 = v1;
            sub_140091790(*(uint64_u *)(v7 + v10 * 56), &local_768, v9, v2);
            v11 = atomic_add32((uint64_t)&g_148d3bc28, 1);
            v12 = *(uint32_u *)&g_148d3b80c;
            v6 = v11;
        } while (v6 < v12);
        v5 = v12;
    }
    return v5;
}
