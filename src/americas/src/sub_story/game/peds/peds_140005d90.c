#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

void *sub_140005d90(struct s_140005d90_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v2, *v4, *v9, *v12, *v23, *v26, *v33, *v36;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v19, v21, v22, v29, v31, v32;
    uint128_t v6, v10;
    uint64_t v16, v18, v24, v25, v34, v35;
    bool v20, v30;
    struct s_140005d90_34 *v27;
    struct s_140005d90_33 *v28;
    struct s_140005d90_32 *v37;
    uint64_t local_38;

    v1 = (void *)a1 + (int64_t)a3 * 24;
    v2 = v1 + 32;
    v3 = *(uint32_u *)(v1 + 40);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 48);
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 80) != a2) goto continue_140005e0f;
                    v15 = (v8 << 4) | v14;
                    v16 = v15 != -1 ? (v14 & 0xf) * 80 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 1296) + 16 : 0;
                    if (v15 == -1) goto break_b10;
                    return (void *)(v16 + 16);
                continue_140005e0f:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    v18 = *(uint32_u *)v2;
    if (*(uint8_t *)&g_146d7a564 == 0) {
        for (;;) {
            v19 = atomic_cas32((uint64_t)v2, (uint32_t)v18, (uint32_t)(v18 - 1));
            v20 = (uint32_t)v18 == v19;
            if ((uint32_t)v18 != v19) {
                v18 = v20 ? v18 : (uint64_t)v19;
            } else {
                break;
            }
        }
        sub_142ba2480(&local_38, (void *)a1 + 192);
        for (;;) {
            v21 = atomic_cas32((uint64_t)v2, 0, 0xffffffff);
            if (-v21 == 0) break;
            pause();
        }
        v22 = a1->f0x9c_32;
        if (v22 != 0) {
            v23 = (void *)a1->f0xa0_64;
            v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5);
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = (struct s_140005d90_34 *)sub_140007340(*(uint64_u *)v26, *(uint32_u *)(v26 + 12));
                if (v27 == NULL) goto continue_b30;
                v28 = (struct s_140005d90_33 *)sub_140007380(v2, a2, v27->f0x8_32, v27->f0x10_64);
                if (v28 == NULL) goto continue_b30;
                sub_142363360(local_38);
                if ((v28->f0x3d_8 & 2) != 0) {
                    *(uint32_u *)v2 = 1;
                    return (void *)v28;
                }
                v28->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 0);
                v28->f0x3d_8 = v28->f0x3d_8 | 2;
                *(uint32_u *)v2 = 1;
                return (void *)v28;
            continue_b30:
                v25 = v25 + 40;
            } while (v24 != v25);
        }
        sub_142363360(local_38);
        v28 = NULL;
    } else {
        for (;;) {
            v29 = atomic_cas32((uint64_t)v2, (uint32_t)v18, (uint32_t)(v18 - 1));
            v30 = (uint32_t)v18 == v29;
            if ((uint32_t)v18 != v29) {
                v18 = v30 ? v18 : (uint64_t)v29;
            } else {
                break;
            }
        }
        sub_142ba2480(&local_38, (void *)a1 + 192);
        for (;;) {
            v31 = atomic_cas32((uint64_t)v2, 0, 0xffffffff);
            if (-v31 == 0) break;
            pause();
        }
        v32 = a1->f0x9c_32;
        if (v32 == 0) {
            v28 = NULL;
        } else {
            v33 = (void *)a1->f0xa0_64;
            v34 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 5);
            v35 = 0;
            do {
                v36 = v33 + v35;
                v37 = (struct s_140005d90_32 *)sub_140007340(*(uint64_u *)v36, *(uint32_u *)(v36 + 12));
                if (v37 == NULL) goto continue_b23;
                v28 = (struct s_140005d90_33 *)sub_140007380(v2, a2, v37->f0x8_32, v37->f0x10_64);
                if (v28 == NULL) goto continue_b23;
                if ((v28->f0x3d_8 & 2) != 0) {
                    sub_142363360(local_38);
                    *(uint32_u *)v2 = 1;
                    return (void *)v28;
                }
                v28->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 0);
                v28->f0x3d_8 = v28->f0x3d_8 | 2;
                sub_142363360(local_38);
                *(uint32_u *)v2 = 1;
                return (void *)v28;
            continue_b23:
                v35 = v35 + 40;
            } while (v34 != v35);
            v28 = NULL;
        }
        sub_142363360(local_38);
    }
    *(uint32_u *)v2 = 1;
    return (void *)v28;
}
