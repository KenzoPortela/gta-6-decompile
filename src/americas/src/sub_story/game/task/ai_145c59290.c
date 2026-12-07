#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c59290.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_145a84fd0.h"

void sub_145c59290(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v24, *v25, *v26, *v27, *v28;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = *(ptr_u *)&g_14a4acad8;
    v2 = *(uint32_u *)&g_14a4acad0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1552;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a4acad8 = v5;
    *(uint32_u *)&g_14a4acad0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1552;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1552 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = *(ptr_u *)&g_14a4acad8;
            v13 = v9 + v10 * 96;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14a4acad0 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = v12 + v19 * 1552;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v24 = v20 + v23 * 96;
            v25 = v24 + 24;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v13;
            v26 = v13 + 8;
            *(ptr_u *)(v24 + 32) = v24 + 40;
            *(uint64_u *)v25 = 2;
            sub_145a85270(v25, v26);
            *(uint8_t *)(v24 + 104) = *(uint8_t *)(v13 + 88);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v13 + 12) = 0;
            v27 = v13 + 16;
            v28 = *(ptr_u *)v27;
            if ((uint64_t)v13 + 24 != (uint64_t)v28 && v28 != NULL) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 2;
            *(uint64_u *)v27 = 0;
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1552;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
