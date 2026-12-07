#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1b730.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14302db80.h"
#include "americas/src/sub_story/game/task/ai_143048bf0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7500.h"
#include "americas/src/sub_story/game/task/ai_145c1bad0.h"

void sub_145c1b730(struct s_145c1b730_0 *a1, uint64_t a2)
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
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[20];
    uint8_t local_190[20];
    uint8_t local_178[20];
    uint8_t local_160[20];
    uint8_t local_148[264];

    v1 = (void *)sub_144fb5bf0(((void *)(a2)), 0xffffffff);
    local_200 = (uint64_t)v1;
    v2 = a1->f0xb8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xb0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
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
    sub_141b83c60(((struct s_140a9d040_1 *)(((char *)((void *)a1)) + 176)), &local_200);
    local_1f8 = (uint64_t)&g_1463c0030;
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
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, ((void *)(a2)));
        a2 = (uint64_t)local_148;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)("zmt"))) == 0) {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v9 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v9 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v9 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) {
                            ((struct class_1463c0030 *)((struct class_1463c0030 *)&local_1f8))->dtor();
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
    if ((uint8_t)sub_145c1ba50(((void *)(a2)), v9, ((struct class_1463c0030 *)(&local_1f8))) == 0) {
        ((struct class_1463c0030 *)((struct class_1463c0030 *)&local_1f8))->dtor();
        sub_144fb0750(v1);
        return;
    }
    sub_141a1ffd0(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_140bb2c30_34 *)(local_1f0)));
    sub_141d221c0(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140bb2c30_34 *)(local_1d8)));
    sub_141a1ffd0(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_140bb2c30_34 *)(local_1c0)));
    sub_141a1ffd0(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140bb2c30_34 *)(local_1a8)));
    sub_141a1ffd0(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_140bb2c30_34 *)(local_190)));
    sub_141d21c70(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_140bb2c30_34 *)(local_178)), ((uint64_t)(sub_14302db80)));
    sub_141d21c70(((struct s_141a1ffd0_0 *)(((char *)((void *)a1)) + 152)), ((struct s_140bb2c30_34 *)(local_160)), ((uint64_t)(sub_142fecb40)));
    ((struct class_1463c0030 *)((struct class_1463c0030 *)&local_1f8))->dtor();
    sub_144fb0750(v1);
    return;
}

int8_t sub_145c1ba50(void *a1, void *a2, struct class_1463c0030 *a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c1bab0(((struct s_140107cf0_0 *)(local_b8)));
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(ptr_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(((struct s_140107cf0_0 *)(local_b8)), a1, a2, ((struct s_140324330_1 *)(local_a0)));
}

void sub_145c1bab0(struct s_145c1bab0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146aa4818;
    return;
}
