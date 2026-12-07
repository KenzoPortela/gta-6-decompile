#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int32_t sub_145d25a70(uint8_t a1, uint32_t a2, struct s_145d25a70_2 *a3)
{
    struct s_145d25a70_32 *v1;
    uint32_t v2, v5;
    struct s_145d25a70_33 *v3;
    uint64_t v4, v6;
    struct s_145d25a70_34 *v7;

    v1 = (struct s_145d25a70_32 *)sub_14138dc30(a1, a2);
    if (v1 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x328_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        v3 = (struct s_145d25a70_33 *)sub_144dd7510(a3->f0x9c_32);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            v6 = sub_1450e1ce0(v3->f0x9c_32, a3, 1, 1, 0);
            if ((uint8_t)sub_140c4c520(v3, (uint32_t)v6) == 0) {
                return v5;
            }
            v4 = v1->f0x328_32;
        }
    } else {
        v4 = v2;
    }
    if ((int8_t)v4 < 0) {
        v7 = (struct s_145d25a70_34 *)sub_144fa1860(a3->f0x9c_32);
        if (v7 != NULL) {
            v5 = (v4 & 0xffffffffffffff00) | 1;
            if ((v7->f0xe40_8 & 4) != 0) {
                return v5;
            }
        }
    }
    return 0;
}
