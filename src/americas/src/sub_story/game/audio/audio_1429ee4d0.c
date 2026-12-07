#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ee4d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int32_t sub_1429ee4d0(struct s_1429ee4d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32, v33, v34, v36, v39, v41, v42,
        v45, v47, v48, v50, v52, v54;
    uint64_t v2, v6, v16, v17, v18, v37, v38;
    struct s_1429ee4d0_34 *v3;
    uint16_t v4;
    struct s_1429ee4d0_35 *v5, *v7;
    int64_t v8;
    void *v9, *v14, *v23, *v26, *v29, *v35, *v43, *v46, *v49;
    struct s_1429ee4d0_36 *v10;
    int32_t v12;
    uint128_t v20, v24, v40, v44;
    struct s_1429ee4d0_38 *v31;
    bool v51;
    struct s_1429ee4d0_37 *v53;

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    if (a3 != 0) {
        v2 = a3;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_1429ee4d0_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v1 = 0;
    } else {
        v5 = (struct s_1429ee4d0_35 *)v3->f0x13108_64;
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = (void *)v7 + v6 * 112;
            if (*(int32_u *)v9 < (int32_t)v2) {
                v6 = ~v6 + v8;
                v7 = v9 + 112;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else if (v7->f0x0_32 != (uint32_t)v2) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v10 = (struct s_1429ee4d0_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v11 = v10->f0x130f0_32;
            if (v11 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = v11 - 1;
                v16 = (int64_t)v12 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = v14 + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = v26 + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v13 || *(uint32_u *)(v29 + 4) != (uint32_t)v12) goto continue_1429ee658;
                            v30 = (v22 << 4) | v28;
                            sub_144d9dab0(&g_149df78b0);
                            if (v30 == -1) {
                                v2 = 0;
                                goto L_b19;
                            }
                            v31 = *(ptr_u *)(v14 + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24);
                            if (v31 == NULL) {
                                v2 = 0;
                                goto L_b19;
                            }
                            if (v31->f0x15_8 != 0) goto L_b19;
                            v2 = 0;
                            goto L_b19;
                        continue_1429ee658:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v2 = 0;
        }
    }
L_b19:
    v33 = a1->f0x13050_32;
    if (v33 == 0) {
        v34 = 0xffffffff;
        v35 = (void *)a1->f0x13058_64;
    } else {
        v36 = v33 - 1;
        v37 = (((uint32_t)v2 >> 1) ^ (v1 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v35 = (void *)a1->f0x13058_64;
        v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v36;
            v43 = v35 + (uint64_t)v42 * 208;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = v43 + 16;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    v49 = v46 + (uint64_t)v48 * 12;
                    if (*(uint32_u *)v49 == v1 && *(uint32_u *)(v49 + 4) == (uint32_t)v2) {
                        v34 = v48 | (v42 << 4);
                        goto break_b29;
                    }
                    v50 = (v47 - 1) & v47;
                    v47 = v50;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b29:
    v51 = v34 != -1;
    v52 = *(uint32_u *)(v51 ? (v51 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    v53 = (struct s_1429ee4d0_37 *)sub_140ee3110(a1, v52);
    if (v53 == NULL) {
        v54 = 0;
    } else {
        v54 = (uint32_t)sub_140810c60(v53->f0x38_32, 2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v54;
}
