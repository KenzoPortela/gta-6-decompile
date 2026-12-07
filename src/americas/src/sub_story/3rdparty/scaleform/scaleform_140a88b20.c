#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

void *sub_140a88b20(struct s_140a88b20_0 *a1, uint32_t a2)
{
    struct s_140a88b20_32 *v1;
    void *v2, *v4, *v9, *v12;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v21, v22;
    uint128_t v6, v10;
    uint64_t v16, v19;
    struct s_140a88b20_33 *v18;
    struct s_140a88b20_34 *v20;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140a88b20_32 *)local_28;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v3 = v1->f0x998_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x9a0_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 5520;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 344) != a2) goto continue_140a88be3;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b14;
                    v16 = *(uint32_u *)(v4 + (uint64_t)(v15 >> 4) * 5520 + (uint64_t)(v14 & 0xf) * 344 + 352);
                    goto L_b18;
                continue_140a88be3:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b14:
    if ((uint8_t)sub_1454c57a0(a1) == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_28, a2, 1, 1);
    v18 = (struct s_140a88b20_33 *)local_28;
    if (v18 == NULL) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 18))(v18)   == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v16 = v18->f0x110_32;
L_b18:
    v19 = v16 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v16 >> 17) & 0x1f) << 3));
        if (v20 != NULL) {
            v21 = v20->f0x30_32;
            v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            v2 = (void *)(((((uint32_t)v16 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
    }
    v2 = NULL;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
