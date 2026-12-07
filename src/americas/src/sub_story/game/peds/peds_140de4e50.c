#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8830.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"

void sub_140de4e50(struct s_140de4e50_0 *a1)
{
    uint128_t v1;

    v1 = a1->f0x338_32;
    sub_140de4e90(a1);
    sub_140de4ea0(a1, v1);
    a1->f0x338_32 = 0;
    return;
}

void sub_140de4e90(struct s_140de4e90_0 *a1)
{
    a1->f0x334_32 = a1->f0x334_32 + 1;
    return;
}

void sub_140de4ea0(struct s_140de4ea0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;

    sub_1454511d0((void *)a1 + 688, *(uint64_u *)(a1->f0x340_64 + 0x2a070));
    sub_1451d8830(a1);
    local_50 = 0;
    local_54 = 0;
    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_142d619b0(a1, &local_50, &local_54);
                sub_140c69130(&local_50);
                sub_140465670((void *)a1 + 56);
                sub_140c69130(&local_50);
                sub_142d630f0(a1);
                sub_1403b3c50(a1, a2);
                return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
            v8 = a1->f0x48_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x48_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x48_64;
            do {
                local_60 = v13;
                for (; v13 <= 4294967295; v13 = local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 72, 1, &local_60) != 0) goto L_b16;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_60 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}
