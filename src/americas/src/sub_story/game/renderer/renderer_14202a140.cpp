#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408de4d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/weapons/weapons_145273120.h"
#include "americas/src/sub_story/game/renderer/renderer_145273240.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_14202a140(struct s_14202a140_0 *a1)
{
    uint32_t v1;
    struct s_14202a140_32 *v2;
    uint64_t v3, v7;
    void *v4, *v5, *v6;
    uint8_t v8;

    v1 = a1->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x1010_8) == 0) {
        return 0;
    }
    v2 = (struct s_14202a140_32 *)a1->f0x8_64;
    if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 5008))) != 0) {
        v3 = sub_144dd0bd0(a1->f0x13b8_32);
        if (v3 == sub_144de7c70(v1)) {
            return 0;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v2->f0x9c_32))) + 4280) + 20) & 8) != 0 || (a1->f0x106f_8 & 0x14) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fa2320(v2) != 0) {
        return 0;
    }
    v4 = (void *)sub_144f3e760(((struct class_1462e6510 *)(v2)), 0);
    if (v4 == NULL) {
        if (0.33f > a1->f0x1658_f32) {
            return 0;
        }
    } else {
        if ((uint32_t)sub_1407c83b0(v2, v4) != 21) {
            return 0;
        }
        if (0.33f > a1->f0x1658_f32) {
            return 0;
        }
    }
    v5 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + 408;
        if ((uint8_t)sub_145273240(((struct s_1405cb100_0 *)(v6))) != 0) {
            v7 = ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)(((char *)(sub_145273120(((struct s_1405cb100_0 *)(v6))))) + 304)))->vf6();
            v8 = 1;
            if ((uint8_t)v7 == 0) {
                return v8;
            }
        }
    }
    return 0;
}
