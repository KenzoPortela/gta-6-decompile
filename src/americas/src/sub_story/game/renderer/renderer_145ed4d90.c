#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc4f70.h"

uint64_t sub_145ed4d90(void *a1, struct s_145ed4d90_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v6, v7, v9;
    uint32_t v5, v8, v10;

    v1 = (void *)sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140117a50(*(uint64_u *)(v1 + 120), 0xa96169d7);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144fc4f70(v1);
    if (*(int32_u *)(v1 + 4) <= 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(*(uint64_u *)(v1 + 8) + (v3 << 3)) + 40;
        v5 = *(uint32_u *)v4;
        v6 = sub_144dd0bd0(v5);
        if (v6 == 0) break;
        v7 = *(uint64_u *)&g_149e39c50;
        if (v7 == 0) {
            v8 = v5;
            goto continue_b10;
        }
        v6 = ((fn_t)v7)(0x149e39c00, sub_144dd0bd0(v5));
        if ((uint8_t)v6 != 0) break;
        v8 = *(uint32_u *)v4;
    continue_b10:
        v9 = sub_140117a80(v8);
        v10 = a2->f0x4_32;
        v3 = v3 + 1;
        a2->f0x4_32 = v10 + 1;
        *(uint64_u *)((void *)a2 + ((uint64_t)v10 << 3) + 8) = v9;
        if (v3 >= *(uint32_u *)(v1 + 4)) {
            return (uint64_t)v1;
        }
    }
    a2->f0x4_32 = 0;
    return v6;
}
