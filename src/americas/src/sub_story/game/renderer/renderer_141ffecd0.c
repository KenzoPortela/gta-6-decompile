#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffecd0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141ffecd0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v29, *v31;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v19, v26, v28, v30, v32, v33;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_148003070;
    v2 = *(uint32_u *)&g_148003068;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 4496;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148003070 = v5;
    *(uint32_u *)&g_148003068 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 4496;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 4496 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b17;
            v12 = *(ptr_u *)&g_148003070;
            v13 = v9 + v10 * 280;
            v14 = *(uint32_u *)v13;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v15 = *(uint32_u *)&g_148003068 - 1;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 4496;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 4496;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
                v12 = v20;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 280;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            *(uint128_u *)(v27 + 24) = *(uint128_u *)(v13 + 8);
            *(uint64_u *)(v27 + 40) = *(uint64_u *)(v13 + 24);
            *(uint64_u *)(v27 + 64) = *(uint64_u *)(v13 + 48);
            *(uint128_u *)(v27 + 48) = *(uint128_u *)(v13 + 32);
            v28 = *(uint64_u *)(v13 + 144);
            if (v28 != 0) {
                ((fn_t)v28)(((uint64_t)v27 + 87) & 0xfffffffffffffff0, ((uint64_t)v13 + 71) & 0xfffffffffffffff0, v12, v20);
            }
            *(uint64_u *)(v27 + 152) = *(uint64_u *)(v13 + 136);
            *(uint64_u *)(v27 + 160) = v28;
            v29 = v13 + 152;
            *(uint64_u *)(v27 + 168) = *(uint64_u *)v29;
            v30 = *(uint64_u *)(v13 + 248);
            if (v30 != 0) {
                ((fn_t)v30)(((uint64_t)v27 + 191) & 0xfffffffffffffff0, ((uint64_t)v13 + 175) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v27 + 256) = *(uint64_u *)(v13 + 240);
            *(uint64_u *)(v27 + 264) = v30;
            v31 = v13 + 256;
            *(uint64_u *)(v27 + 272) = *(uint64_u *)v31;
            *(uint8_t *)(v27 + 280) = *(uint8_t *)(v13 + 264);
            *(uint32_u *)(v27 + 288) = *(uint32_u *)(v13 + 272);
            *(uint8_t *)(v27 + 292) = *(uint8_t *)(v13 + 276);
            *(uint8_t *)v11 = 128;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                ((fn_t)v32)(((uint64_t)v13 + 175) & 0xfffffffffffffff0);
            }
            v33 = *(uint64_u *)v29;
            if (v33 != 0) {
                ((fn_t)v33)(((uint64_t)v13 + 71) & 0xfffffffffffffff0);
            }
        continue_b17:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 4496;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
