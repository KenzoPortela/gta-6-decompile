#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/renderer/renderer_142145860.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

int32_t sub_144be9c70(struct s_144be9c70_0 *a1)
{
    uint32_t v1, v4, v6, v7, v9, v10, v12;
    struct s_144f3ea40_0 *v2;
    struct s_144be9c70_34 *v3;
    struct s_144be9c70_35 *v5;
    void *v8;
    struct s_144be9c70_33 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(sub_144da10f0(v1) + 1616);
    if (sub_1407f0910(v2) == 0) {
        v3 = (struct s_144be9c70_34 *)sub_14061ae20(v2);
        if (v3 == NULL || (uint32_t)(((int32_t)(v3->f0xd0_32 << 7) >> 25) - 1) > 2) {
            return 0;
        }
        v4 = v3->f0x948_32;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            return 0;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = *(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156);
        if ((uint8_t)sub_144f47530(v9) == 0) {
            return 0;
        }
        v10 = v9;
    } else {
        v10 = v1;
    }
    v11 = (struct s_144be9c70_33 *)sub_144eda700(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x10888_32;
    }
    return v12;
}
