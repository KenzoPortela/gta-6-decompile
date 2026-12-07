#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b3e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_14588b3e0(struct s_14588b3e0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v17, *v19, *v24, *v25, *v26, *v27;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v21, v23;
    uint64_t v4, v5, v6, v9, v18, v22;
    uint128_t v20;
    uint8_t local_68[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(local_68, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(*(uint64_u *)local_68);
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
    *(ptr_u *)&local_68[8] = v1 + (uint64_t)v2 * 400;
    v7 = v1;
    for (;;) {
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
            v11 = v8 + v9 * 24;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = v17 + v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            v23 = *(uint32_u *)v11;
            v24 = v19 + v22 * 24;
            v25 = v24 + 24;
            v26 = v11 + 8;
            *(uint32_u *)(v24 + 16) = v23;
            *(uint128_u *)v25 = 0;
            ((void (*)(FD_ANYARGS))sub_141c9c0c0)(v25, v26, (uint8_t)v23);
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(v11 + 12) = 0;
            v27 = v11 + 16;
            sub_145507240(*(uint64_u *)v27);
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v26 = 0;
            sub_144fc9930(local_68, 0);
            sub_144fd9d80(*(uint64_u *)local_68);
            *(uint64_u *)v27 = 0;
        continue_b12:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == *(uint64_u *)&local_68[8]) break;
    }
    sub_145507240(v1);
    return;
}
