#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb360.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141de4180.h"
#include "americas/src/sub_story/game/network/network_141de4240.h"
#include "americas/src/sub_story/game/network/network_141de4300.h"
#include "americas/src/sub_story/game/system/system_141e1adf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14302db80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb760.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb930.h"

void sub_145beb360(struct s_145beb360_0 *a1, uint64_t a2)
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
    struct s_141a1ffd0_1 *v14;
    struct s_141e1adf0_1 *v15;
    struct s_145beb360_32 *v16;
    uint128_t v17;
    uint8_t local_150[16];
    uint64_t local_140;
    uint8_t local_138[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_140 = (uint64_t)v1;
    v2 = a1->f0x140_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x138_64;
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
    sub_141b83c60((void *)a1 + 312, &local_140);
    sub_145741480(local_150);
    memset(local_138, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a2);
        a2 = (uint64_t)local_138;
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
                            sub_145beb680(local_150);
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
    if ((uint8_t)sub_145beb6e0(a2, v9, local_150) != 0) {
        v14 = *(ptr_u *)local_150;
        if (v14 != NULL) {
            sub_141a1ffd0(a1, v14);
            sub_141a1ffd0((void *)a1 + 24, (void *)v14 + 24);
            sub_141a1ffd0((void *)a1 + 48, (void *)v14 + 48);
            sub_141d21c70((void *)a1 + 72, (void *)v14 + 72, sub_142fecb40);
            sub_141d23100((void *)a1 + 96, (void *)v14 + 96);
            sub_141d21c70((void *)a1 + 120, (void *)v14 + 120, sub_14302db80);
        }
        v15 = *(ptr_u *)&local_150[8];
        if (v15 == NULL) {
            sub_145beb680(local_150);
            sub_144fb0750(v1);
            return;
        }
        sub_141e1adf0((void *)a1 + 144, v15);
        sub_141d21c70((void *)a1 + 168, *(uint64_u *)&local_150[8] + 24, sub_14302db80);
        sub_141d23100((void *)a1 + 192, *(uint64_u *)&local_150[8] + 48);
        sub_141de4300((void *)a1 + 232, *(uint64_u *)&local_150[8] + 88);
        sub_141de4180((void *)a1 + 216, *(uint64_u *)&local_150[8] + 72);
        sub_141de4240((void *)a1 + 256, *(uint64_u *)&local_150[8] + 112);
        if (a1->f0x130_8 != 0) {
            a1->f0x130_8 = 1;
            sub_145beb680(local_150);
            sub_144fb0750(v1);
            return;
        }
        v16 = *(ptr_u *)&local_150[8];
        a1->f0x110_32 = v16->f0x80_32;
        v17 = *(uint128_u *)((void *)v16 + 144);
        *(uint128_u *)((void *)a1 + 276) = *(uint128_u *)((void *)v16 + 132);
        *(uint128_u *)((void *)a1 + 288) = v17;
        a1->f0x130_8 = 1;
    }
    sub_145beb680(local_150);
    sub_144fb0750(v1);
    return;
}

void sub_145beb680(struct s_145beb680_0 *a1)
{
    struct s_145beb930_0 *v1;
    struct s_145beb760_0 *v2;

    v1 = (struct s_145beb930_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_145beb930(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v2 = (struct s_145beb760_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_145beb760(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 160); return;
}

int8_t sub_145beb6e0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145beb740(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145beb740(struct s_145beb740_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a9dd30;
    return;
}
