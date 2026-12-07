#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141817e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141817e90(struct s_141817e90_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_141817e90_34 *v1;
    void *v2, *v5, *v16, *v19, *v22, *v32, *v35, *v39, *v45, *v49;
    uint32_t v3, v4, v7, v8, v12, v14, v15, v18, v20, v21, v23, v33, v40, v42, v50;
    int32_t v6, v51, v53;
    uint64_t v9, v10, v11, v25, v29, v31, v36, v37, v38, v43, v46, v47, v48;
    uint128_t v13, v17;
    bool v24, v52;
    struct s_141817e90_32 *v26;
    uint16_t v27, v34, v44;
    struct s_141817e90_35 *v28, *v30;
    struct s_141817e90_33 *v41;

    sub_140004b40(&g_149df78b0);
    if (a4 == NULL) {
        v1 = (struct s_141817e90_34 *)sub_1417f8520();
        if (v1 == NULL) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        sub_140004b40(&g_149df78b0);
        v3 = a1->f0x130f0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)a1->f0x130f8_64;
        } else {
            v6 = v1->f0x4_32;
            v7 = v1->f0x0_32;
            v8 = v3 - 1;
            v9 = (int64_t)v6 << 32;
            v10 = ((v9 >> 33) ^ (v9 + v7)) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v5 = (void *)a1->f0x130f8_64;
            v12 = (v11 >> 33) ^ v11;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & v8;
                v16 = v5 + (uint64_t)v15 * 656;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        v22 = v19 + (uint64_t)v21 * 40;
                        if (*(uint32_u *)v22 == v7 && *(uint32_u *)(v22 + 4) == (uint32_t)v6) {
                            v4 = v21 | (v15 << 4);
                            goto break_b37;
                        }
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    break_b37:
        v24 = v4 == -1;
        v25 = v24 ? 0 : (uint64_t)(v4 >> 4) * 656 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 40 + 16;
        sub_144d9dab0(&g_149df78b0);
        if (v24) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        a4 = (void *)(v25 + 8);
    }
    v26 = *(ptr_u *)a4;
    if (v26 == NULL) {
        v2 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (a3 + 1 > 1) {
        v27 = v26->f0x90_16;
        if (v27 == 0) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v28 = (struct s_141817e90_35 *)v26->f0x88_64;
        v29 = v27;
        v30 = v28;
        do {
            v31 = v29 >> 1;
            v32 = (void *)v30 + (v31 << 5);
            v33 = *(uint32_u *)v32;
            v29 = v33 >= a3 ? v31 : ~v31 + v29;
            v30 = (struct s_141817e90_35 *)(v33 < a3 ? (uint64_t)v32 + 32 : (uint64_t)v30);
        } while ((int64_t)v29 > 0);
        if ((uint64_t)v30 == (uint64_t)v28 + ((uint32_t)v27 << 5) || v30->f0x0_32 != a3) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v34 = v30->f0x18_16;
        if (v34 == 0) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v35 = (void *)v30->f0x10_64;
        v36 = v34;
        v37 = (uint64_t)v35;
        do {
            v38 = v36 >> 1;
            v39 = (void *)(v37 + v38 * 40);
            v40 = *(uint32_u *)v39;
            v36 = v40 >= a2 ? v38 : ~v38 + v36;
            v37 = v40 < a2 ? (uint64_t)v39 + 40 : v37;
        } while ((int64_t)v36 > 0);
        if (v37 == (uint64_t)v35 + (uint64_t)v34 * 40 || *(uint32_u *)v37 != a2) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v2 = (void *)(v37 + 8);
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (v26->f0x90_16 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v41 = (void *)v26 + 128;
    v42 = 0;
    do {
        v43 = v41->f0x8_64 + ((uint64_t)v42 << 5);
        v44 = *(uint16_u *)(v43 + 24);
        if (v44 == 0) goto continue_b10;
        v45 = *(ptr_u *)(v43 + 16);
        v46 = v44;
        v47 = (uint64_t)v45;
        do {
            v48 = v46 >> 1;
            v49 = (void *)(v47 + v48 * 40);
            v50 = *(uint32_u *)v49;
            v46 = v50 >= a2 ? v48 : ~v48 + v46;
            v47 = v50 < a2 ? (uint64_t)v49 + 40 : v47;
        } while ((int64_t)v46 > 0);
        if (v47 != (uint64_t)v45 + (uint64_t)v44 * 40 && *(uint32_u *)v47 == a2) {
            v2 = (void *)(v47 + 8);
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    continue_b10:
        v51 = v42 + 1;
        v52 = v51 >= v41->f0x10_16;
        v41 = v52 ? NULL : v41;
        v53 = v52 ? 0 : v51;
        v42 = v53;
    } while (v42 != 0 || v41 != NULL);
    v2 = NULL;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
