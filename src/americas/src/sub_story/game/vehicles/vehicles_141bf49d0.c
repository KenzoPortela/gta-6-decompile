#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf49d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"

int32_t sub_141bf49d0(struct s_141bf49e0_0 *a1, uint32_t a2)
{
    return sub_141bf49e0(a1, a2, 0, 0);
}

int32_t sub_141bf49e0(struct s_141bf49e0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v32, v33;
    struct s_141bf49e0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v19, v21, v22, v25, v27, v28, v29, v34;
    struct s_141bf49e0_33 *v5;
    uint64_t v6, v15, v17, v18, v30, v31;
    void *v16, *v23, *v26;
    uint128_t v20, v24;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_147661238;
    if (v10 == 0) {
        return 0;
    }
    v11 = v10 - 1;
    v12 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    v16 = *(ptr_u *)&g_147661240;
    v17 = v15 * 0xff51afd7ed558ccd;
    v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
    v19 = (v18 >> 33) ^ v18;
    v20 = (uint8_t)v19 & 0x7f;
    v21 = v19 >> 7;
    for (;;) {
        v22 = v21 & v11;
        v23 = v16 + (uint64_t)v22 * 272;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = v23 + 16;
            v27 = (uint16_t)v25;
            for (;;) {
                v28 = ctz32(v27);
                if (__builtin_expect(!!(*(uint64_u *)(v26 + (v28 << 4)) == v15), 0)) {
                    v29 = (v22 << 4) | v28;
                    v30 = ((v28 & 0xf) << 4) + ((uint64_t)v16 + (uint64_t)(v29 >> 4) * 272);
                    v31 = v29 != -1 ? v30 + 16 : 0;
                    if (v29 == -1) {
                        return 0;
                    }
                    if (*(uint8_t *)(v30 + 28) != a2) {
                        return 0;
                    }
                    v32 = *(uint8_t *)(v30 + 29);
                    if (__builtin_expect(!!(a3 == 0), 0)) {
                        return (uint32_t)((v32 & 0xfc) == 4);
                    }
                    v33 = (v32 >> 1) & 1;
                    if ((a4 & v33) != 1) {
                        return (uint32_t)v33;
                    }
                    return (uint32_t)(*(uint32_u *)(v31 + 8) != 0);
                }
                v34 = (v27 - 1) & v27;
                if (v34 == 0) break;
                v27 = v34;
            }
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    return 0;
}
