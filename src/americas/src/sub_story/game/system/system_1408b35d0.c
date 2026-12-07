#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b35d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1408b35d0(struct s_1408b35d0_0 *a1, struct s_1408b35d0_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23;
    uint32_t v2, v22, v26;
    uint64_t v4, v5, v24, v25;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    a2->f0x4_32 = 0;
    v22 = a1->f0x24_32;
    if (v22 == 0) {
        sub_144d9dab0(v1); return;
    }
    v23 = (void *)a1->f0x28_64;
    v24 = (uint64_t)v22 << 3;
    v25 = 0;
    do {
        sub_140019da0(*(uint32_u *)*(uint64_u *)(v23 + v25), &local_54);
        sub_1404b14f0(a2, local_50, &local_54);
        if (*(uint8_t *)&local_50[16] == 1) {
            v26 = *(uint32_u *)&local_50[12];
            *(uint32_u *)((uint64_t)(v26 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v26 & 0xf) << 2) + 16) = local_54;
        }
        v25 = v25 + 8;
    } while (v24 != v25);
    sub_144d9dab0(v1); return;
}
