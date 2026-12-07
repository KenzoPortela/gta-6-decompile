#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145badba0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/animation/animation_141db71b0.h"
#include "americas/src/sub_story/game/network/network_1459c8e50.h"

void sub_145badba0(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_14056eb30_0 *v4;
    void *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    uint8_t local_128[272];

    v1 = *(uint16_u *)&g_147f0a738;
    if (v1 != *(uint16_u *)&g_147f0a740) {
        v2 = v1;
    } else {
        sub_141db71b0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_147f0a738;
    }
    v3 = (uint64_t)(uint16_t)v2 * 56 + *(uint64_u *)&g_147f0a730;
    *(uint16_u *)&g_147f0a738 = v2 + 1;
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, a1, "zmt") != 0) {
        v5 = (void *)"zmt";
        sub_145badd10(a1, v5, v3);
        return;
    }
    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v6, a1, "meta") != 0) {
        v5 = (void *)"meta";
        sub_145badd10(a1, v5, v3);
        return;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, a1, "pso.meta") != 0) {
        v5 = (void *)"pso.meta";
    } else {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, a1, "xml") != 0) {
            v5 = (void *)"xml";
        } else {
            v9 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v9, a1, "json") != 0) {
                v5 = (void *)"json";
            } else {
                v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v10, a1, &g_14678d1bb) == 0) {
                    return;
                }
                v5 = (void *)&g_14678d1bb;
            }
        }
    }
    sub_145badd10(a1, v5, v3);
    return;
}

void sub_145badd10(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145badd70(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    sub_141621a70(local_b8, a1, a2, local_a0);
    return;
}

void sub_145badd70(struct s_145badd70_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ab1058;
    return;
}
