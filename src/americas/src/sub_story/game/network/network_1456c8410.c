#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c8410.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1456c8410(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v16, *v20, *v24, *v25, *v26;
    uint32_t v2, v3, v14, v18, v22;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v17, v19, v23, v27;
    uint128_t v21;

    v1 = *(ptr_u *)&g_1487a01e0;
    v2 = *(uint32_u *)&g_1487a01d8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1487a01e0 = v5;
    *(uint32_u *)&g_1487a01d8 = v3;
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
            v12 = v9 + v10 * 24;
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_1487a01d8 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = *(ptr_u *)&g_1487a01e0;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = v16 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            v24 = v12 + 8;
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v25 = v20 + v23 * 24;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v12;
            sub_1435a9760(v25 + 24, v24);
            *(uint8_t *)v11 = 128;
            sub_140fda900(v24);
            v26 = v12 + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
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
