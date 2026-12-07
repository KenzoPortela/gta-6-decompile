#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141869ba0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8530.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void sub_141869ba0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v2, v9, v14;
    uint8_t v4;

    v1 = (uint32_t)sub_140ec8530(a1, a2);
    v2 = *(uint64_u *)(a1 + ((uint64_t)(v1 >> 4) << 3) + 8) + ((uint64_t)(v1 & 0xf) << 3) + 1;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    v3 = a2 + 1;
    v4 = *(uint8_t *)(*(uint64_u *)(a1 + ((uint64_t)(a2 >> 4) << 3) + 8) + ((uint64_t)(a2 & 0xf) << 3) + 1);
    if (v4 != 0) {
        v5 = v4;
        for (;;) {
            v6 = v3 + 1;
            v7 = *(uint8_t *)(*(uint64_u *)(a1 + ((uint64_t)(v3 >> 4) << 3) + 8) + ((uint64_t)(v3 & 0xf) << 3) + 1) + v5;
            v5 = v7 - 1;
            if (v7 == 1) {
                v3 = v6;
                break;
            }
            v3 = v6;
        }
    }
    v8 = (uint32_t)sub_144da2350(v3);
    v9 = sub_144da2350(a2);
    v10 = (uint32_t)v9 - v8;
    if ((uint32_t)v9 == v8) {
        return;
    }
    v11 = *(uint32_u *)a1;
    if (v11 == v8) {
        v12 = v8;
    } else {
        v13 = v8;
        v14 = v11 - v8;
        do {
            *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)((uint32_t)v9 >> 4) << 3) + 8) + ((uint64_t)((uint32_t)v9 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)(v13 >> 4) << 3) + 8) + ((uint64_t)(v13 & 0xf) << 3));
            v13 = v13 + 1;
            v9 = (uint32_t)v9 + 1;
            v14 = v14 - 1;
        } while (v14 != 0);
        v12 = *(uint32_u *)a1;
    }
    *(uint32_u *)a1 = v10 + v12;
    return;
}
