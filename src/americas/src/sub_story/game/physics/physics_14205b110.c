#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14205b110.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_14205b110(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v20, *v27;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v19, v26;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_148fe3d78;
    v2 = *(uint32_u *)&g_148fe3d70;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148fe3d78 = v5;
    *(uint32_u *)&g_148fe3d70 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 208 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + v11 * 12;
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v7;
            v20 = (void *)(v5 + v19 * 208);
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v7;
                    v20 = (void *)(v5 + v19 * 208);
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
            v27 = v20 + v26 * 12;
            *(uint32_u *)(v27 + 24) = *(uint32_u *)(v13 + 8);
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 208;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
