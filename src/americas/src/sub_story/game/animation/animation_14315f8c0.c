#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315f8c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315f8c0(struct s_14315f8c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14315f8c0_32 *v1;
    uint32_t v2;
    struct s_14315f8c0_33 *v3;
    struct s_14315f8c0_35 *v4;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_14315f8c0_32 *)local_38;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_38, a2, 1, 0);
    v3 = (struct s_14315f8c0_33 *)local_38;
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 2) {
            v4 = *(ptr_u *)(v3->f0x8_64 + 104);
            if (v4 != NULL) {
                *(uint32_u *)a3 = v4->f0x0_32;
                *(uint32_u *)a4 = v4->f0x4_32;
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v2;
            }
        }
    }
    v2 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
