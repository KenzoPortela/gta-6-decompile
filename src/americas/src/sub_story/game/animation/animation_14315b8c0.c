#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315b8c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14315b830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315b8c0(struct s_14315b8c0_0 *a1)
{
    struct s_14315b8c0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_14315b8c0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x43c_32;
        v4 = v1->f0x495_8;
        if ((v4 & (v3 != 10)) != 0) {
            v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
        } else {
            v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | ((v3 == 10) & v4);
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
