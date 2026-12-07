#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f74710.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

int32_t sub_142f74710(uint32_t a1, uint32_t a2)
{
    struct s_142f74710_32 *v1;
    uint16_t v2;
    struct s_142f74710_33 *v3, *v5;
    uint64_t v4, v6, v14;
    void *v7, *v12, *v13, *v19, *v22;
    uint32_t v8, v9, v10, v11, v15, v17, v18, v21, v23, v24, v25, v26;
    uint128_t v16, v20;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_142f74710_33 *)v1->f0x50_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142f74710_33 *)(v8 < a1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != a1) {
        return 0xffffffff;
    }
    v9 = v5->f0xc_32;
    if (v9 == 0) {
        return 0xffffffff;
    }
    v10 = v1->f0x20_32;
    v11 = v10 - 1;
    if (v10 == 0) {
        return 0xffffffff;
    }
    v12 = (void *)v5->f0x10_64;
    v13 = (void *)v1->f0x28_64;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v12 + (v14 << 2));
        v16 = (uint8_t)v15 & 0x7f;
        v17 = v15 >> 7;
        for (;;) {
            v18 = v17 & v11;
            v19 = v13 + (uint64_t)v18 * 912;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = v19 + 16;
                v23 = (uint16_t)v21;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(v22 + (uint64_t)v24 * 56) != v15) goto continue_142f747f5;
                    v25 = (v18 << 4) | v24;
                    if (v25 == -1 || *(uint32_u *)(v13 + (uint64_t)(v25 >> 4) * 912 + (uint64_t)(v24 & 0xf) * 56 + 44) != a2) goto break_142f74831;
                    return v15;
                continue_142f747f5:
                    v26 = (v23 - 1) & v23;
                    v23 = v26;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
    break_142f74831:
        v14 = v14 + 1;
    } while (v14 != v9);
    return 0xffffffff;
}
