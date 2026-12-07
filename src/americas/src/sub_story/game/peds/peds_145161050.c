#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2570.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/peds/peds_1451613f0.h"
#include "americas/src/sub_story/game/task/ai_145223d50.h"

void sub_145161050(struct s_145161050_0 *a1, void *a2, uint64_t a3, struct s_145161050_3 *a4)
{
    uint64_t v1, v8, v12, v13, v16, v17, v19, v21, v22, v23, v24, v25;
    struct s_145161050_32 *v2;
    uint8_t v3, v7, v10;
    struct s_145161050_33 *v4;
    struct s_145161050_34 *v5;
    void *v6, *v11, *v14, *v15;
    uint32_t v9, v18;
    struct s_145161050_36 *v20;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    local_b0 = a3;
    v1 = sub_1451613f0(a4);
    v2 = (struct s_145161050_32 *)a1->f0x8_64;
    v3 = v2->f0x1d_8;
    if (v3 > 11 || !(((uint32_t)2582 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        if (v1 != 0) {
            v4 = (struct s_145161050_33 *)local_b0;
            v5 = (struct s_145161050_34 *)a4->f0x20_64;
            local_a0 = (uint64_t)a2;
            v6 = (void *)v4->f0x10_64;
            local_98 = (uint64_t)v5;
            v7 = v5->f0x8_8;
            v8 = sub_1451612d0(v7);
            local_a8 = (uint64_t)v6;
            *(ptr_u *)&local_78[32] = v5;
            if (v7 == 5) {
                sub_144e95640(*(uint64_u *)v6, local_90, v5->f0xc_32);
                v8 = (uint32_t)v8;
                v9 = (__clobbered_rcx & 0xffffffffffffff00) | (*(uint8_t *)(*(uint64_u *)local_90 + 8) & 1);
            } else {
                v9 = 0;
            }
            a2 = (void *)local_a0;
            if ((uint8_t)v8 != 0) {
                sub_1402948a0(local_90, v2->f0x1c_8, v3);
                v10 = v7 == *(uint8_t *)local_90;
                v9 = v9;
            } else {
                v10 = 0;
            }
            if ((v10 | (uint8_t)v9) == 1) {
                sub_1402945d0(a1, a2, v1, 0);
                sub_140293fd0(a1, a2, &local_48, &local_50);
                v11 = (void *)local_b0;
                *(uint64_u *)local_90 = *(uint64_u *)local_a8;
                v12 = sub_145223d50(local_90, v11, &local_98);
                v13 = v1 * v12;
                v14 = (void *)sub_145161330(a4);
                v15 = (void *)local_48;
                memcpy(v15, v14, v13);
                if ((uint8_t)v9 == 0) {
                    return;
                }
                v16 = local_50;
                if (v16 == 0) {
                    return;
                }
                v17 = 0;
                v18 = 1;
                do {
                    v19 = local_a8;
                    *(uint64_u *)local_90 = *(uint64_u *)&local_78[32];
                    *(uint64_u *)&local_90[8] = v19;
                    v20 = (struct s_145161050_36 *)local_b0;
                    v21 = local_a0;
                    *(ptr_u *)&local_90[16] = v15 + v17 * v12;
                    *(uint128_t *)local_78 = *(uint128_u *)v20;
                    *(uint64_u *)&local_78[16] = v20->f0x10_64;
                    *(uint64_u *)&local_78[8] = v21;
                    sub_14407d710(local_78, local_90, a1->f0x10_64);
                    v17 = v18;
                    v18 = v18 + 1;
                } while (v16 > v17);
                return;
            }
        }
    }
    sub_1402945d0(a1, a2, v1, (__clobbered_r9 & 0xffffffffffffff00) | 7);
    sub_140293fd0(a1, a2, local_78, &local_98);
    if ((int32_t)v1 < 1) {
        return;
    }
    v22 = a1->f0x10_64;
    v23 = *(uint64_u *)local_78;
    v24 = 0;
    for (;;) {
        v25 = sub_1451612c0(a1->f0x8_64, v23, v24);
        sub_1451612e0(a4, local_90, v24);
        sub_140294130(v22, v25, local_b0, local_90);
        v24 = v24 + 1;
        if (v1 == v24) {
            return;
        }
    }
}

void *sub_1451612c0(struct s_1451612c0_0 *a1, void *a2, uint64_t a3)
{
    return a2 + a3 * a1->f0x24_64;
}

int8_t sub_1451612d0(uint8_t a1)
{
    return sub_144da2600(a1, 2);
}

void sub_1451612e0(struct s_1451612e0_0 *a1, struct s_1451612e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x20_64;
    v2 = sub_145161330(a1);
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = v2 + a3 * a1->f0x28_64;
        v2 = a1->f0x8_64;
    }
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v2;
    a2->f0x10_64 = v3;
    return;
}

void *sub_145161330(struct s_145161330_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_145161330_34 *v6;
    uint64_t local_20;

    v1 = (uint32_t)*(uint8_t *)(a1->f0x0_64 + 8) - 80;
    if (v1 > 14) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0: case 3:
        return (void *)a1->f0x10_64;
    case 1: case 5: case 7: case 9: case 11: case 13:
        return NULL;
    case 2: case 6: case 8: case 10:
        v2 = *(uint64_u *)a1->f0x10_64;
        break;
    case 4:
        v3 = a1->f0x10_64;
        local_20 = *(uint64_u *)a1->f0x8_64;
        v4 = (uint32_t)sub_140294a30(&local_20, (void *)a1 + 24, (void *)a1 + 32);
        return (void *)(-v4 & (v3 + v4 + 7));
    case 12: case 14:
        v2 = *(uint64_u *)(a1->f0x10_64 + 8);
        break;
    default:
        __unreachable();
    }
    if (v2 << 8 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)a1->f0x8_64;
        v7 = v6->f0x38_64 + (((uint32_t)v2 & 0xfffff) << 4);
        sub_144e95640(v6, &local_20, *(uint32_u *)(v7 - 16));
        v5 = ((v2 >> 20) & 0xfffffffff) + *(uint64_u *)(v7 - 8);
    }
    return (void *)v5;
}
