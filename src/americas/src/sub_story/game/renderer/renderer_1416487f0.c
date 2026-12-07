#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416487f0.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"

void sub_1416487f0(struct s_1416487f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v32,
        v33, v38, v39, v41, v42;
    void *v6, *v10, *v13, *v23, *v28, *v36;
    uint128_t v7, v11, v24, v37;
    uint64_t v20, v21, v22, v29, v34, v35, v40;

    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (void *)a1->f0x60_64;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_141648923;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = v16 >> 4;
                v18 = v17;
                v19 = v15 & 0xf;
                v20 = v1;
                for (;;) {
                    v21 = v17;
                    v22 = v21 * 272;
                    v23 = v6 + v22;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (__builtin_expect(!!(v17 != v18), 0)) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = v23 + 16;
                        v29 = 0;
                        while ((v30 = *(uint32_u *)v28, v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b, v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35, v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27, (v18 < v33 ? (uint32_t)v20 : 0) + (v18 - v33) > (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33))) {
                            v29 = v29 + 1;
                            if (v26 == v29) {
                                v34 = v26;
                                goto L_b11;
                            }
                            v28 = v28 + 16;
                        }
                        v35 = v19;
                        v36 = v6 + (uint64_t)v18 * 272;
                        *(uint8_t *)(v36 + v35) = *(uint8_t *)(v23 + v29);
                        *(uint128_u *)(v36 + (v35 << 4) + 16) = *(uint128_u *)v28;
                        v6 = (void *)a1->f0x60_64;
                        v23 = v6 + v22;
                        v37 = *(uint128_t *)v23;
                        v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        v34 = v38 != 0 ? ctz32(v38) : 16;
                    } else {
                        v34 = v26;
                        v29 = v19;
                    }
                    v39 = v34 - 1;
                    if (v39 != (uint32_t)v29) {
                        v40 = (uint32_t)v29;
                        *(uint8_t *)(v23 + v40) = *(uint8_t *)(v23 + v39);
                        *(uint128_u *)(v23 + (v40 << 4) + 16) = *(uint128_u *)(v23 + ((uint64_t)v39 << 4) + 16);
                        v6 = (void *)a1->f0x60_64;
                        v18 = v21;
                        v19 = v39;
                    } else {
                        v18 = v21;
                        v19 = v29;
                    }
                L_b11:
                    if ((uint32_t)v34 != 16) break;
                    v41 = a1->f0x58_32;
                    v17 = (v17 + 1) & (v41 - 1);
                    v20 = v41;
                }
                *(uint8_t *)(v6 + (uint64_t)v18 * 272 + v19) = 128;
                a1->f0x5c_32 = a1->f0x5c_32 - 1;
                return;
            continue_141648923:
                v42 = (v14 - 1) & v14;
                v14 = v42;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
