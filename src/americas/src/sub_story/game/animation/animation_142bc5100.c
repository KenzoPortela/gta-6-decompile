#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc5100.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"

void sub_142bc5100(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v32,
        v33, v43, v44, v53, v57;
    void *v6, *v10, *v13, *v23, *v36, *v39, *v40, *v47, *v48, *v49, *v50, *v51, *v56;
    uint128_t v7, v11, v24, v42;
    uint64_t v20, v21, v22, v29, v34, v35, v37, v38, v41, v45, v46, v52, v54, v55;
    struct s_142bc5100_32 *v28;

    v1 = *(uint32_u *)&g_147bdf298;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = v1 - 1;
    v5 = (v3 >> 16) ^ v3;
    v6 = *(ptr_u *)&g_147bdf2a0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a1) goto continue_142bc519c;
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
                    if (__builtin_expect(!!(v17 != v18), 1)) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = v23 + 16;
                        v29 = 0;
                        while ((v30 = v28->f0x0_32, v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b, v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35, v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27, (v18 < v33 ? (uint32_t)v20 : 0) + (v18 - v33) > (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33))) {
                            v29 = v29 + 1;
                            if (v26 == v29) {
                                v34 = v26;
                                goto L_b25;
                            }
                            v28 = (void *)v28 + 16;
                        }
                        v35 = v19;
                        v36 = v6 + (uint64_t)v18 * 272;
                        *(uint8_t *)(v36 + v35) = *(uint8_t *)(v23 + v29);
                        v37 = v35 << 4;
                        v38 = v37 + (uint64_t)v36;
                        *(uint32_u *)(v38 + 16) = v28->f0x0_32;
                        v39 = (void *)(v38 + 24);
                        v40 = *(ptr_u *)v39;
                        v41 = v28->f0x8_64;
                        *(uint64_u *)v39 = v41;
                        v28->f0x8_64 = 0;
                        if (v40 != NULL) {
                            VCALL(v40, 2)(v40, v37, v41, v28);
                        }
                        v23 = (void *)(*(uint64_u *)&g_147bdf2a0 + v22);
                        v42 = *(uint128_t *)v23;
                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        v34 = v43 == 0 ? 16 : ctz32(v43);
                    } else {
                        v34 = v26;
                        v29 = v19;
                    }
                    v44 = v34 - 1;
                    if (v44 != (uint32_t)v29) {
                        v45 = (uint32_t)v29;
                        *(uint8_t *)(v23 + v45) = *(uint8_t *)(v23 + v44);
                        v46 = v45 << 4;
                        v47 = v23 + ((uint64_t)v44 << 4);
                        v48 = v23 + v46;
                        *(uint32_u *)(v48 + 16) = *(uint32_u *)(v47 + 16);
                        v49 = v48 + 24;
                        v50 = *(ptr_u *)v49;
                        v51 = v47 + 24;
                        v52 = *(uint64_u *)v51;
                        *(uint64_u *)v49 = v52;
                        *(uint64_u *)v51 = 0;
                        if (v50 != NULL) {
                            VCALL(v50, 2)(v50, v46, v23, v52);
                        }
                        v18 = v21;
                        v19 = v44;
                    } else {
                        v18 = v21;
                        v19 = v29;
                    }
                L_b25:
                    v6 = *(ptr_u *)&g_147bdf2a0;
                    if ((uint32_t)v34 != 16) break;
                    v53 = *(uint32_u *)&g_147bdf298;
                    v17 = (v17 + 1) & (v53 - 1);
                    v20 = v53;
                }
                v54 = (uint64_t)v18 * 272 + (uint64_t)v6;
                v55 = v19;
                *(uint8_t *)(v55 + v54) = 128;
                v56 = *(ptr_u *)((v55 << 4) + v54 + 24);
                if (v56 != NULL) {
                    VCALL(v56, 2)(v56);
                }
                *(uint32_u *)&g_147bdf29c = *(uint32_u *)&g_147bdf29c - 1;
                return;
            continue_142bc519c:
                v57 = (v14 - 1) & v14;
                v14 = v57;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
