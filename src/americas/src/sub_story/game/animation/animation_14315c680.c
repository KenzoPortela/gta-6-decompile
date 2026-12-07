#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315c680.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315c680(struct s_14315c680_0 *a1, void *a2)
{
    struct s_14315c680_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_14315c680_32 *)local_20;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v2 = (void *)v1->f0x98_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v2;
        }
        *(uint32_u *)a2 = v3;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    *(uint32_u *)a2 = 0;
    return;
}
