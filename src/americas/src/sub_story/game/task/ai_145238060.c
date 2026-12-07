#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145238060.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145238060(struct s_145238060_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v7, v8, v11, v12, v15, v17, v18, v19, v22, v24, v25, v28, v30, v31, v32, v33, v34,
        v35, v39, v40, v46, v51, v52, v54, v55;
    uint64_t v4, v6, v20, v36, v42, v43, v44, v45, v47, v48, v49, v53;
    void *v5, *v13, *v16, *v21, *v23, *v26, *v29, *v37, *v41;
    uint128_t v9, v10, v14, v27, v38, v50;

    v1 = a1->f0x127_8;
    if ((v1 & 0x10) == 0) {
        return;
    }
    a1->f0x127_8 = v1 & 0xef;
    sub_140004b40(&g_14876fe40);
    v2 = *(uint32_u *)&g_14876fe30;
    if (v2 == 0) {
        sub_144d9dab0(&g_14876fe40); return;
    }
    v3 = v2 - 1;
    v4 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_14876fe38;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v5 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) != (uint64_t)a1) goto continue_145238286;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    sub_144d9dab0(&g_14876fe40); return;
                }
                v20 = v19 >> 4;
                v21 = *(ptr_u *)(v5 + v20 * 272 + ((v18 & 0xf) << 4) + 24);
                VCALL(v21, 0)(v21, 1, v20, v16);
                v22 = *(uint32_u *)&g_14876fe30;
                if (v22 == 0) {
                    sub_144d9dab0(&g_14876fe40); return;
                }
                v23 = *(ptr_u *)&g_14876fe38;
                v24 = v22 - 1;
                for (;;) {
                    v25 = v8 & v24;
                    v26 = v23 + (uint64_t)v25 * 272;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v10));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint64_u *)(v29 + (v31 << 4)) != (uint64_t)a1) goto continue_1452382ad;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                sub_144d9dab0(&g_14876fe40); return;
                            }
                            v33 = v32 >> 4;
                            v34 = v33;
                            v35 = v31 & 0xf;
                            for (;;) {
                                v36 = v33;
                                v37 = v23 + v36 * 272;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v40 = v39 == 0 ? 16 : ctz32(v39);
                                if (v33 != v34) {
                                    if (v40 == 0) break;
                                    v41 = v37 + 16;
                                    v42 = 0;
                                    while ((v43 = *(uint64_u *)v41, v44 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd, v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53, v46 = (((uint32_t)(v45 >> 33) ^ (uint32_t)v45) >> 7) & v24, (v34 < v46 ? v22 : 0) + (v34 - v46) > (v33 < v46 ? v22 : 0) + (v33 - v46))) {
                                        v42 = v42 + 1;
                                        if (v40 == v42) {
                                            v47 = v40;
                                            goto L_b19;
                                        }
                                        v41 = v41 + 16;
                                    }
                                    v48 = v35;
                                    v49 = (uint64_t)v34 * 272 + (uint64_t)v23;
                                    *(uint8_t *)(v48 + v49) = *(uint8_t *)(v37 + v42);
                                    *(uint128_u *)((v48 << 4) + v49 + 16) = *(uint128_u *)v41;
                                    v50 = *(uint128_t *)v37;
                                    v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                    v47 = v51 != 0 ? ctz32(v51) : 16;
                                } else {
                                    v47 = v40;
                                    v42 = v35;
                                }
                                v52 = v47 - 1;
                                if (v52 == (uint32_t)v42) {
                                    v34 = v36;
                                    v35 = v42;
                                } else {
                                    v53 = (uint32_t)v42;
                                    *(uint8_t *)(v37 + v53) = *(uint8_t *)(v37 + v52);
                                    *(uint128_u *)(v37 + (v53 << 4) + 16) = *(uint128_u *)(v37 + ((uint64_t)v52 << 4) + 16);
                                    v34 = v36;
                                    v35 = v52;
                                }
                            L_b19:
                                if ((uint32_t)v47 != 16) break;
                                v33 = (v33 + 1) & v24;
                            }
                            *(uint8_t *)(v23 + (uint64_t)v34 * 272 + v35) = 128;
                            *(uint32_u *)&g_14876fe34 = *(uint32_u *)&g_14876fe34 - 1;
                            sub_144d9dab0(&g_14876fe40); return;
                        continue_1452382ad:
                            v54 = (v30 - 1) & v30;
                            v30 = v54;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        sub_144d9dab0(&g_14876fe40); return;
                    }
                    v8 = v25 + 1;
                }
            continue_145238286:
                v55 = (v17 - 1) & v17;
                v17 = v55;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_14876fe40); return;
}
