#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/script/script_1419fb800.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/audio/audio_1429edad0.h"
#include "americas/src/sub_story/game/audio/audio_142a1a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a1a640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_142a19690(struct s_142a19690_0 *a1, uint32_t a2, void *a3, struct s_142a19690_3 *a4)
{
    uint64_t v1, v5, v13, v16, v18, v19, v21, v22, v25, v26;
    int32_t v2;
    uint16_t v3;
    void *v4, *v6, *v8, *v9;
    int64_t v7;
    struct s_142a1a5e0_0 *v10;
    struct s_142a19690_34 *v11;
    uint8_t v12, v14, v15, v17, v20, v23;
    uint32_t v24;
    uint8_t local_101;
    uint8_t local_f1[57];
    uint8_t local_b8[15];
    uint8_t local_a9[69];
    uint8_t local_60[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v2 = *(uint32_u *)v1;
    sub_140004b40(&g_149df78b0);
    v3 = a1->f0x13110_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = (void *)a1->f0x13108_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v6 + v5 * 112;
        if (*(int32_u *)v8 < v2) {
            v5 = ~v5 + v7;
            v6 = v8 + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 112 || *(uint32_u *)v6 != (uint32_t)v2) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v9 = v6 + 8;
    sub_144d9dab0(&g_149df78b0);
    v10 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_142a19690_34 *)sub_142a1a5e0(v10, a2);
    if (v11 == NULL) {
        return;
    }
    v11->f0x5_8 = v11->f0x5_8 + 1;
    v12 = *(uint8_t *)(a3 + 5);
    v13 = a4->f0x0_64;
    v14 = *(uint8_t *)(a3 + 4) << 4;
    v15 = (*(uint8_t *)(a3 + 3) << 3) | ((*(uint8_t *)(a3 + 2) << 2) | ((*(uint8_t *)(a3 + 1) << 1) | *(uint8_t *)a3));
    local_101 = *(uint8_t *)(a3 + 6);
    if (v13 == 0) {
        v16 = a4->f0x8_64;
        if (v16 == 0) {
            *(uint64_u *)&local_f1[49] = 0;
            *(uint128_u *)&local_f1[33] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_f1 & 0xfffffffffffffff0) = v16;
            *(ptr_u *)&local_f1[33] = (void *)sub_1429edad0;
            *(ptr_u *)&local_f1[41] = (void *)sub_145220e00;
            *(uint64_u *)&local_f1[49] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((uint64_t)local_f1 & 0xfffffffffffffff0, v13);
        *(uint128_u *)&local_f1[33] = *(uint128_u *)&a4->f0x8_64;
        *(uint64_u *)&local_f1[49] = a4->f0x18_64;
    }
    v17 = v15 | v14;
    v18 = sub_1419fb800(a1, *(uint32_u *)v1);
    v19 = *(uint64_u *)&local_f1[41];
    v20 = (uint8_t)v18 ^ 1;
    v21 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | v20;
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_a9 & 0xfffffffffffffff0, (uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    v22 = *(uint64_u *)&local_f1[49];
    v23 = local_101;
    v24 = *(uint32_u *)v1;
    *(uint64_u *)&local_a9[33] = *(uint64_u *)&local_f1[33];
    *(uint64_u *)&local_a9[41] = v19;
    *(uint64_u *)&local_a9[49] = v22;
    *(uint32_u *)&local_a9[57] = a2;
    *(uint8_t *)&local_a9[61] = v12;
    *(uint8_t *)&local_a9[62] = v23;
    *(uint8_t *)&local_a9[63] = v17;
    *(uint32_u *)&local_a9[65] = v24;
    *(ptr_u *)local_60 = local_b8;
    *(ptr_u *)&local_60[8] = (void *)sub_142a1a640;
    *(ptr_u *)&local_60[16] = (void *)sub_142a1a7b0;
    *(ptr_u *)&local_60[24] = (void *)sub_142a1a810;
    sub_141a51120(local_60, 0, v20);
    v25 = *(uint64_u *)&local_a9[49];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_f1[49];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    return;
}
