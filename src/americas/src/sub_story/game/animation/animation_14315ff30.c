#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315ff30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff4e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315ff30(struct s_14315ff30_0 *a1, uint32_t a2)
{
    struct s_14315ff30_32 *v1;
    uint32_t v2;
    struct s_14315ff30_33 *v3;
    uint64_t local_30;

    sub_141fff4e0(a1);
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14315ff30_32 *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0 || (int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        sub_140240750(v1, &local_30, a2, 1, 1);
        v3 = (struct s_14315ff30_33 *)local_30;
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_140ce9b60(v3);
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
