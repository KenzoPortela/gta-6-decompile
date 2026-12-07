#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc3090.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141fc3090(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v24, *v25, *v26;
    uint32_t v2, v3, v14, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v7, v10, v16, v23;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_14ab7eaf0;
    v2 = *(uint32_u *)&g_14ab7eae8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab7eaf0 = v5;
    *(uint32_u *)&g_14ab7eae8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = *(ptr_u *)&g_14ab7eaf0;
            v13 = v9 + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14ab7eae8 - 1;
            v16 = (v14 >> 7) & v15;
            v17 = v12 + v16 * 400;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v15;
                    v17 = v12 + v16 * 400;
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v14 & 0x7f;
            v24 = v17 + v23 * 24;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v13;
            v25 = v13 + 8;
            *(uint64_u *)(v24 + 24) = *(uint64_u *)v25;
            v26 = v13 + 16;
            *(uint32_u *)(v24 + 32) = *(uint32_u *)v26;
            *(uint64_u *)v25 = 0;
            *(uint32_u *)v26 = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
