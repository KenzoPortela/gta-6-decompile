#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cffb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/task/ai_144f94210.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2800.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2850.h"

struct s_1428cffb0_0 *sub_1428cffb0(struct s_1428cffb0_0 *a1, struct s_1428cffb0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v2;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_64 = v1;
    a1->f0x20_32 = a3;
    return a1;
}

void *sub_1428cffe0(struct s_1428cffe0_0 *a1, struct s_1455b2800_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1428cffe0_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7;
    void *v6, *v8;
    uint64_t local_40;
    uint8_t local_30[12];

    sub_1455b2800(a2, &local_40);
    sub_1455b2850(a1->f0xc_32, a1->f0x10_32, local_30, local_40);
    v1 = *(ptr_u *)local_30;
    v2 = *(uint32_u *)&local_30[8];
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = (void *)v3 + (v5 << 4);
            v7 = *(uint64_u *)v6;
            v4 = v7 >= a3 ? v5 : ~v5 + v4;
            v3 = (struct s_1428cffe0_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 4) || v3->f0x0_64 != a3) {
        v8 = NULL;
    } else {
        v8 = v3->f0xa_8 == a4 ? (void *)v3 : NULL;
    }
    return v8;
}

void sub_1428d0090(struct s_1428d0090_0 *a1, void *a2)
{
    struct s_1428d0090_32 *v1;
    uint64_t v2, v7, v9, v10, v12;
    struct s_1428d0090_33 *v3;
    void *v4, *v5;
    uint32_t v6, v11;
    struct s_1428cffb0_0 *v8;
    uint64_t local_48;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = (struct s_1428d0090_32 *)sub_1428cffe0(a1->f0x10_64, a1->f0x18_64, 0xc1dc3ef767148885, 141);
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        *(uint8_t *)(a2 + 8) = 0;
    } else {
        v2 = v1->f0x8_16;
        v3 = (struct s_1428d0090_33 *)sub_144f94210(a1->f0x18_64, v1->f0xc_16);
        v4 = (void *)a1->f0x0_64;
        v5 = v4 + v2;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) {
            v7 = a1->f0x18_64;
            local_38 = 0;
            local_48 = v7;
            v8 = a2 + 8;
            v9 = (uint64_t)&local_38;
            v10 = 0;
        } else {
            v11 = v3->f0x8_16 * v6;
            v12 = *(uint32_u *)v5 + (uint64_t)v4;
            local_48 = a1->f0x18_64;
            *(uint64_u *)local_28 = v12;
            *(uint32_u *)&local_28[8] = v11;
            v8 = a2 + 8;
            v9 = (uint64_t)local_28;
            v10 = v6;
        }
        sub_1428cffb0(v8, v9, v10, v3, local_48);
        *(uint8_t *)a2 = 1;
    }
    return;
}
