#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141faff00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141faff00(uint32_t a1)
{
    void *v1, *v10, *v11, *v13, *v14, *v17;
    int32_t v2, v7, v8, v15, v19, v20;
    uint64_t v3, v4, v5, v6, v9, v12, v16;
    uint128_t v18;

    v1 = *(ptr_u *)&g_1478b0dc8;
    v2 = *(uint32_u *)&g_1478b0dc0;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)(uint32_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1478b0dc8 = v5;
    *(uint32_u *)&g_1478b0dc0 = v3;
    if ((uint32_t)v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 + 0x1ffffff;
    v8 = (uint32_t)v3 - 1;
    v9 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v10 = v1;
    for (;;) {
        v11 = v10 + 16;
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b13;
            v14 = v11 + (v12 << 4);
            v15 = *(uint32_u *)v14;
            v16 = (v15 >> 7) & v7;
            for (;;) {
                v17 = (void *)(v5 + v16 * 272);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v8;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(v17 + (v20 << 4) + 16) = *(uint128_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b13:
            v12 = v12 + 1;
        } while (v12 != 16);
        v10 = v10 + 272;
        if ((uint64_t)v10 == v9) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
