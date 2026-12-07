#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315fda0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_14315f9c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315fda0(struct s_14315fda0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    struct s_14315fda0_32 *v2;
    struct s_14315fda0_33 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    uint64_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | 4;
    if (a1->f0x8_32 == 0) {
        return v1;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v2 = (struct s_14315fda0_32 *)local_38;
    if (v2 == NULL) {
        return v1;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0 || (int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    sub_140240750(v2, &local_38, a2, 1, 0);
    v3 = (struct s_14315fda0_33 *)local_38;
    if (v3 == NULL) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    v3->f0x100_8 = 1;
    v4 = v3->f0x4f8_32;
    if (v4 == 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    v5 = (void *)v3->f0x500_64;
    v6 = v4 - 1;
    v7 = (uint8_t)a3 & 0x7f;
    v8 = (uint32_t)a3 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 5)) != a3) goto continue_14315fec4;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                    return v1;
                }
                v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 528 + ((v15 & 0xf) << 5) + 24);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                return v1;
            continue_14315fec4:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v1;
}
