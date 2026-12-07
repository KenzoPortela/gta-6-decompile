#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315ce50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315ce50(struct s_14315ce50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14315ce50_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    struct s_14315ce50_33 *v18;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a2;
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v2 = (struct s_14315ce50_32 *)local_28;
    if (v2 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0) {
        v3 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v3;
    }
    if ((int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        v4 = v2->f0x998_32;
        if (v4 == 0) {
            v3 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return v3;
        }
        v5 = (void *)v2->f0x9a0_64;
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
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 344) != a2) goto continue_14315cf5a;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        v3 = 0;
                        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                        return v3;
                    }
                    v3 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 5520 + (uint64_t)(v15 & 0xf) * 344 + 30);
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                    return v3;
                continue_14315cf5a:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    } else {
        sub_140240750(v2, &local_28, a2, 1, 1);
        v18 = (struct s_14315ce50_33 *)local_28;
        if (v18 != NULL) {
            v3 = (v1 & 0xffffffffffffff00) | (uint8_t)((v18->f0x6c_32 & 0xc182000) != 0);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return v3;
        }
    }
    v3 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v3;
}
