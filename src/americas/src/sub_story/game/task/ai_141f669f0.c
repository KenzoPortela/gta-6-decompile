#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f669f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_141f65390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141f669f0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v30, *v31, *v32, *v33;
    uint32_t v2, v3, v15, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19, v26, v34, v36;
    uint128_t v21, v23;
    uint16_t v35;

    v1 = *(ptr_u *)&g_1471291f0;
    v2 = *(uint32_u *)&g_1471291e8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1168;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1471291f0 = v5;
    *(uint32_u *)&g_1471291e8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1168;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 1168 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = *(ptr_u *)&g_1471291f0;
            v13 = v9 + v10 * 72;
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)&g_1471291e8 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 1168;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 1168;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 72;
            *(uint128_u *)(v27 + 16) = *(uint128_u *)v13;
            v28 = v13 + 16;
            *(uint32_u *)(v27 + 32) = *(uint32_u *)v28;
            v29 = v13 + 8;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)v28 = 0;
            v30 = v13 + 24;
            *(uint64_u *)(v27 + 40) = *(uint64_u *)v30;
            v31 = v13 + 32;
            *(uint32_u *)(v27 + 48) = *(uint32_u *)v31;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)v31 = 0;
            v32 = v13 + 40;
            *(uint64_u *)(v27 + 56) = *(uint64_u *)v32;
            v33 = v13 + 48;
            *(uint32_u *)(v27 + 64) = *(uint32_u *)v33;
            *(uint64_u *)v32 = 0;
            *(uint32_u *)v33 = 0;
            *(uint128_u *)(v27 + 72) = *(uint128_u *)(v13 + 56);
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v13 + 50) != 0) {
                v34 = *(uint64_u *)v32;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
            v35 = *(uint16_u *)(v13 + 34);
            if (v35 != 0) {
                sub_141f65390(*(uint64_u *)v30, v35);
            }
            if (*(uint16_u *)(v13 + 18) == 0) goto continue_b12;
            v36 = *(uint64_u *)v29;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1168;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
