#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b408a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b40a50.h"

void sub_145b408a0(void *a1)
{
    sub_145b408d0(a1);
    sub_141b37510(77, &g_1499fc950, 3); return;
}

void sub_145b408d0(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint8_t local_118[264];

    if (*(uint16_u *)&g_1499fc960 != 0) {
        return;
    }
    sub_145b40a10();
    memset(local_118, 0, 260);
    if (__builtin_expect(!!(strchr(a1, 46) != 0), 1)) {
        sub_140643cd0();
        sub_141d49b50(local_118, 260, a1);
        a1 = (uint64_t)local_118;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
        sub_145b40a50(a1, v2, &g_1499fc958);
        return;
    }
    v3 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
        v2 = (void *)"meta";
        sub_145b40a50(a1, v2, &g_1499fc958);
        return;
    }
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
        v2 = (void *)"pso.meta";
    } else {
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
    }
    sub_145b40a50(a1, v2, &g_1499fc958);
    return;
}

void sub_145b40a10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1499fc958;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499fc958 = 0;
    *(uint32_u *)&g_1499fc960 = 0;
    return;
}
