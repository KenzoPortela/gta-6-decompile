#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315b9e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_143146500.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315b9e0(struct class_1463cdd30 *a1, uint32_t a2)
{
    struct s_14315b9e0_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_14315b9e0_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (((a2 == 0) | ((v1->f0x49_8 & 0x18) != 0)) != 0 || v1->f0x43c_32 - 6 > 3) {
        v2 = 0;
    } else {
        sub_143146500(v1, &local_2c);
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(local_2c == a2);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
