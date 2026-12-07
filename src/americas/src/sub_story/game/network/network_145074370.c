#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145074370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/network/network_143e22230.h"
#include "americas/src/sub_story/game/network/network_143e32830.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_145074370(struct s_145074370_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v27, v28, v29, v32, v37,
        v38, v40, v41, v42;
    uint64_t v2, v4, v22, v23, v24, v31, v33, v34, v39;
    void *v7, *v12, *v15, *v25, *v30, *v35;
    uint128_t v9, v13, v26, v36;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 15) & 0xff;
    v3 = v1 & 0x7fff;
    v4 = sub_1450e2130((v3 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)));
    v5 = *(uint32_u *)&g_1498d26c0;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = v3;
        sub_140108700((v6 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
    }
    v7 = *(ptr_u *)&g_1498d26c8;
    v8 = v5 - 1;
    v9 = (uint8_t)v4 & 0x7f;
    v10 = (uint32_t)v4 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) != v4) goto continue_145074422;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    v6 = v3;
                    sub_140108700((v6 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
                }
                v19 = v18 >> 4;
                v20 = v19;
                v21 = v17 & 0xf;
                v22 = v5;
                for (;;) {
                    v23 = v19;
                    v24 = v23 * 272;
                    v25 = v7 + v24;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v28 = v27 == 0 ? 16 : ctz32(v27);
                    if (v19 != v20) {
                        if (v28 == 0) break;
                        v29 = v22 - 1;
                        v30 = v25 + 16;
                        v31 = 0;
                        while ((v32 = (*(uint32_u *)v30 >> 7) & v29, (v20 < v32 ? (uint32_t)v22 : 0) + (v20 - v32) > v19 - v32 + (v19 < v32 ? (uint32_t)v22 : 0))) {
                            v31 = v31 + 1;
                            if (v28 == v31) {
                                v33 = v28;
                                goto L_b14;
                            }
                            v30 = v30 + 16;
                        }
                        v34 = v21;
                        v35 = v7 + (uint64_t)v20 * 272;
                        *(uint8_t *)(v35 + v34) = *(uint8_t *)(v25 + v31);
                        *(uint128_u *)(v35 + (v34 << 4) + 16) = *(uint128_u *)v30;
                        v7 = *(ptr_u *)&g_1498d26c8;
                        v25 = v7 + v24;
                        v36 = *(uint128_t *)v25;
                        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        v33 = v37 == 0 ? 16 : ctz32(v37);
                    } else {
                        v33 = v28;
                        v31 = v21;
                    }
                    v38 = v33 - 1;
                    if (__builtin_expect(!!(v38 != (uint32_t)v31), 0)) {
                        v39 = (uint32_t)v31;
                        *(uint8_t *)(v25 + v39) = *(uint8_t *)(v25 + v38);
                        *(uint128_u *)(v25 + (v39 << 4) + 16) = *(uint128_u *)(v25 + ((uint64_t)v38 << 4) + 16);
                        v7 = *(ptr_u *)&g_1498d26c8;
                        v20 = v23;
                        v21 = v38;
                    } else {
                        v20 = v23;
                        v21 = v31;
                    }
                L_b14:
                    if ((uint32_t)v33 != 16) break;
                    v40 = *(uint32_u *)&g_1498d26c0;
                    v19 = (v19 + 1) & (v40 - 1);
                    v22 = v40;
                }
                *(uint8_t *)(v7 + (uint64_t)v20 * 272 + v21) = 128;
                *(uint32_u *)&g_1498d26c4 = *(uint32_u *)&g_1498d26c4 - 1;
                v41 = a1->f0x4_32;
                v6 = v41 & 0x7fff;
                v2 = (v41 >> 15) & 0xff;
                sub_140108700((v6 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
            continue_145074422:
                v42 = (v16 - 1) & v16;
                v16 = v42;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v6 = v3;
            break;
        }
        v10 = v11 + 1;
    }
    sub_140108700((v6 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
}
