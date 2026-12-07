#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0b530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/physics/physics_14184b4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_141e0b530(struct s_141e0b530_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v12, v14, v16, v20, v22, v23, v26, v28, v29, v31, v33, v34, v35, v37, v40, v42, v43,
        v46, v48, v49, v51, v53;
    uint64_t v3, v7, v17, v18, v19, v38, v39;
    struct s_141e0b530_34 *v4;
    uint16_t v5;
    struct s_141e0b530_35 *v6, *v8;
    int64_t v9;
    void *v10, *v15, *v24, *v27, *v30, *v36, *v44, *v47, *v50, *v54;
    struct s_141e0b530_36 *v11;
    int32_t v13;
    uint128_t v21, v25, v41, v45;
    struct s_141e0b530_37 *v32;
    bool v52;
    uint8_t local_45;
    uint32_t local_44;

    v1 = a5;
    local_44 = a4;
    v2 = a2;
    local_45 = v1;
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    if (a3 != 0) {
        v3 = a3;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v4 = (struct s_141e0b530_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v5 = v4->f0x13110_16;
    if (v5 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v3 = 0;
        v2 = 0;
    } else {
        v6 = (struct s_141e0b530_35 *)v4->f0x13108_64;
        v7 = v5;
        v8 = v6;
        v9 = v5;
        do {
            v7 = v7 >> 1;
            v10 = (void *)v8 + v7 * 112;
            if (*(int32_u *)v10 < (int32_t)v3) {
                v7 = ~v7 + v9;
                v8 = v10 + 112;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v5 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v3 = 0;
            v2 = 0;
        } else if (v8->f0x0_32 != (uint32_t)v3) {
            sub_144d9dab0(&g_149df78b0);
            v3 = 0;
            v2 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v11 = (struct s_141e0b530_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v12 = v11->f0x130f0_32;
            if (v12 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v13 = v8->f0xc_32;
                v14 = v8->f0x8_32;
                v15 = (void *)v11->f0x130f8_64;
                v16 = v12 - 1;
                v17 = (int64_t)v13 << 32;
                v18 = ((v17 >> 33) ^ (v17 + v14)) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v16;
                    v24 = v15 + (uint64_t)v23 * 656;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = v24 + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            v30 = v27 + (uint64_t)v29 * 40;
                            if (*(uint32_u *)v30 != v14 || *(uint32_u *)(v30 + 4) != (uint32_t)v13) goto continue_141e0b6cd;
                            v31 = (v23 << 4) | v29;
                            sub_144d9dab0(&g_149df78b0);
                            if (v31 == -1) {
                                v3 = 0;
                                goto L_b19;
                            }
                            v32 = *(ptr_u *)(v15 + (uint64_t)(v31 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40 + 24);
                            if (v32 == NULL) {
                                v3 = 0;
                                goto L_b19;
                            }
                            if (v32->f0x15_8 != 0) goto L_b19;
                            v3 = 0;
                            goto L_b19;
                        continue_141e0b6cd:
                            v33 = (v28 - 1) & v28;
                            v28 = v33;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v3 = 0;
        }
    }
L_b19:
    v34 = a1->f0x13050_32;
    if (v34 == 0) {
        v35 = 0xffffffff;
        v36 = (void *)a1->f0x13058_64;
    } else {
        v37 = v34 - 1;
        v38 = (((uint32_t)v3 >> 1) ^ (v2 | (v3 << 32))) * 0xff51afd7ed558ccd;
        v36 = (void *)a1->f0x13058_64;
        v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
        v40 = (v39 >> 33) ^ v39;
        v41 = (uint8_t)v40 & 0x7f;
        v42 = v40 >> 7;
        for (;;) {
            v43 = v42 & v37;
            v44 = v36 + (uint64_t)v43 * 208;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = v44 + 16;
                v48 = (uint16_t)v46;
                do {
                    v49 = ctz32(v48);
                    v50 = v47 + (uint64_t)v49 * 12;
                    if (*(uint32_u *)v50 == v2 && *(uint32_u *)(v50 + 4) == (uint32_t)v3) {
                        v35 = v49 | (v43 << 4);
                        goto break_b29;
                    }
                    v51 = (v48 - 1) & v48;
                    v48 = v51;
                } while (v48 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v35 = 0xffffffff;
                break;
            }
            v42 = v43 + 1;
        }
    }
break_b29:
    v52 = v35 != -1;
    v53 = *(uint32_u *)(v52 ? (v52 ? (uint64_t)(v35 >> 4) * 208 + (uint64_t)v36 + (uint64_t)(v35 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    v54 = (void *)sub_140ee3110(a1, v53);
    if (v54 != NULL) {
        if (v1 == 0) {
            sub_14184b4b0(v54, (uint8_t)a4);
        } else {
            sub_14299d3e0(v54, (uint8_t)a4);
        }
    }
    sub_144d9dab0(&g_149df78b0); return;
}
