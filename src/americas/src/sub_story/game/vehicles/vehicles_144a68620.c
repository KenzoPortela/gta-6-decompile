#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"

uint64_t sub_144a68620(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v22, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v23, v26;
    void *v12, *v14;
    uint128_t v24;

    v1 = *(uint32_u *)&g_14a04d980;
    v2 = (uint64_t)v1 * 144;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_14a04d980 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(g_14a04d990 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14a04d990 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14a031820;
    }
    v11 = v2 + (uint64_t)g_14a04d990;
    v12 = (void *)g_14a04d990;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_14a04d980 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = v20 >> 7;
            for (;;) {
                v22 = v21 & v17;
                v23 = (uint64_t)v22 * 144 + (uint64_t)g_14a04d990;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v21 = v22 + 1;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_14a031820;
}
