#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_1422f05f0(uint64_t a1, struct s_1422f05f0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v13, v15, v16, v17, v19, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v38, v39, v40, v43, v48, v49, v51, v52, v53;
    uint64_t v3, v18, v33, v34, v35, v42, v44, v45, v50;
    void *v4, *v11, *v14, *v20, *v23, *v26, *v36, *v41, *v46;
    uint128_t v7, v8, v12, v24, v37, v47;

    v1 = *(uint32_u *)&g_147457ba8;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = *(uint64_u *)&g_1474fa588;
    v4 = *(ptr_u *)&g_147457bb0;
    v5 = v1 - 1;
    v6 = v2 >> 7;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v5;
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_1422f067e;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = v17 >> 4;
                if (*(uint64_u *)(v4 + v18 * 272 + ((v16 & 0xf) << 4) + 24) != (uint64_t)a2) {
                    return;
                }
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 16))(v3, v2, a2, v18);
                v19 = *(uint32_u *)&g_147457ba8;
                if (v19 == 0) {
                    return;
                }
                v20 = *(ptr_u *)&g_147457bb0;
                v21 = v19 - 1;
                for (;;) {
                    v22 = v6 & v21;
                    v23 = v20 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v8));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v26 + (v28 << 4)) != v2) goto continue_1422f072d;
                            v29 = (v22 << 4) | v28;
                            if (v29 == -1) {
                                return;
                            }
                            v30 = v29 >> 4;
                            v31 = v30;
                            v32 = v28 & 0xf;
                            v33 = v19;
                            for (;;) {
                                v34 = v30;
                                v35 = v34 * 272;
                                v36 = v20 + v35;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v39 = v38 == 0 ? 16 : ctz32(v38);
                                if (__builtin_expect(!!(v30 != v31), 1)) {
                                    if (v39 == 0) break;
                                    v40 = v33 + 0x1ffffff;
                                    v41 = v36 + 16;
                                    v42 = 0;
                                    while ((v43 = (*(uint32_u *)v41 >> 7) & v40, (v31 < v43 ? (uint32_t)v33 : 0) + (v31 - v43) > (v30 < v43 ? (uint32_t)v33 : 0) + (v30 - v43))) {
                                        v42 = v42 + 1;
                                        if (v39 == v42) {
                                            v44 = v39;
                                            goto L_b31;
                                        }
                                        v41 = v41 + 16;
                                    }
                                    v45 = v32;
                                    v46 = v20 + (uint64_t)v31 * 272;
                                    *(uint8_t *)(v46 + v45) = *(uint8_t *)(v36 + v42);
                                    *(uint128_u *)(v46 + (v45 << 4) + 16) = *(uint128_u *)v41;
                                    v20 = *(ptr_u *)&g_147457bb0;
                                    v36 = v20 + v35;
                                    v47 = *(uint128_t *)v36;
                                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                    v44 = v48 == 0 ? 16 : ctz32(v48);
                                } else {
                                    v44 = v39;
                                    v42 = v32;
                                }
                                v49 = v44 - 1;
                                if (v49 != (uint32_t)v42) {
                                    v50 = (uint32_t)v42;
                                    *(uint8_t *)(v36 + v50) = *(uint8_t *)(v36 + v49);
                                    *(uint128_u *)(v36 + (v50 << 4) + 16) = *(uint128_u *)(v36 + ((uint64_t)v49 << 4) + 16);
                                    v20 = *(ptr_u *)&g_147457bb0;
                                    v31 = v34;
                                    v32 = v49;
                                } else {
                                    v31 = v34;
                                    v32 = v42;
                                }
                            L_b31:
                                if ((uint32_t)v44 != 16) break;
                                v51 = *(uint32_u *)&g_147457ba8;
                                v30 = (v30 + 1) & (v51 - 1);
                                v33 = v51;
                            }
                            *(uint8_t *)(v20 + (uint64_t)v31 * 272 + v32) = 128;
                            *(uint32_u *)&g_147457bac = *(uint32_u *)&g_147457bac - 1;
                            return;
                        continue_1422f072d:
                            v52 = (v27 - 1) & v27;
                            v27 = v52;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                        return;
                    }
                    v6 = v22 + 1;
                }
            continue_1422f067e:
                v53 = (v15 - 1) & v15;
                v15 = v53;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
