#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1d810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a1d810(struct s_142a1d810_0 *a1, uint32_t a2, uint32_t a3, struct s_142a1d810_3 *a4)
{
    struct s_142a1d810_32 *v1;
    uint32_t v2, v4, v6, v10, v12, v13, v16, v18, v19, v21, v23, v25, v27, v28, v31, v33, v34, v35, v37,
        v38, v41, v42, v45, v47, v48, v49, v51, v59, v60, v61;
    int32_t v3;
    void *v5, *v14, *v17, *v20, *v24, *v29, *v32, *v39, *v43, *v46, *v52;
    uint64_t v7, v8, v9, v36, v50, v53, v54, v55, v56, v57, v58;
    uint128_t v11, v15, v26, v30, v40, v44;
    struct s_142a1d810_33 *v22;

    sub_140004b40(&g_149df78b0);
    if (a4->f0x8_64 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_142a1d810_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = v2 - 1;
    v7 = (int64_t)v3 << 32;
    v8 = ((v7 >> 33) ^ (v7 + v4)) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = (v9 >> 33) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = v5 + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = v17 + (uint64_t)v19 * 40;
                if (*(uint32_u *)v20 != v4 || *(uint32_u *)(v20 + 4) != (uint32_t)v3) goto continue_142a1d910;
                v21 = (v13 << 4) | v19;
                sub_144d9dab0(&g_149df78b0);
                if (v21 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = *(ptr_u *)(v5 + (uint64_t)(v21 >> 4) * 656 + (uint64_t)(v19 & 0xf) * 40 + 24);
                if (v22 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v23 = v22->f0x50_32;
                if (v23 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v24 = (void *)v22->f0x58_64;
                v25 = v23 - 1;
                v26 = (uint8_t)a3 & 0x7f;
                v27 = a3 >> 7;
                for (;;) {
                    v28 = v27 & v25;
                    v29 = v24 + (uint64_t)v28 * 784;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v32 + v34 * 48) != a3) goto continue_142a1d9d0;
                            v35 = (v28 << 4) | v34;
                            if (v35 == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v36 = (v34 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v35 >> 4) * 784);
                            v37 = *(uint32_u *)(v36 + 24);
                            if (v37 == 0) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v38 = v37 - 1;
                            v39 = *(ptr_u *)(v36 + 32);
                            v40 = (uint8_t)a2 & 0x7f;
                            v41 = a2 >> 7;
                            for (;;) {
                                v42 = v41 & v38;
                                v43 = v39 + (uint64_t)v42 * 528;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v45 != 0) {
                                    v46 = v43 + 16;
                                    v47 = (uint16_t)v45;
                                    do {
                                        v48 = ctz32(v47);
                                        if (*(uint32_u *)(v46 + (v48 << 5)) != a2) goto continue_142a1da7a;
                                        v49 = (v42 << 4) | v48;
                                        if (v49 == -1) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v50 = ((v48 & 0xf) << 5) + ((uint64_t)v39 + (uint64_t)(v49 >> 4) * 528);
                                        v51 = *(uint32_u *)(v50 + 36);
                                        if (v51 == 0) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v52 = *(ptr_u *)(v50 + 40);
                                        v53 = ((uint64_t)v51 << 2) - 4;
                                        v54 = 0;
                                        for (;;) {
                                            v55 = *(uint32_u *)(v52 + v54);
                                            v56 = a4->f0x0_64;
                                            v57 = a4->f0x8_64;
                                            if (v56 == 0) {
                                                v58 = ((fn_t)v57)(v55);
                                            } else {
                                                v58 = ((fn_t)v57)(v56, v55);
                                            }
                                            if ((uint8_t)v58 == 0 || v53 == v54) {
                                                sub_144d9dab0(&g_149df78b0); return;
                                            }
                                            v54 = v54 + 4;
                                        }
                                    continue_142a1da7a:
                                        v59 = (v47 - 1) & v47;
                                        v47 = v59;
                                    } while (v47 != 0);
                                }
                                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                                    sub_144d9dab0(&g_149df78b0); return;
                                }
                                v41 = v42 + 1;
                            }
                        continue_142a1d9d0:
                            v60 = (v33 - 1) & v33;
                            v33 = v60;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v27 = v28 + 1;
                }
            continue_142a1d910:
                v61 = (v18 - 1) & v18;
                v18 = v61;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
