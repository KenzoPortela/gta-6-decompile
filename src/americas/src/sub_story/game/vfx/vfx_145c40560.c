#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40560.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38240.h"
#include "americas/src/sub_story/game/renderer/renderer_141e386b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a64d0.h"

int32_t sub_145c40560(void *a1, uint64_t a2)
{
    uint64_t v1, v10, v12, v13, v14;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v11;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint16_t v15, v16;
    uint8_t local_1b0[20];
    uint8_t local_198[20];
    uint8_t local_180[20];
    uint8_t local_168[20];
    uint8_t local_150[20];
    uint64_t local_138;

    *(uint64_u *)&local_1b0[8] = 0;
    *(uint32_u *)&local_1b0[16] = 0;
    *(uint8_t *)local_1b0 = 1;
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)&local_198[16] = 0;
    *(uint8_t *)local_198 = 1;
    *(uint64_u *)&local_180[8] = 0;
    *(uint32_u *)&local_180[16] = 0;
    *(uint8_t *)local_180 = 1;
    *(uint64_u *)&local_168[8] = 0;
    *(uint32_u *)&local_168[16] = 0;
    *(uint8_t *)local_168 = 1;
    *(uint64_u *)&local_150[8] = 0;
    *(uint32_u *)&local_150[16] = 0;
    *(uint8_t *)local_150 = 1;
    memset(&local_138, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(&local_138, 260, a2);
        v1 = (uint64_t)&local_138;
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
                            goto L_b4;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c40820(v1, v4, local_1b0) == 0) {
        v9 = 0;
    } else {
        sub_141e386b0(a1 + 32, local_1b0);
        sub_141e38b30(a1 + 56, local_198);
        sub_141e38240(a1 + 80, local_180);
        sub_141e37f00(a1 + 104, local_168);
        sub_141e37cd0(a1 + 128, local_150);
        v10 = sub_144fb5bf0(a2, 0xffffffff);
        v11 = a1 + 16;
        local_138 = v10;
        sub_141b83c60(v11, &local_138);
        sub_144fb0750(v10);
        v9 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
L_b4:
    if (*(uint16_u *)&local_150[18] != 0) {
        v12 = *(uint64_u *)&local_150[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (*(uint16_u *)&local_168[18] != 0) {
        v13 = *(uint64_u *)&local_168[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (*(uint16_u *)&local_180[18] != 0) {
        v14 = *(uint64_u *)&local_180[8];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = *(uint16_u *)&local_198[18];
    if (v15 != 0) {
        sub_141e37bd0(*(uint64_u *)&local_198[8], v15);
    }
    v16 = *(uint16_u *)&local_1b0[18];
    if (v16 != 0) {
        sub_141e37af0(*(uint64_u *)&local_1b0[8], v16);
    }
    return v9;
}

int8_t sub_145c40820(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c40880(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c40880(struct s_145c40880_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bbb010;
    return;
}
