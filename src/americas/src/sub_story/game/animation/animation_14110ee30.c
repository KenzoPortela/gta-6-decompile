#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14110ee30(struct s_14110ee30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14110ee30_32 *v2;
    uint32_t v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a2;
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v2 = (struct s_14110ee30_32 *)local_20;
    if (v2 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0) {
        v3 = 0;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)((v2->f0x80_64 >> (v1 & 0x3f)) & 1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v3;
}
