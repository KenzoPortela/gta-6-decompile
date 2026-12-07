#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143160170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_143160170(struct s_143160170_0 *a1, uint32_t a2, void *a3)
{
    struct s_143160170_32 *v1;
    uint32_t v2, v4;
    struct s_143160170_33 *v3;
    struct s_143160170_34 *v5;
    uint64_t local_30;

    *(uint8_t *)a3 = 0;
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_143160170_32 *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        sub_140240750(v1, &local_30, a2, 1, 0);
        v3 = (struct s_143160170_33 *)local_30;
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2) {
            v2 = 0;
        } else {
            v3->f0x100_8 = 1;
            v4 = v3->f0x460_32;
            if (v4 == 0) {
                v2 = 0;
            } else {
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                sub_140240750(v1, &local_30, v4, 1, 0);
                v5 = (struct s_143160170_34 *)local_30;
                if (v5 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 39) {
                        v5->f0x100_8 = 1;
                        *(uint8_t *)a3 = v5->f0x11a_8;
                    }
                }
            }
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
