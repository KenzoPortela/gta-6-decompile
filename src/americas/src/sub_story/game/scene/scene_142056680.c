#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142056680.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145464b80.h"

int32_t sub_142056680(struct s_142056680_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142056680_32 *v1;
    struct s_142056680_33 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v24, v26, v27, v30,
        v32, v33, v34, v37, v38;
    struct s_142056680_35 *v4;
    void *v5, *v14, *v23, *v28, *v31;
    uint128_t v11, v15, v25, v29;
    uint64_t v35, v36;

    v1 = (struct s_142056680_32 *)sub_145464b80(a1);
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142056680_33 *)sub_144e8f430(a2 + 16, *(uint32_u *)&g_148fe0bcc);
    }
    if (v1 == NULL) {
        return 0;
    }
    v3 = a1->f0x20_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)a1->f0x28_64;
        v6 = v3 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v5 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v7) goto continue_14205674f;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v4 = NULL;
                        goto break_b13;
                    }
                    v4 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    goto break_b13;
                continue_14205674f:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b13:
    v21 = v4->f0x8_32;
    if (v21 == 0) {
        return 0;
    }
    v22 = v1->f0x20_32;
    v23 = (void *)v4->f0x10_64;
    v24 = v21 - 1;
    v25 = (uint8_t)v22 & 0x7f;
    v26 = v22 >> 7;
    for (;;) {
        v27 = v26 & v24;
        v28 = v23 + (uint64_t)v27 * 976;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v30 != 0) {
            v31 = v28 + 16;
            v32 = (uint16_t)v30;
            do {
                v33 = ctz32(v32);
                if (*(uint32_u *)(v31 + (uint64_t)v33 * 60) != v22) goto continue_1420567fc;
                v34 = (v27 << 4) | v33;
                if (v34 == -1) {
                    return 0;
                }
                v35 = (uint64_t)(v33 & 0xf) * 60 + ((uint64_t)v23 + (uint64_t)(v34 >> 4) * 976);
                if (v2 != NULL && v2->f0x8_8 != 0) {
                    v36 = 0x1002017ff3fe0;
                } else {
                    v36 = sub_1401e2a10(*(uint64_u *)(v35 + 36), *(uint64_u *)(v35 + 44));
                }
                *(uint64_u *)a3 = v36;
                v37 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                if (a4 == NULL) {
                    return v37;
                }
                *(uint64_u *)a4 = sub_1401e2a10(*(uint64_u *)(v35 + 36), *(uint64_u *)(v35 + 44)) & 0xffffffdfffffe1df;
                return v37;
            continue_1420567fc:
                v38 = (v32 - 1) & v32;
                v32 = v38;
            } while (v32 != 0);
        }
        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
        v26 = v27 + 1;
    }
    return 0;
}
