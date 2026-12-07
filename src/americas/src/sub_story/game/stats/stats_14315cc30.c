#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14315cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void *sub_14315cc30(struct s_14315cc30_0 *a1, uint32_t a2)
{
    struct s_14315cc30_32 *v1;
    void *v2, *v5, *v10, *v13, *v22;
    struct s_14315cc30_33 *v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v17, v20, v21, v23;
    uint128_t v7, v11;
    uint64_t v18;
    struct s_14315cc30_34 *v19;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14315cc30_32 *)local_30;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_30, a2, 1, 0);
    v3 = (struct s_14315cc30_33 *)local_30;
    if (v3 == NULL) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 3) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v3->f0x100_8 = 1;
    v4 = v1->f0x998_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x9a0_64;
        v6 = v4 - 1;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v5 + (uint64_t)v9 * 5520;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 344) != a2) goto continue_14315cd4d;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b25;
                    v17 = *(uint32_u *)(v5 + (uint64_t)(v16 >> 4) * 5520 + (uint64_t)(v15 & 0xf) * 344 + 352);
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 == 0x1ffff) goto break_b25;
                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v19 == NULL) goto break_b25;
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto break_b25;
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) goto break_b25;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) goto break_b25;
                    v2 = v22 + (uint32_t)v18 * v19->f0x8_32;
                    if (*(uint8_t *)(v2 + 48) != 2) goto break_b25;
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                    return v2;
                continue_14315cd4d:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b25:
    v2 = (void *)sub_1404e2c40(v3->f0x110_32);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
