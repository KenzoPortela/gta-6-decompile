#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b5c0.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b4b5c0(uint32_t a1)
{
    void *v1, *v14, *v16, *v17, *v18, *v20, *v23, *v27;
    uint32_t v2, v19, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_14ab77c50;
    v2 = *(uint32_u *)&g_14ab77c48;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14ab77c50 = v11;
    *(uint32_u *)&g_14ab77c48 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 3);
            v18 = v17 + 16;
            v19 = *(uint32_u *)v18;
            v20 = *(ptr_u *)&g_14ab77c50;
            v21 = *(uint32_u *)&g_14ab77c48 - 1;
            v22 = (v19 >> 7) & v21;
            for (;;) {
                v23 = v20 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v19 & 0x7f;
            v27 = v23 + (v26 << 3);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v18;
            *(uint16_u *)(v27 + 20) = *(uint16_u *)(v17 + 20);
            *(uint8_t *)(v27 + 22) = *(uint8_t *)(v17 + 22);
            *(uint8_t *)(v27 + 23) = 0;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
