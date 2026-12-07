#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f41b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14053a1f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

void sub_1452f41b0(void)
{
    struct s_1452f41b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (__builtin_expect(!!(((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_1452f42a0(v7 + 80);
            sub_1452f42a0(v7 + 128);
            sub_1452f42a0(v7 + 176);
            sub_1452f42a0(v7 + 224);
            sub_1452f42a0(v7 + 272);
            sub_1452f42a0(v7 + 320);
            sub_1452f42a0(v7 + 368);
            sub_1452f42a0(v7 + 416);
            sub_1452f42a0(v7 + 464);
            sub_1452f42a0(v7 + 512);
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}

void sub_1452f42a0(struct s_1452f42a0_0 *a1)
{
    uint64_t v1, v5, v10, v11, v15, v17, v18, v34, v36, v37, v56, v57;
    struct s_1452f42a0_32 *v2;
    uint32_t v3, v4, v7, v8, v14, v16, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33, v35, v38,
        v40, v41, v44, v46, v47, v48, v49, v50, v51, v53, v54, v55;
    struct s_1452f42a0_33 *v6;
    struct s_1452f42a0_34 *v9;
    void *v12, *v23, *v26, *v42, *v45, *v52;
    uint8_t v13, v39, v58;
    uint128_t v20, v24, v43;

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1->f0x8_64 + (v1 << 3));
        if (v2 != NULL) {
            v3 = v2->f0x1c_32;
            if (v3 != 0) {
                v4 = v2->f0x70_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                v9 = (struct s_1452f42a0_34 *)v2->f0x20_64;
                                v10 = ((uint64_t)v3 << 6) + (uint64_t)v9;
                                v11 = *(uint32_u *)&g_147129080;
                                v12 = *(ptr_u *)&g_147129088;
                                v13 = 0;
                                do {
                                    if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
                                        v14 = (uint32_t)v11 << 4;
                                    } else {
                                        v15 = v9->f0x30_64;
                                        v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                                        v16 = v11 - 1;
                                        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                                        v19 = (v18 >> 33) ^ v18;
                                        v20 = (uint8_t)v19 & 0x7f;
                                        v21 = v19 >> 7;
                                        for (;;) {
                                            v22 = v21 & v16;
                                            v23 = v12 + (uint64_t)v22 * 400;
                                            v24 = *(uint128_t *)v23;
                                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (__builtin_expect(!!(v25 != 0), 1)) {
                                                v26 = v23 + 16;
                                                v27 = (uint16_t)v25;
                                                do {
                                                    v28 = ctz32(v27);
                                                    if (*(uint64_u *)(v26 + (uint64_t)v28 * 24) != v15) goto continue_1452f464b;
                                                    v29 = v28 | (v22 << 4);
                                                    if (__builtin_expect(!!(v29 == -1), 0)) {
                                                        v14 = (uint32_t)v11 << 4;
                                                        goto L_b18;
                                                    }
                                                    v30 = (uint32_t)v11 << 4;
                                                    if (v29 == v30) {
                                                        v14 = v29;
                                                        goto L_b18;
                                                    }
                                                    v14 = v29;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto L_b18;
                                                        v31 = v14 + 1;
                                                        if (__builtin_expect(!!(v30 == v31), 1)) {
                                                            v14 = v30;
                                                            goto L_b18;
                                                        }
                                                        v14 = v31;
                                                    }
                                                continue_1452f464b:
                                                    v32 = (v27 - 1) & v27;
                                                    v27 = v32;
                                                } while (v27 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                                            v21 = v22 + 1;
                                        }
                                        v14 = (uint32_t)v11 << 4;
                                    }
                                L_b18:
                                    if ((v14 & 0xf) * 24 + (uint64_t)(v14 >> 4) * 400 != (uint64_t)((uint32_t)v11 & 0xfffffff) * 400) goto continue_b28;
                                    for (;;) {
                                        if ((uint32_t)v11 == 0) {
                                            v33 = 0;
                                        } else {
                                            v34 = v9->f0x30_64;
                                            v35 = v11 - 1;
                                            v36 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
                                            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                                            v12 = *(ptr_u *)&g_147129088;
                                            v38 = (v37 >> 33) ^ v37;
                                            v39 = (uint8_t)v38 & 0x7f;
                                            v40 = v38 >> 7;
                                            for (;;) {
                                                v41 = v40 & v35;
                                                v42 = v12 + (uint64_t)v41 * 400;
                                                v43 = *(uint128_t *)v42;
                                                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v44 != 0) {
                                                    v45 = v42 + 16;
                                                    v46 = (uint16_t)v44;
                                                    for (;;) {
                                                        if (*(uint64_u *)(v45 + (uint64_t)ctz32(v46) * 24) == v34) {
                                                            v9->f0x3d_8 = 1;
                                                            v13 = 1;
                                                            goto continue_b28;
                                                        }
                                                        v47 = (v46 - 1) & v46;
                                                        if (v47 == 0) break;
                                                        v46 = v47;
                                                    }
                                                }
                                                v48 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                                if (v48 != 0) break;
                                                v40 = v41 + 1;
                                            }
                                            v49 = *(uint32_u *)&g_147129084;
                                            if (v49 != (uint32_t)v11 * 1392 / 100) break;
                                            v33 = v49;
                                        }
                                        sub_14053a1f0(&g_147129080, v33 << 1);
                                        v11 = *(uint32_u *)&g_147129080;
                                    }
                                    v50 = ctz32(v48);
                                    *(uint8_t *)(v42 + v50) = v39;
                                    *(uint32_u *)&g_147129084 = *(uint32_u *)&g_147129084 + 1;
                                    v52 = *(ptr_u *)&g_147129088;
                                    v51 = (v41 << 4) | v50;
                                    v53 = *(uint32_u *)&g_147129080 << 4;
                                    if (v51 == v53) {
                                        v54 = v51;
                                    } else {
                                        v54 = v51;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 400 + (v54 & 0xf)))) break;
                                            v55 = v54 + 1;
                                            if (v53 == v55) {
                                                v54 = v53;
                                                break;
                                            }
                                            v54 = v55;
                                        }
                                    }
                                    v56 = v9->f0x30_64;
                                    v57 = (uint64_t)v52 + (uint64_t)(v54 >> 4) * 400 + (uint64_t)(v54 & 0xf) * 24;
                                    *(uint64_u *)(v57 + 16) = v56;
                                    sub_1452f46c0(v57 + 24);
                                    v11 = *(uint32_u *)&g_147129080;
                                    v12 = *(ptr_u *)&g_147129088;
                                    v9->f0x3d_8 = 1;
                                    v13 = 1;
                                continue_b28:
                                    v9 = (void *)v9 + 64;
                                } while ((uint64_t)v9 != v10);
                                v58 = v13 & 1;
                                v2->f0x7d_8 = v58;
                                *(uint8_t *)&g_1471290e8 = *(uint8_t *)&g_1471290e8 | v58;
                            }
                        }
                    }
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x4_32) break;
    }
    return;
}

void *sub_1452f46c0(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000080000000;
    *(uint64_u *)(a1 + 8) = 0x1f4000000000000;
    return a1;
}
