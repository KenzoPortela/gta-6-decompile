#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_143202be0(struct s_141b81270_0 *a1, struct s_143202be0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_141b81270_2 *v3;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b81270_2 *)sub_144f3a100(v2, 0, 0);
    }
    sub_141b81270(a1, a2, v3, a3); return;
}
