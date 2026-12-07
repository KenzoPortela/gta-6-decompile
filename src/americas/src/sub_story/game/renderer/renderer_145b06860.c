#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06860.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06a10.h"

void sub_145b06860(void *a1)
{
    sub_145b06890(a1);
    sub_141b37510(76, &g_147895590, 3); return;
}

void sub_145b06890(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint8_t local_118[264];

    if (*(uint16_u *)&g_1492de900 != 0) {
        return;
    }
    sub_145b069d0();
    memset(local_118, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_118, 260, a1);
        a1 = (uint64_t)local_118;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
        sub_145b06a10(a1, v2, &g_1492de8f8);
        return;
    }
    v3 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
        v2 = (void *)"meta";
        sub_145b06a10(a1, v2, &g_1492de8f8);
        return;
    }
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
        v2 = (void *)"pso.meta";
        sub_145b06a10(a1, v2, &g_1492de8f8);
        return;
    }
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
        v2 = (void *)"xml";
    } else {
        v6 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
            v2 = (void *)"json";
        } else {
            v7 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                return;
            }
            v2 = (void *)&g_14678d1bb;
        }
    }
    sub_145b06a10(a1, v2, &g_1492de8f8);
    return;
}

void sub_145b069d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492de8f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492de8f8 = 0;
    *(uint32_u *)&g_1492de900 = 0;
    return;
}
