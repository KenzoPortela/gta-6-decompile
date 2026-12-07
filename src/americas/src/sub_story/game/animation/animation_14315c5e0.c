#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315c5e0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315c5e0(struct s_14315c5e0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 != NULL) {
        v2 = v1 + 3620;
        sub_144eda510(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
        if ((*(uint8_t *)(v1 + 73) & 0x18) == 0) {
            sub_14023da70(v1 + 144, a2);
            sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40); return;
        }
        sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    }
    *(uint32_u *)a2 = 0;
    return;
}
