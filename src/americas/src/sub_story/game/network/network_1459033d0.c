#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459033d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19cb0.h"
#include "americas/src/sub_story/game/system/system_143cdd050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1459033d0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v21, *v22, *v23, *v24;
    uint32_t v2, v3, v14, v15, v19;
    uint64_t v4, v5, v6, v7, v10, v16, v20, v25;
    uint128_t v18;

    v1 = *(ptr_u *)&g_1492dfab8;
    v2 = *(uint32_u *)&g_1492dfab0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492dfab8 = v5;
    *(uint32_u *)&g_1492dfab0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = *(ptr_u *)&g_1492dfab8;
            v13 = v9 + v10 * 24;
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)&g_1492dfab0 - 1;
            v16 = (v14 >> 7) & v15;
            for (;;) {
                v17 = v12 + v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 24;
            v22 = v21 + 24;
            v23 = v13 + 8;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v13;
            *(uint128_u *)v22 = 0;
            sub_143cdd050(v22, v23);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v13 + 12) = 0;
            v24 = v13 + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v24 = 0;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
