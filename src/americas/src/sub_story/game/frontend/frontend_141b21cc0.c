#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbce60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b21cc0(void *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v12;
    struct s_141b21cc0_34 *v2, *v9;
    uint8_t v3, v11, v13;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_141b21cc0_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141b21cc0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_141b21e60(sub_14546c500(), a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v10 + 4528) = v3;
        if (v11 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v12 + 4532) = v4;
            if (v13 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}

void sub_141b21e60(struct s_141b21e60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v13, v15, v17, v21, v23, v24, v27, v29, v30, v32, v34, v35, v36, v38, v41, v43, v44,
        v47, v49, v50, v53, v54;
    uint64_t v2, v4, v8, v18, v19, v20, v39, v40;
    struct s_141b21e60_34 *v5;
    uint16_t v6;
    struct s_141b21e60_35 *v7, *v9;
    int64_t v10;
    void *v11, *v16, *v25, *v28, *v31, *v37, *v45, *v48, *v51;
    struct s_141b21e60_36 *v12;
    int32_t v14;
    uint128_t v22, v26, v42, v46;
    struct s_141b21e60_37 *v33;
    bool v52;

    v1 = a3;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v3 = *(uint32_u *)v2;
    sub_140004b40(&g_149df78b0);
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = *(uint32_u *)v2;
    }
    v5 = (struct s_141b21e60_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v6 = v5->f0x13110_16;
    if (v6 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v4 = 0;
        v1 = 0;
    } else {
        v7 = (struct s_141b21e60_35 *)v5->f0x13108_64;
        v8 = v6;
        v9 = v7;
        v10 = v6;
        do {
            v8 = v8 >> 1;
            v11 = (void *)v9 + v8 * 112;
            if (*(int32_u *)v11 < (int32_t)v4) {
                v8 = ~v8 + v10;
                v9 = v11 + 112;
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v6 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v1 = 0;
        } else if (v9->f0x0_32 != (uint32_t)v4) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v12 = (struct s_141b21e60_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v13 = v12->f0x130f0_32;
            if (v13 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v14 = v9->f0xc_32;
                v15 = v9->f0x8_32;
                v16 = (void *)v12->f0x130f8_64;
                v17 = v13 - 1;
                v18 = (int64_t)v14 << 32;
                v19 = ((v18 >> 33) ^ (v18 + v15)) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & v17;
                    v25 = v16 + (uint64_t)v24 * 656;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = v25 + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            v31 = v28 + (uint64_t)v30 * 40;
                            if (*(uint32_u *)v31 != v15 || *(uint32_u *)(v31 + 4) != (uint32_t)v14) goto continue_141b21fec;
                            v32 = (v24 << 4) | v30;
                            sub_144d9dab0(&g_149df78b0);
                            if (v32 == -1) {
                                v4 = 0;
                                goto L_b19;
                            }
                            v33 = *(ptr_u *)(v16 + (uint64_t)(v32 >> 4) * 656 + (uint64_t)(v30 & 0xf) * 40 + 24);
                            if (v33 == NULL) {
                                v4 = 0;
                                goto L_b19;
                            }
                            if (v33->f0x15_8 != 0) goto L_b19;
                            v4 = 0;
                            goto L_b19;
                        continue_141b21fec:
                            v34 = (v29 - 1) & v29;
                            v29 = v34;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v4 = 0;
        }
    }
L_b19:
    v35 = a1->f0x13050_32;
    if (v35 == 0) {
        v36 = 0xffffffff;
        v37 = (void *)a1->f0x13058_64;
    } else {
        v38 = v35 - 1;
        v39 = (((uint32_t)v4 >> 1) ^ (v1 | (v4 << 32))) * 0xff51afd7ed558ccd;
        v37 = (void *)a1->f0x13058_64;
        v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
        v41 = (v40 >> 33) ^ v40;
        v42 = (uint8_t)v41 & 0x7f;
        v43 = v41 >> 7;
        for (;;) {
            v44 = v43 & v38;
            v45 = v37 + (uint64_t)v44 * 208;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = v45 + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    v51 = v48 + (uint64_t)v50 * 12;
                    if (*(uint32_u *)v51 == v1 && *(uint32_u *)(v51 + 4) == (uint32_t)v4) {
                        v36 = v50 | (v44 << 4);
                        v52 = v36 != -1;
                        v53 = *(uint32_u *)(v52 ? (v52 ? (uint64_t)(v36 >> 4) * 208 + (uint64_t)v37 + (uint64_t)(v36 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
                        sub_141fbce60(a1, a2, v53); return;
                    }
                    v54 = (v49 - 1) & v49;
                    v49 = v54;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                v36 = 0xffffffff;
                break;
            }
            v43 = v44 + 1;
        }
    }
    v52 = v36 != -1;
    v53 = *(uint32_u *)(v52 ? (v52 ? (uint64_t)(v36 >> 4) * 208 + (uint64_t)v37 + (uint64_t)(v36 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    sub_141fbce60(a1, a2, v53); return;
}
