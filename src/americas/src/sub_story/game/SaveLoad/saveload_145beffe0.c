#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beffe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141deb150.h"
#include "americas/src/sub_story/game/network/network_141deb400.h"
#include "americas/src/sub_story/game/network/network_141deb760.h"
#include "americas/src/sub_story/game/network/network_141debc10.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15d00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0300.h"

int32_t sub_145beffe0(struct s_141b83c60_0 *a1, uint64_t a2)
{
    uint64_t v1, v10;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint8_t local_1f0[20];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[20];
    uint8_t local_190[44];
    uint8_t local_160[20];
    uint64_t local_148;

    *(uint64_u *)&local_1f0[8] = 0;
    *(uint32_u *)&local_1f0[16] = 0;
    *(uint8_t *)local_1f0 = 1;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)&local_1d8[16] = 0;
    *(uint8_t *)local_1d8 = 1;
    *(uint64_u *)&local_1c0[8] = 0;
    *(uint32_u *)&local_1c0[16] = 0;
    *(uint8_t *)local_1c0 = 1;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint32_u *)&local_1a8[16] = 0;
    *(uint8_t *)local_1a8 = 1;
    *(uint64_u *)&local_190[8] = 0;
    *(uint32_u *)&local_190[16] = 0;
    *(uint8_t *)local_190 = 1;
    *(uint64_u *)&local_190[32] = 0;
    *(uint32_u *)&local_190[40] = 0;
    *(uint8_t *)&local_190[24] = 1;
    *(uint64_u *)&local_160[8] = 0;
    *(uint32_u *)&local_160[16] = 0;
    *(uint8_t *)local_160 = 1;
    memset(&local_148, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(&local_148, 260, a2);
        v1 = (uint64_t)&local_148;
    } else {
        v1 = a2;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, v1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            sub_145bf0300(local_1f0);
                            return v9;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145bf0280(v1, v4, local_1f0) == 0) {
        v9 = 0;
        sub_145bf0300(local_1f0);
        return v9;
    }
    sub_141deb400((void *)a1 + 152, local_1f0);
    sub_141deb400((void *)a1 + 176, local_1d8);
    sub_141deb760((void *)a1 + 200, local_1c0);
    sub_141debc10((void *)a1 + 224, local_1a8);
    sub_141deb150((void *)a1 + 248, local_190);
    sub_141deb150((void *)a1 + 296, local_160);
    v10 = sub_144fb5bf0(a2, 0xffffffff);
    local_148 = v10;
    sub_141b83c60(a1, &local_148);
    sub_144fb0750(v10);
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_145bf0300(local_1f0);
    return v9;
}

int8_t sub_145bf0280(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145bf02e0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145bf02e0(struct s_145bf02e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bbba08;
    return;
}
