#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5f4f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void sub_144a5f4f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v22, v23, v24, v30, v31, v36, v37, v42, v44;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29, v32, v33,
        v34, v35, v40, v41, v43, v45;
    void *v9, *v13, *v25, *v38;
    uint128_t v10, v14, v26, v39;

    if (*(uint32_u *)&g_14a4b9bfc <= a2) {
        return;
    }
    v1 = (uint64_t)a2 << 4;
    v2 = v1 + (uint64_t)g_14a4b9c00;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = v3 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v1 + (uint64_t)g_14a4b9c08;
    v9 = *(ptr_u *)v8;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v7 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != a1) goto continue_144a5f5a1;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return;
                }
                v19 = v18 >> 4;
                v20 = v19;
                v21 = v17 & 0xf;
                v22 = v3;
                for (;;) {
                    v23 = v19;
                    v24 = v23 * 144;
                    v25 = v9 + v24;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v28 = v27 == 0 ? 16 : ctz32(v27);
                    if (__builtin_expect(!!(v19 != v20), 0)) {
                        if (v28 == 0) break;
                        v29 = v22 - 1;
                        v30 = 0;
                        for (;;) {
                            v31 = (uint64_t)v25 + (v30 << 3) + 16;
                            v32 = *(uint32_u *)v31;
                            v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                            v35 = ((v34 >> 7) ^ (v34 >> 23)) & v29;
                            if ((v20 < v35 ? (uint32_t)v22 : 0) + (v20 - v35) <= (v19 < v35 ? (uint32_t)v22 : 0) + (v19 - v35)) break;
                            v30 = v30 + 1;
                            if (v28 == v30) {
                                v36 = v28;
                                goto L_b23;
                            }
                        }
                        v37 = v21;
                        v38 = v9 + (uint64_t)v20 * 144;
                        *(uint8_t *)(v38 + v37) = *(uint8_t *)(v25 + v30);
                        *(uint64_u *)(v38 + (v37 << 3) + 16) = *(uint64_u *)v31;
                        v9 = *(ptr_u *)v8;
                        v25 = v9 + v24;
                        v39 = *(uint128_t *)v25;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v36 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v36 = v28;
                        v30 = v21;
                    }
                    v41 = v36 - 1;
                    if (__builtin_expect(!!(v41 != (uint32_t)v30), 0)) {
                        v42 = (uint32_t)v30;
                        *(uint8_t *)(v25 + v42) = *(uint8_t *)(v25 + v41);
                        *(uint64_u *)(v25 + (v42 << 3) + 16) = *(uint64_u *)(v25 + ((uint64_t)v41 << 3) + 16);
                        v9 = *(ptr_u *)v8;
                        v20 = v23;
                        v21 = v41;
                    } else {
                        v20 = v23;
                        v21 = v30;
                    }
                L_b23:
                    if ((uint32_t)v36 != 16) break;
                    v43 = *(uint32_u *)v2;
                    v19 = (v19 + 1) & (v43 - 1);
                    v22 = v43;
                }
                *(uint8_t *)(v9 + (uint64_t)v20 * 144 + v21) = 128;
                v44 = v1 + (uint64_t)g_14a4b9c04;
                *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
                return;
            continue_144a5f5a1:
                v45 = (v16 - 1) & v16;
                v16 = v45;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
