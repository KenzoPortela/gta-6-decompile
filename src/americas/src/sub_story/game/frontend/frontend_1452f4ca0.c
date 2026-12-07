#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1452f4ca0(struct s_1452f4ca0_0 *a1, int32_t a2)
{
    uint32_t v1, v6, v9, v10, v11, v14, v17, v18, v21, v22, v23, v24, v25, v30, v32, v40, v42, v43, v44,
        v46;
    void *v2, *v4, *v5, *v7, *v15, *v19, *v26, *v31, *v47, *v50, *v51, *v53;
    uint64_t v3, v12, v13, v27, v29, v39, v45, v48, v49, v52;
    struct s_1452f4ca0_33 *v8, *v34;
    uint128_t v16, v20;
    struct s_140337760_0 *v28;
    struct s_1452f4ca0_32 *v33;
    int32_t v35;
    struct s_1452f4ca0_34 *v36;
    struct s_1452f4ca0_35 *v37;
    struct s_1452f4ca0_36 *v38;
    struct s_1452f4ca0_37 *v41;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        v4 = v2;
        v5 = v2;
        for (;;) {
            v6 = *(uint32_u *)v2;
            if (v6 == (uint32_t)a2) {
                v3 = (uint32_t)v3 - 1;
                v7 = v4 + (v3 << 4);
                if (v7 != v2) {
                    *(uint128_u *)v2 = *(uint128_u *)v7;
                    v3 = a1->f0x4_32 - 1;
                    v5 = (void *)a1->f0x8_64;
                }
                a1->f0x4_32 = v3;
                v4 = v5;
            } else {
                v8 = *(ptr_u *)(a1->f0x38_64 + 272);
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x98_16;
                }
                if (v6 == v9 - 1) {
                    *(uint32_u *)v2 = a2;
                }
                v2 = v2 + 16;
            }
            if ((uint64_t)v2 == ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)v4) break;
        }
        if ((uint32_t)v3 == 0) {
            sub_140004b40(&g_14999e5d0);
            v10 = *(uint32_u *)&g_14999e5c0;
            if (v10 != 0) {
                v11 = v10 - 1;
                v12 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v15 = *(ptr_u *)&g_14999e5c8;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & v11;
                    v19 = v15 + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        for (;;) {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(v19 + ((uint64_t)v23 << 3) + 16) == (uint64_t)a1) {
                                v24 = v23 | (v18 << 4);
                                if (v24 == -1) goto break_b31;
                                sub_140a9a1b0(v24);
                                goto break_b31;
                            }
                            v25 = (v22 - 1) & v22;
                            if (v25 == 0) break;
                            v22 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b31:
            sub_144d9dab0(&g_14999e5d0);
        }
    }
    sub_14053bb40(a1->f0x38_64, (uint32_t)a2);
    v26 = (void *)a1->f0x10_64;
    v27 = (uint64_t)(uint32_t)a2 << 3;
    v28 = *(ptr_u *)(v26 + v27);
    if (v28 != NULL) {
        sub_140337760(v28);
        v26 = (void *)a1->f0x10_64;
    }
    v29 = ((uint32_t)a2 & 0xffff) << 3;
    v30 = a1->f0x18_32 - 1;
    a1->f0x18_16 = v30;
    *(uint64_u *)(v26 + v29) = *(uint64_u *)(v26 + ((uint64_t)(v30 & 0xffff) << 3));
    v31 = (void *)a1->f0x20_64;
    v32 = a1->f0x28_32 - 1;
    a1->f0x28_16 = v32;
    *(uint64_u *)(v31 + v29) = *(uint64_u *)(v31 + ((uint64_t)(v32 & 0xffff) << 3));
    v33 = (struct s_1452f4ca0_32 *)a1->f0x38_64;
    v34 = (struct s_1452f4ca0_33 *)v33->f0x110_64;
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = v34->f0x98_16;
    }
    if (v35 > a2) {
        v36 = *(ptr_u *)(a1->f0x10_64 + v27);
        if (v36 != NULL) {
            v36->f0x92_16 = a2;
        }
        v37 = *(ptr_u *)(a1->f0x20_64 + v27);
        if (v37 != NULL) {
            v37->f0x8_32 = a2;
        }
    }
    v38 = (struct s_1452f4ca0_36 *)v33->f0x28_64;
    if (v38 == NULL) {
        return;
    }
    sub_140004b40(&g_14999e5a0);
    v39 = a1->f0x38_64;
    if (v39 == 0) {
        v40 = 0x1ffff;
    } else {
        v41 = *(ptr_u *)&g_14a9ec948;
        v42 = (uint32_t)((v39 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
        v40 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    }
    v43 = *(uint32_u *)&g_14999e594;
    if (v43 == *(uint32_u *)&g_14999e590) {
        v44 = (v43 > 1 ? v43 >> 1 : 1) + v43;
        v45 = sub_144d9c140(4, (uint64_t)v44 << 3);
        v46 = *(uint32_u *)&g_14999e594;
        v47 = *(ptr_u *)&g_14999e598;
        if (v46 != 0) {
            v48 = (uint64_t)v46 << 3;
            v49 = 0;
            do {
                v50 = (void *)(v45 + v49);
                if (v50 != NULL) {
                    v51 = v47 + v49;
                    *(uint32_u *)v50 = *(uint32_u *)v51;
                    *(uint32_u *)(v50 + 4) = *(uint32_u *)(v51 + 4);
                }
                v49 = v49 + 8;
            } while (v48 != v49);
        }
        if (v47 == NULL) {
            v52 = v46;
        } else {
            sub_144d9c130(v47);
            v52 = *(uint32_u *)&g_14999e594;
        }
        *(uint64_u *)&g_14999e598 = v45;
        *(uint32_u *)&g_14999e590 = v44;
    } else {
        v52 = v43;
        v45 = *(uint64_u *)&g_14999e598;
    }
    *(uint32_u *)&g_14999e594 = v52 + 1;
    if (v45 != 0) {
        v53 = (void *)(v45 + ((uint64_t)(uint32_t)v52 << 3));
        *(uint32_u *)v53 = v40;
        *(uint32_u *)(v53 + 4) = a2;
    }
    v38->f0x33d_8 = v38->f0x33d_8 | 0x20;
    sub_144d9dab0(&g_14999e5a0); return;
}
