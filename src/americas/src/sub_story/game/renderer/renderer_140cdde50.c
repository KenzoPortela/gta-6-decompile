#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int32_t sub_140cdde50(struct s_140cdde50_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1406efd30_0 *v3;
    struct s_140cdde50_32 *v4;
    struct s_1453b7c70_0 *v6;
    uint8_t local_28[16];

    v1 = sub_140cddf10();
    sub_140cddf50(a1, 0);
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e59120(v2) == 0), 0)) {
        v3 = (struct s_1406efd30_0 *)sub_144e591d0(v2);
        if (v3 != NULL) {
            sub_1406efd30(v3);
        }
    } else {
        v4 = (struct s_140cdde50_32 *)sub_144e23bb0(v2);
        if (v4 == NULL || (v4->f0x10_8 & 1) == 0) {
            v5 = (uint32_t)sub_140cddf10() - (uint32_t)v1;
            return v5;
        }
        v6 = (struct s_1453b7c70_0 *)sub_145130f70(v4, 0);
        if (v6 != NULL) {
            *(uint32_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = 0;
            sub_1453b7790(local_28);
            sub_1453b7c70(v6, 4);
            while (*(uint32_u *)local_28 != 0) {
                sub_1453b77c0(local_28);
            }
        }
    }
    v5 = (uint32_t)sub_140cddf10() - (uint32_t)v1;
    return v5;
}

int32_t sub_140cddf10(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_14760e6f0;
    v2 = *(uint32_u *)&g_14760e6f4;
    v3 = v1 - v2;
    if (v1 >= v2) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&g_14760e6e0;
    }
    v5 = *(uint32_u *)&g_14a4a0400;
    v6 = *(uint32_u *)&g_14a4a0404;
    if (v5 >= v6) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)&g_14a4a03f0;
    }
    return v5 + (v3 + v4) - v6 + v7;
}
