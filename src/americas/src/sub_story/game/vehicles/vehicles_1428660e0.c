#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428660e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a5a0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b9aca0.h"

void sub_1428660e0(void)
{
    struct s_1428661e0_0 *v1;
    struct s_1428660e0_32 *v2;
    uint8_t v3;
    struct s_1428660e0_33 *v4;
    struct s_1406ca280_0 *v5;
    struct s_143d61d90_0 *v6;
    struct s_1428660e0_34 *v7;
    struct s_1428660e0_35 *v8;
    struct s_1428660e0_36 *v9;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return;
    }
    sub_1428661e0(v1);
    v2 = *(ptr_u *)&g_14a4b9c50;
    v3 = v2->f0x2b1_8;
    v2->f0x2b1_8 = 0;
    v4 = (struct s_1428660e0_33 *)v2->f0x298_64;
    if (v4 != NULL) {
        v5 = (struct s_1406ca280_0 *)sub_140e93e80(v4->f0x88_64, v4->f0x19a_8);
        if (v5 != NULL) {
            v6 = (struct s_143d61d90_0 *)sub_1406ca280(v5);
            if (v6 != NULL) {
                sub_143d61d90(v6, 0);
                sub_143d62850(v6);
            }
        }
        v7 = (struct s_1428660e0_34 *)sub_140e8f270(v4->f0x88_64, v4->f0x19a_8, 0);
        if (v7 != NULL) {
            sub_140e90730(v7->f0x20_64);
        }
    }
    v2->f0x2b1_8 = 1;
    v8 = (struct s_1428660e0_35 *)v2->f0x290_64;
    if (v8 != NULL) {
        v9 = (struct s_1428660e0_36 *)sub_140e8f270(v8->f0x88_64, v8->f0x19a_8, 0);
        if (v9 != NULL) {
            sub_140e90730(v9->f0x20_64);
        }
    }
    v2->f0x2b1_8 = v3;
    sub_145b9adf0((void *)v2 + 592); return;
}

void sub_1428661e0(struct s_1428661e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_88[62];

    v1 = (void *)a1->f0x368_64;
    v2 = a1->f0x364_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
        do {
            sub_1411538f0(local_88);
            *(uint128_t *)&local_88[16] = *(uint128_t *)v1;
            *(uint128_t *)&local_88[32] = *(uint128_t *)(v1 + 16);
            *(uint8_t *)&local_88[53] = 1;
            *(uint8_t *)&local_88[61] = 1;
            *(uint32_u *)&local_88[56] = 4096;
            sub_141a0ea10(&g_14ab5ce68, local_88);
            sub_141153750(local_88);
            v1 = v1 + 32;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x368_64;
    }
    a1->f0x364_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x368_64 = 0;
    a1->f0x360_32 = 0;
    return;
}
