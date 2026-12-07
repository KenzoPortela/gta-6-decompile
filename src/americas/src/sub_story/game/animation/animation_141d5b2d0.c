#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5b2d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/network/network_141907f60.h"
#include "americas/src/sub_story/game/animation/animation_141a20f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/animation/animation_144a99500.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141d5b2d0(struct s_141d5b2d0_0 *a1, uint8_t a2, struct s_141d5b2d0_2 *a3)
{
    uint128_t v1, v2, v6, v9;
    uint64_t v3, v5;
    void *v4, *v8, *v10;
    uint32_t v7;
    struct s_141d5b2d0_32 *v11;
    uint8_t local_110[40];
    uint128_t local_e8;
    uint8_t local_d8[116];
    uint8_t local_60[33];

    if (a1 == NULL) {
        return a1 != NULL;
    }
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_d8 = v1;
        *(uint64_u *)&local_d8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v3 = sub_140350170(local_d8);
            if (v3 != 0) {
                local_e8 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_e8, local_d8);
                v2 = *(uint128_t *)local_d8;
            }
        }
    }
    if (a2 == 0) {
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_110[24] = 0xffffffffffffffff;
    } else {
        v4 = (void *)sub_140a54d90();
        v5 = VCALL(v4, 5)(v4);
        v6 = *(uint128_u *)(v5 + 17);
        *(uint128_u *)&local_110[8] = *(uint128_u *)(v5 + 8);
        *(uint128_u *)&local_110[17] = v6;
    }
    *(ptr_u *)local_110 = (void *)&g_1466fe130;
    v7 = a1->f0x20_32;
    *(uint128_t *)local_d8 = v2;
    *(uint32_u *)&local_d8[16] = v7;
    *(uint16_u *)&local_d8[20] = 0;
    *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_60[32] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    *(uint128_t *)a3 = *(uint128_t *)local_d8;
    a3->f0xe_64 = *(uint64_u *)&local_d8[14];
    if ((void *)local_d8 != a3) {
        a3->f0x2c_32 = 0;
        a3->f0x70_32 = 0;
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_60);
    }
    v8 = (void *)a3 + 128;
    a3->f0x89_32 = *(uint32_u *)&local_60[17];
    a3->f0x8d_16 = *(uint16_u *)&local_60[21];
    a3->f0x8f_8 = *(uint8_t *)&local_60[23];
    a3->f0x90_64 = *(uint64_u *)&local_60[24];
    a3->f0x98_8 = *(uint8_t *)&local_60[32];
    *(uint128_t *)v8 = *(uint128_t *)&local_60[8];
    if ((void *)&a3->f0x78_64 != local_110) {
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_110);
    }
    v9 = *(uint128_u *)&local_110[8];
    v10 = (void *)a3 + 24;
    *(uint128_u *)&a3->f0x89_32 = *(uint128_u *)&local_110[17];
    *(uint128_u *)v8 = v9;
    a3->f0x14_16 = a1->f0x24_16;
    sub_141a20f20(v10, a1->f0x28_64);
    v11 = (struct s_141d5b2d0_32 *)a1->f0x40_64;
    if (v11 == NULL || v11->f0x8_32 == 0) {
        sub_14266d2e0(v10, (void *)a3 + 48);
    } else {
        a3->f0x14_8 = a3->f0x14_8 | 0x20;
        sub_144a99500((void *)a3 + 48, v11);
    }
    return a1 != NULL;
}
