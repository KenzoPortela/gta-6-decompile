#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c3b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"

int32_t sub_142d9c3b0(struct s_142d9c3b0_0 *a1)
{
    struct s_142d9c3b0_32 *v1;
    void *v2;
    bool v3;
    uint32_t v4;

    v1 = (struct s_142d9c3b0_32 *)sub_140d6b8e0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d6b8d0(v1->f0xd0_64) != 0) {
            return 0;
        }
    }
    v2 = (void *)sub_144f12500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint8_t)sub_145214910(v2, 13, 1) == 2;
    v4 = (uint8_t)sub_145214910(v2, 7, 1) != 2 ? (uint32_t)v3 : 2;
    return v4;
}
