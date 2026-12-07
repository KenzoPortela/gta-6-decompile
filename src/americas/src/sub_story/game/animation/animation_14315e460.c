#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315e460.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315e460(struct s_14315e460_0 *a1, uint32_t a2)
{
    struct s_14315e460_32 *v1;
    struct s_14315e460_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5;
    uint64_t v6;
    uint8_t local_31[1];
    uint8_t local_30[8];

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(local_30, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return 0;
    }
    if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_140240750(v1, local_30, a2, 1, 0);
        v2 = *(ptr_u *)local_30;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 17) {
                v2->f0x100_8 = 1;
                v3 = v2->f0x108_32;
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v3;
            }
        }
    }
    if ((v1->f0xb28_8 & 2) != 0) {
        v4 = (void *)v1 + 2848;
        for (;;) {
            v5 = *(ptr_u *)v4;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 1) {
                v4 = v5 + 8;
            } else {
                break;
            }
        }
        *(uint32_u *)local_30 = 0;
        v6 = sub_143150970(v5 + 16, a2, local_30, local_31);
        v7 = *(uint32_u *)local_30;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((uint8_t)v6 != 0) {
            return v7;
        }
        return 0;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return 0;
}
