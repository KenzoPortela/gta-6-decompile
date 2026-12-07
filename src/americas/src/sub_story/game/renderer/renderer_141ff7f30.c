#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7f30.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141ff7f30(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v30;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v19, v26;
    uint128_t v21, v23;
    v256_t v27, v28, v29;

    v1 = *(ptr_u *)&g_14a952338;
    v2 = *(uint32_u *)&g_14a952330;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1808;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a952338 = v5;
    *(uint32_u *)&g_14a952330 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1808;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1808 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = *(ptr_u *)&g_14a952338;
            v13 = v9 + v10 * 112;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14a952330 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 1808;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 1808;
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
            v27 = *(v256_u *)v13;
            v28 = *(v256_u *)(v13 + 32);
            v29 = *(v256_u *)(v13 + 64);
            v30 = v20 + v26 * 112;
            *(v256_u *)(v30 + 96) = *(v256_u *)(v13 + 80);
            *(v256_u *)(v30 + 80) = v29;
            *(v256_u *)(v30 + 48) = v28;
            *(v256_u *)(v30 + 16) = v27;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1808;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
