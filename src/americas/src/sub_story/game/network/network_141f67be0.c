#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67be0.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_1455aa990.h"

void sub_141f67be0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v15, *v19;
    uint32_t v2, v7, v13, v17;
    uint64_t v3, v4, v5, v6, v10, v14, v18;
    uint128_t v16;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_147445e48;
    v2 = *(uint32_u *)&g_147445e40;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 95);
    v4 = (uint64_t)(uint32_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147445e48 = v5;
    *(uint32_u *)&g_147445e40 = v3;
    if ((uint32_t)v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    local_5c = v3 + 0x1ffffff;
    v7 = (uint32_t)v3 - 1;
    local_58 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 24;
            sub_1455aa990(&local_50, v12);
            v13 = local_50;
            v14 = (v13 >> 7) & local_5c;
            for (;;) {
                v15 = (void *)(v5 + v14 * 400);
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v7;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v13 & 0x7f;
            v19 = v15 + v18 * 24;
            sub_14512af20(v19 + 16, v12);
            *(uint64_u *)(v19 + 32) = *(uint64_u *)(v12 + 16);
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == local_58) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
