#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141dfd880.h"
#include "americas/src/sub_story/game/network/network_141dfd960.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/audio/audio_145a3c170.h"
#include "americas/src/sub_story/game/audio/audio_145c0d630.h"

int32_t sub_145c0d3e0(uint64_t a1)
{
    uint64_t v1;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint8_t local_158[12];
    uint8_t local_148[20];
    uint64_t local_130;
    uint8_t local_128[272];

    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint8_t *)local_148 = 1;
    v1 = sub_144fb5bf0(a1, 0xffffffff);
    local_130 = v1;
    sub_141b83c60(&g_147c2ee70, &local_130);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, a1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, a1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, a1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b5;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c0d5b0(a1, v4, local_158) == 0) {
        v9 = 0;
    } else {
        sub_141dfd880(*(uint64_u *)&g_147c2ee68, local_158);
        sub_141dfd960(*(uint64_u *)&g_147c2ee68 + 16, local_148);
        v9 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
    }
L_b5:
    sub_144fb0750(v1);
    sub_145c0d630(local_158);
    return v9;
}

int8_t sub_145c0d5b0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c0d610(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c0d610(struct s_145c0d610_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a0bcc8;
    return;
}
