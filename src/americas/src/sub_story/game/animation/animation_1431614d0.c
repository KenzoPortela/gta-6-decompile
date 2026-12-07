#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431614d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void *sub_1431614d0(struct s_1431614d0_0 *a1)
{
    struct s_1431614d0_32 *v1;
    struct s_1431614d0_33 *v2;
    void *v3;
    uint64_t v4;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1431614d0_32 *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v2 = (struct s_1431614d0_33 *)v1->f0xab8_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x140_64;
            if (v3 != NULL) {
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v3;
            }
            v4 = *(uint64_u *)(v2->f0x8_64 + 80);
            v3 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_149f15eb4);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v3;
        }
    }
    v3 = NULL;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v3;
}
