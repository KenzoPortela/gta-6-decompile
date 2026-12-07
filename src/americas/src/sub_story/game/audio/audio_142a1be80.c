#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1be80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/audio/audio_142a19910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a1be80(struct s_142a1be80_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142a1be80_32 *v1;
    uint32_t v2, v4, v6, v10, v12, v13, v16, v18, v19, v21, v23, v25, v27, v28, v31, v33, v34, v36, v41,
        v44, v45, v47, v48;
    int32_t v3;
    void *v5, *v14, *v17, *v20, *v24, *v29, *v32, *v37, *v39, *v40, *v43;
    uint64_t v7, v8, v9, v38, v42, v46;
    uint128_t v11, v15, v26, v30;
    struct s_142a1be80_33 *v22;
    struct s_142a1be80_34 *v35;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1be80_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    if ((uint8_t)sub_1429eebb0(v1, a2) == 0) {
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
                if (*(uint32_u *)v20 != v4 || *(uint32_u *)(v20 + 4) != (uint32_t)v3) goto continue_142a1bf8a;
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
                v26 = (uint8_t)a2 & 0x7f;
                v27 = a2 >> 7;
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
                            if (*(uint32_u *)(v32 + v34 * 48) != a2) goto continue_142a1c04b;
                            if ((v34 | (v28 << 4)) == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v35 = (struct s_142a1be80_34 *)sub_1419fb9e0(v1);
                            if (v35 == NULL) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v36 = v35->f0xc_32;
                            if (v36 != 0) {
                                v37 = (void *)v35->f0x10_64;
                                v38 = (uint64_t)v36 << 3;
                                v39 = v37 + v38;
                                for (;;) {
                                    v40 = v37 + 8;
                                    if (*(uint32_u *)v37 == a2) break;
                                    if (v38 == 8) goto L_b36;
                                    v37 = v40;
                                    v38 = v38 - 8;
                                }
                                memmove(v37, v40, v39 - (uint64_t)v40);
                                v35->f0xc_32 = v35->f0xc_32 - 1;
                                v41 = v35->f0x1c_32;
                                if (v41 != v35->f0x18_32) {
                                    v42 = v41;
                                    v43 = (void *)v35->f0x20_64;
                                } else {
                                    v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
                                    v43 = (void *)sub_144d9c140(4, (uint64_t)v44 << 2);
                                    v45 = v35->f0x1c_32;
                                    if (v45 != 0) {
                                        memcpy(v43, v35->f0x20_64, (uint64_t)v45 << 2);
                                    }
                                    v46 = v35->f0x20_64;
                                    if (v46 != 0) {
                                        sub_144d9c130(v46);
                                    }
                                    v35->f0x20_64 = (uint64_t)v43;
                                    v35->f0x18_32 = v44;
                                    v42 = v35->f0x1c_32;
                                }
                                v35->f0x1c_32 = v42 + 1;
                                *(uint32_u *)(v43 + ((uint64_t)(uint32_t)v42 << 2)) = a2;
                            }
                        L_b36:
                            if ((a3 | a4) != 1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            sub_142a19910(a1, v35, v1->f0x4_32, a4);
                            sub_144d9dab0(&g_149df78b0); return;
                        continue_142a1c04b:
                            v47 = (v33 - 1) & v33;
                            v33 = v47;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v27 = v28 + 1;
                }
            continue_142a1bf8a:
                v48 = (v18 - 1) & v18;
                v18 = v48;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
