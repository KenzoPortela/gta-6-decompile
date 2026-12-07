#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e640.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/scene/scene_142e0ad90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e2e640(struct s_142e2e640_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v47, v48, v52;
    void *v2, *v9, *v12, *v25, *v41, *v42, *v44, *v45, *v46, *v50, *v54, *v55, *v56;
    uint8_t v7;
    uint128_t v10, v51;
    uint64_t v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v53;

    for (;;) {
        v1 = *(uint32_u *)&g_14a4b9c58;
        v2 = *(ptr_u *)&g_14a4b9c60;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v5) goto continue_142e2e6e9;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142e2e6e9:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_14a4b9c5c;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                *(uint32_u *)&g_14a4b9c5c = *(uint32_u *)&g_14a4b9c5c + 1;
                v24 = (v8 << 4) | v23;
                v25 = *(ptr_u *)&g_14a4b9c60;
                v26 = *(uint32_u *)&g_14a4b9c58 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v29 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v27 & 0xf) * 24;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a2;
                *(uint64_u *)(v29 + 24) = *(uint64_u *)a3;
                *(uint32_u *)(v29 + 32) = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_14a4b9c60 = v38;
        *(uint32_u *)&g_14a4b9c58 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = *(ptr_u *)&g_14a4b9c60;
                    v46 = v42 + v43 * 24;
                    v47 = *(uint32_u *)v46;
                    v48 = *(uint32_u *)&g_14a4b9c58 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    v54 = v50 + v53 * 24;
                    *(uint32_u *)(v54 + 16) = *(uint32_u *)v46;
                    v55 = v54 + 24;
                    *(uint64_u *)v55 = 0;
                    v56 = v54 + 32;
                    *(uint32_u *)v56 = 0;
                    *(uint64_u *)v55 = *(uint64_u *)(v46 + 8);
                    *(uint32_u *)v56 = *(uint32_u *)(v46 + 16);
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
