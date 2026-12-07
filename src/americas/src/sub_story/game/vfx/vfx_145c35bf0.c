#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c35bf0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a7c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/system/system_141e1adf0.h"
#include "americas/src/sub_story/game/system/system_141e1e740.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14591bb20.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36050.h"

void sub_145c35bf0(struct s_145c35bf0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v9;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    uint64_t local_270;
    uint8_t local_268[20];
    uint8_t local_250[20];
    uint8_t local_238[20];
    uint8_t local_220[20];
    uint8_t local_208[20];
    uint8_t local_1f0[20];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[20];
    uint8_t local_190[20];
    uint8_t local_178[20];
    uint8_t local_160[20];
    uint8_t local_148[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_270 = (uint64_t)v1;
    v2 = a1->f0x128_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x120_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v6 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v6, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    sub_141b83c60((void *)a1 + 288, &local_270);
    *(uint64_u *)&local_268[8] = 0;
    *(uint32_u *)&local_268[16] = 0;
    *(uint8_t *)local_268 = 1;
    *(uint64_u *)&local_250[8] = 0;
    *(uint32_u *)&local_250[16] = 0;
    *(uint8_t *)local_250 = 1;
    *(uint64_u *)&local_238[8] = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint8_t *)local_238 = 1;
    *(uint64_u *)&local_220[8] = 0;
    *(uint32_u *)&local_220[16] = 0;
    *(uint8_t *)local_220 = 1;
    *(uint64_u *)&local_208[8] = 0;
    *(uint32_u *)&local_208[16] = 0;
    *(uint8_t *)local_208 = 1;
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
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)&local_178[16] = 0;
    *(uint8_t *)local_178 = 1;
    *(uint64_u *)&local_160[8] = 0;
    *(uint32_u *)&local_160[16] = 0;
    *(uint8_t *)local_160 = 1;
    memset(local_148, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, a2);
        a2 = (uint64_t)local_148;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, a2, "zmt") == 0) {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, a2, "meta") != 0) {
            v9 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, a2, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, a2, "xml") != 0) {
                    v9 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, a2, "json") != 0) {
                        v9 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, a2, &g_14678d1bb) == 0) {
                            sub_145c36050(local_268);
                            v1 = (void *)local_270;
                            sub_144fb0750(v1);
                            return;
                        }
                        v9 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v9 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c35fd0(a2, v9, local_268) == 0) {
        sub_145c36050(local_268);
        v1 = (void *)local_270;
        sub_144fb0750(v1);
        return;
    }
    sub_141c9a7c0(a1, local_268);
    sub_141c9a7c0((void *)a1 + 24, local_250);
    sub_141c9a7c0((void *)a1 + 48, local_238);
    sub_141c9a7c0((void *)a1 + 72, local_220);
    sub_141c9a7c0((void *)a1 + 96, local_208);
    sub_141c9a7c0((void *)a1 + 120, local_1f0);
    sub_141c9a7c0((void *)a1 + 144, local_1d8);
    sub_141c9a7c0((void *)a1 + 168, local_1c0);
    sub_141c9a7c0((void *)a1 + 192, local_1a8);
    sub_141d21c70((void *)a1 + 216, local_190, 0);
    sub_141e1adf0((void *)a1 + 240, local_178);
    sub_141e1e740((void *)a1 + 264, local_160);
    sub_145c36050(local_268);
    v1 = (void *)local_270;
    sub_144fb0750(v1);
    return;
}

int8_t sub_145c35fd0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c36030(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c36030(struct s_145c36030_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469d36e8;
    return;
}
