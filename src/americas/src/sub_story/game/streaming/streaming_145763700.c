#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145763700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145763700(struct s_145763700_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v12, *v19, *v23;
    uint32_t v2, v3, v14, v17, v21;
    uint64_t v4, v5, v6, v9, v13, v15, v16, v18, v22;
    uint128_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
            v11 = (void *)a1->f0x8_64;
            v12 = v8 + v9 * 24;
            v13 = *(uint64_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v14;
            for (;;) {
                v19 = v11 + v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v14;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v17 & 0x7f;
            v23 = v19 + v22 * 24;
            *(uint64_u *)(v23 + 32) = *(uint64_u *)(v12 + 16);
            *(uint128_u *)(v23 + 16) = *(uint128_u *)v12;
            *(uint8_t *)v10 = 128;
        continue_b12:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
