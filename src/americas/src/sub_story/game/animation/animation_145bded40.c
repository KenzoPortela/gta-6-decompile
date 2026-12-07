#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bded40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6250.h"

void sub_145bded40(void *a1, uint64_t a2)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15;
    uint64_t v2, v16;
    uint8_t v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v14;
    uint8_t local_158[32];
    uint8_t local_138[272];

    *(uint128_u *)&local_158[8] = *(uint128_u *)&g_1499a6c70;
    *(ptr_u *)local_158 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4696;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_158[24] = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_158[24] = *(uint64_u *)v2;
    }
    *(ptr_u *)v2 = local_158;
    memset(local_138, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a2);
        a2 = (uint64_t)local_138;
    }
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, a2, "zmt") != 0) {
        v5 = (void *)"zmt";
        sub_145bdef40(a2, v5, a1);
    } else {
        v6 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v6, a2, "meta") != 0) {
            v7 = (void *)"meta";
            sub_145bdef40(a2, v7, a1);
        } else {
            v8 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v8, a2, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
                sub_145bdef40(a2, v9, a1);
            } else {
                v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v10, a2, "xml") != 0) {
                    v11 = (void *)"xml";
                    sub_145bdef40(a2, v11, a1);
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, a2, "json") != 0) {
                        v13 = (void *)"json";
                        sub_145bdef40(a2, v13, a1);
                    } else {
                        v14 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v14, a2, &g_14678d1bb) != 0) {
                            v15 = (void *)&g_14678d1bb;
                            sub_145bdef40(a2, v15, a1);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_158 = (void *)&g_14667d140;
    v16 = *(uint64_u *)&local_158[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v16;
    return;
}

void sub_145bdef40(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145bdefa0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    sub_141621a70(local_b8, a1, a2, local_a0);
    return;
}

void sub_145bdefa0(struct s_145bdefa0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469eb0b0;
    return;
}
