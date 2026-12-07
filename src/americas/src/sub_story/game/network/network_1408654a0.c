#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/frontend/frontend_145229510.h"

int8_t sub_1408654a0(void)
{
    struct s_1408654a0_32 *v1;
    struct s_1408654f0_0 *v2;
    uint64_t v3;
    bool v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_147bc7eb8;
    v2 = *(ptr_u *)&g_1474fc250;
    v3 = sub_140865510(*(uint64_u *)&g_1478aef30);
    v4 = v1->f0x4_32 != 0;
    v5 = ((uint8_t)sub_1408654f0(v2) | v4 | (uint8_t)v3) & 1;
    return v5;
}

int8_t sub_1408654f0(struct s_1408654f0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_149e24de0 + 444) != 0), 0)) {
        return 1;
    }
    return a1->f0x8_32 != a1->f0x4_32;
}

int8_t sub_140865510(struct s_140865510_0 *a1)
{
    struct s_145229510_0 *v1;
    struct s_140865510_33 *v2;
    void *v3;
    uint64_t v4, v5, v6, v8;
    uint32_t v7;
    uint8_t v9;

    v1 = *(ptr_u *)&g_149e24e10;
    v2 = *(ptr_u *)&g_1474f8ae8;
    v3 = *(ptr_u *)&g_1478aef28;
    v4 = sub_1450903f0(*(uint32_u *)(*(uint64_u *)&g_149e24df8 + 20));
    v5 = sub_1401268e0(v3, 12);
    v6 = sub_1401268e0(v3, 7);
    v7 = v2->f0x20_32;
    v8 = sub_145229510(v1);
    v9 = 1;
    if ((uint8_t)v5 == 0 && (uint8_t)v4 == 0 && (uint8_t)v6 == 0 && v7 == -1) {
        v9 = (uint8_t)v8 | (a1->f0x8c_32 != 0);
    }
    return v9;
}
