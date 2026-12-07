#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b959c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/scene/scene_141daafd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1459885c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5ad0.h"

void sub_145b959c0(struct s_145b959c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v15;
    struct s_14056eb30_0 *v2;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v16;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v12;
    uint16_t v14;
    uint8_t local_140[24];
    uint8_t local_128[264];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if (*(uint8_t *)(a2 + 161) != 0) {
        return;
    }
    if ((uint8_t)sub_140ca8090(a1->f0x38_64, a1->f0x40_16, (uint32_t)v1) != 0) {
        return;
    }
    sub_1459885c0(local_140);
    memset(local_128, 0, 260);
    if (__builtin_expect(!!(strchr(a2, 46) != 0), 1)) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a2);
        a2 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a2, "zmt") != 0) {
        v3 = (void *)"zmt";
        sub_145b95bb0(a2, v3, local_140);
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, a2, "meta") != 0) {
            v5 = (void *)"meta";
            sub_145b95bb0(a2, v5, local_140);
        } else {
            v6 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v6, a2, "pso.meta") != 0) {
                v7 = (void *)"pso.meta";
                sub_145b95bb0(a2, v7, local_140);
            } else {
                v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v8, a2, "xml") != 0) {
                    v9 = (void *)"xml";
                    sub_145b95bb0(a2, v9, local_140);
                } else {
                    v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v10, a2, "json") != 0) {
                        v11 = (void *)"json";
                        sub_145b95bb0(a2, v11, local_140);
                    } else {
                        v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v12, a2, &g_14678d1bb) != 0) {
                            v13 = (void *)&g_14678d1bb;
                            sub_145b95bb0(a2, v13, local_140);
                        }
                    }
                }
            }
        }
    }
    v14 = a1->f0x40_16;
    if (v14 != a1->f0x42_16) {
        v15 = v14;
    } else {
        sub_1418dc140((void *)a1 + 56, (uint64_t)v14 + 16, v14);
        v15 = a1->f0x40_16;
    }
    v16 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v15 + 1;
    *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 2)) = v1;
    sub_141daafd0((void *)a1 + 24, local_140);
    sub_145b95b80(local_140);
    return;
}

void sub_145b95b80(struct s_145b95b80_0 *a1)
{
    uint64_t v1;

    sub_145b95c30(a1);
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_145b95bb0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145b95c10(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    sub_141621a70(local_b8, a1, a2, local_a0);
    return;
}

void sub_145b95c10(struct s_145b95c10_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146998088;
    return;
}

void sub_145b95c30(struct s_145b95c30_0 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    a1->f0x0_32 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
