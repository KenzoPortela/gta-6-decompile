#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145ccf450.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/camera/camera_1456d0f20.h"

void sub_145ccf450(struct s_145ccf450_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v25, *v26, *v27, *v28;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v24;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;
    uint64_t local_60;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(&local_60, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_60);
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
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b8;
            v12 = v9 + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = *(uint32_u *)v12;
            v25 = v20 + v23 * 24;
            v26 = v25 + 24;
            v27 = v12 + 8;
            *(uint32_u *)(v25 + 16) = v24;
            *(uint128_u *)v26 = 0;
            ((void (*)(FD_ANYARGS))sub_1456d0f20)(v26, v27, (uint8_t)v24);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v12 + 12) = 0;
            v28 = v12 + 16;
            sub_145507240(*(uint64_u *)v28);
            *(uint64_u *)v28 = 0;
            *(uint32_u *)v27 = 0;
            sub_144fc9930(&local_60, 0);
            sub_144fd9d80(local_60);
            *(uint64_u *)v28 = 0;
        continue_b8:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    sub_145507240(v1);
    return;
}
