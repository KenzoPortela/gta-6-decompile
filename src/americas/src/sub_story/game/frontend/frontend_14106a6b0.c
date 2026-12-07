#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572bff0.h"

struct s_14106a6b0_0 *sub_14106a6b0(struct s_14106a6b0_0 *a1, struct s_14106a6b0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v6, *v7, *v9, *v10, *v13, *v14, *v15;
    uint64_t v3, v4, v8, v11, v12, v18;
    v256_t v16;
    uint8_t v17;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 584;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 584;
            v4 = v3 - 584;
            if (v3 == 584) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (void *)a2->f0x8_64;
    sub_14572bff0(a1, v5);
    v7 = (void *)a1->f0x8_64;
    v8 = (uint64_t)v5 * 584;
    v9 = v6 + 127;
    v10 = v7 + 127;
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v12 = 0;
    do {
        v13 = v7 + v12;
        if (v13 == NULL) goto continue_b11;
        *(ptr_u *)v13 = (void *)&g_1466e56b8;
        v14 = v6 + v12;
        *(uint128_u *)(v13 + 8) = *(uint128_u *)(v14 + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v11 == 0) {
            *(uint32_u *)(v13 + 24) = 0;
        }
        v15 = v13 + 88;
        *(uint32_u *)(v13 + 24) = *(uint32_u *)(v14 + 24);
        v16 = *(v256_u *)(v14 + 56);
        *(v256_u *)(v13 + 28) = *(v256_u *)(v14 + 28);
        *(v256_u *)(v13 + 56) = v16;
        *(uint128_u *)v15 = 0;
        sub_140367250(v15, v14 + 88);
        v17 = *(uint8_t *)(v14 + 104);
        *(uint8_t *)(v13 + 104) = v17;
        *(uint8_t *)(v13 + 112) = 0;
        if (v17 == 1) {
            v18 = *(uint64_u *)(v14 + 536);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v10 + v12) & 0xfffffffffffffff0, ((uint64_t)v9 + v12) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v13 + 528) = *(uint64_u *)(v14 + 528);
            *(uint64_u *)(v13 + 536) = v18;
            *(uint64_u *)(v13 + 544) = *(uint64_u *)(v14 + 544);
            *(uint32_u *)(v13 + 552) = *(uint32_u *)(v14 + 552);
        }
        sub_140367060(v13 + 560, v14 + 560);
        *(uint64_u *)(v13 + 576) = *(uint64_u *)(v14 + 576);
    continue_b11:
        v12 = v12 + 584;
    } while (v8 != v12);
    a1->f0x4_32 = v5;
    return a1;
}
