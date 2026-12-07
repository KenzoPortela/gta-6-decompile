#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccf6e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"

void sub_142ccf6e0(struct s_142ccf6e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v33, v34, v38, v39;
    void *v2, *v7, *v10, *v20, *v30, *v31, *v36, *v37;
    uint128_t v4, v8, v21, v32;
    uint64_t v17, v18, v19, v26, v28, v29, v35;
    struct s_142ccf6e0_32 *v25;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_142ccf74f;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v1;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 400;
                    v20 = v2 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (__builtin_expect(!!(v14 != v15), 0)) {
                        if (v23 == 0) break;
                        v24 = v17 + 0x1ffffff;
                        v25 = v20 + 16;
                        v26 = 0;
                        while ((v27 = (v25->f0x0_32 >> 7) & v24, (v15 < v27 ? (uint32_t)v17 : 0) + (v15 - v27) > v14 - v27 + (v14 < v27 ? (uint32_t)v17 : 0))) {
                            v26 = v26 + 1;
                            if (v23 == v26) {
                                v28 = v23;
                                goto L_b21;
                            }
                            v25 = (void *)v25 + 24;
                        }
                        v29 = v16;
                        v30 = v2 + (uint64_t)v15 * 400;
                        *(uint8_t *)(v30 + v29) = *(uint8_t *)(v20 + v26);
                        v31 = v30 + v29 * 24;
                        *(uint64_u *)(v31 + 32) = v25->f0x10_64;
                        *(uint128_u *)(v31 + 16) = *(uint128_u *)v25;
                        v2 = (void *)a1->f0x8_64;
                        v20 = v2 + v19;
                        v32 = *(uint128_t *)v20;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        v28 = v33 == 0 ? 16 : ctz32(v33);
                    } else {
                        v28 = v23;
                        v26 = v16;
                    }
                    v34 = v28 - 1;
                    if (v34 != (uint32_t)v26) {
                        v35 = (uint32_t)v26;
                        *(uint8_t *)(v20 + v35) = *(uint8_t *)(v20 + v34);
                        v36 = v20 + (uint64_t)v34 * 24;
                        v37 = v20 + v35 * 24;
                        *(uint64_u *)(v37 + 32) = *(uint64_u *)(v36 + 32);
                        *(uint128_u *)(v37 + 16) = *(uint128_u *)(v36 + 16);
                        v2 = (void *)a1->f0x8_64;
                        v15 = v18;
                        v16 = v34;
                    } else {
                        v15 = v18;
                        v16 = v26;
                    }
                L_b21:
                    if ((uint32_t)v28 != 16) break;
                    v38 = a1->f0x0_32;
                    v14 = (v14 + 1) & (v38 - 1);
                    v17 = v38;
                }
                *(uint8_t *)(v2 + (uint64_t)v15 * 400 + v16) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_142ccf74f:
                v39 = (v11 - 1) & v11;
                v11 = v39;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
