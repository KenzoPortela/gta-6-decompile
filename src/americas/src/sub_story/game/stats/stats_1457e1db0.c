#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e1db0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/audio/audio_14194db30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"

void sub_1457e1db0(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    struct s_14056eb30_0 *v2;
    void *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint8_t local_148[44];
    uint8_t local_118[264];

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint32_u *)&local_148[40] = 0;
    memset(local_118, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_118, 260, a1);
        a1 = (uint64_t)local_118;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") == 0) {
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, a1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_14194db30(local_148);
                            return;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v3 = (void *)"zmt";
    }
    if ((uint8_t)sub_1457e1f20(a1, v3, local_148) == 0) {
        sub_14194db30(local_148);
        return;
    }
    sub_14194d3e0(local_148);
    sub_14194db30(local_148);
    return;
}

int8_t sub_1457e1f20(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_1457e1f80(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_1457e1f80(struct s_1457e1f80_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c75418;
    return;
}
