#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142105400.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_142105400(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v18;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149e38b40;
    v2 = *(uint32_u *)&g_149e38b38;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2128;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e38b40 = v5;
    *(uint32_u *)&g_149e38b38 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2128;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 2128 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + ((v11 << 7) + (v11 << 2));
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 2128);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 2128);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            memcpy(v19 + ((v25 << 7) + ((uint64_t)v25 << 2)) + 16, v13, 132);
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 2128;
    } while ((uint64_t)v9 != v8);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
