#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd6f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140dd6f20(struct s_140dd7330_0 *a1, struct s_140dd72d0_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v2, v8, v9, v11, v12, v13, v14, v15, v16;
    uint32_t v3, v6, v7;
    uint8_t v4, v5;
    void *v10;
    uint8_t local_1a88[56];
    uint8_t local_1a48[48];
    uint8_t local_1868[5000];
    uint8_t local_4d8[609];
    uint8_t local_268[548];

    __chkstk();
    sub_14053f620(local_1868);
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v3 = a5;
    v4 = a6;
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(local_268, v3);
    sub_14053f610(local_268, 8);
    sub_140dd72d0(local_268, a2);
    *(uint8_t *)&local_268[540] = 1;
    if (v4 != 0) {
        *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 0x40;
    }
    v5 = *(uint8_t *)&local_4d8[608];
    *(uint32_u *)&local_1a88[16] = 0x1ffff;
    *(ptr_u *)&local_1a88[48] = local_1a48;
    *(uint64_u *)&local_1a88[32] = 0x10000000a;
    *(uint64_u *)local_1a48 = a3;
    *(uint128_t *)&local_1a48[16] = *(uint128_t *)a4;
    *(uint128_t *)&local_1a48[32] = *(uint128_t *)(a4 + 16);
    if ((uint8_t)sub_1406382f0(v5) == 0) {
        v6 = 0x1ffff;
        v7 = 1;
        v8 = (uint64_t)local_1a48;
    } else {
        sub_140638300(local_1868);
        v6 = *(uint32_u *)&local_1a88[16];
        v7 = *(uint32_u *)&local_1a88[36];
        v8 = *(uint64_u *)&local_1a88[48];
    }
    *(uint8_t *)&local_4d8[602] = *(uint8_t *)&local_4d8[602] | 4;
    *(uint32_u *)&local_1868[4960] = v6;
    *(uint32_u *)&local_1868[4980] = 0;
    if (v7 != 0) {
        v9 = v7;
        if (*(uint32_u *)&local_1868[4976] < v7) {
            v10 = *(ptr_u *)&local_1868[4992];
            if (((v10 == NULL) | ((void *)local_4d8 == v10)) == 0) {
                sub_144d9c130(v10);
            }
            *(ptr_u *)&local_1868[4992] = local_4d8;
            *(uint32_u *)&local_1868[4976] = 10;
            if (v7 < 11) {
                v11 = (uint64_t)local_4d8;
                *(uint32_u *)&local_1868[4976] = v7;
            } else {
                v11 = sub_144d9c140(16, (v9 << 4) + (v9 << 5));
                *(uint64_u *)&local_1868[4992] = v11;
                if (v11 == 0) {
                    *(ptr_u *)&local_1868[4992] = local_4d8;
                    v11 = (uint64_t)local_4d8;
                }
                *(uint32_u *)&local_1868[4976] = v7;
            }
        } else {
            v11 = *(uint64_u *)&local_1868[4992];
        }
        v12 = v8 + 32;
        v13 = (v9 << 4) + (v9 << 5);
        v14 = 0;
        do {
            v15 = v11 + v14;
            if (v15 != 0) {
                v16 = v12 + v14;
                *(uint64_u *)v15 = *(uint64_u *)(v16 - 32);
                *(uint128_t *)(v15 + 16) = *(uint128_t *)(v16 - 16);
                *(uint128_t *)(v15 + 32) = *(uint128_t *)v16;
            }
            v14 = v14 + 48;
        } while (v13 != v14);
        v8 = *(uint64_u *)&local_1a88[48];
        *(uint32_u *)&local_1868[4980] = v7;
    }
    *(uint32_u *)&local_1a88[36] = 0;
    if ((uint64_t)local_1a48 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_1a88[8] = 0xffffffff;
    sub_140dd7330(a1, local_1868, local_1a88, 0, 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(local_1868);
    return;
}
