#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143161620.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_143161620(struct s_143161620_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_143161620_32 *v2;
    void *v3, *v4;
    float v5;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v2 = (struct s_143161620_32 *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) == 0) {
        v3 = (void *)v2->f0xab8_64;
        if (v3 != NULL) {
            v4 = v3 + ((uint64_t)a2 << 2);
            v5 = *(float_u *)(v4 + 288);
            if (v5 > 0.001f) {
                *(float_u *)a4 = v5;
                *(uint32_u *)a3 = *(uint32_u *)(v4 + 268);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                return v1;
            }
        }
    }
    v1 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v1;
}
