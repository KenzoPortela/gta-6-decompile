#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e8a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"

void sub_14204e8a0(struct s_14204e8a0_0 *a1)
{
    void *v1, *v4, *v12;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v5, v6, v7, v13, v17;
    uint64_t v8, v9, v10, v11, v16;
    uint16_t v14;
    uint128_t v15;
    uint8_t local_4c[12];

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x58_32;
    v4 = (void *)a1->f0x60_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 528;
    *(ptr_u *)&local_4c[4] = (void *)a1 + 88;
    v9 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v9 == v8) {
        sub_140248650(*(uint64_u *)&local_4c[4]); return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        *(uint32_u *)local_4c = 0xffffffff;
        v12 = v4 + v11;
        sub_1400746e0(v2, *(uint32_u *)v12, local_4c);
        v13 = *(uint32_u *)local_4c;
        if (v13 != -1 && v13 < a1->f0x3c_32) {
            v14 = *(uint16_u *)(a1->f0x40_64 + ((uint64_t)v13 << 1));
            if (a1->f0x2c_32 > v14) {
                v15 = *(uint128_u *)(v12 + 4);
                v16 = a1->f0x30_64 + ((uint64_t)v14 * 9 + (uint64_t)v14 * 18 + v14);
                *(uint128_u *)(v16 + 12) = *(uint128_u *)(v12 + 16);
                *(uint128_u *)v16 = v15;
                a1->f0x68_8 = 0;
            }
        }
        if (v6 == v5) {
            v17 = v5;
            goto continue_b17;
        }
        v17 = v6 + 1;
        for (;;) {
            if (v17 >= v5) {
                if (v17 == v5) {
                    v17 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b17:
        v11 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5) + 16;
        v6 = v17;
    } while (v11 != v10);
    sub_140248650(*(uint64_u *)&local_4c[4]); return;
}
