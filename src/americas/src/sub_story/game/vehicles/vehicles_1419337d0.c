#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419337d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_1419337d0(struct s_1419337d0_0 *a1)
{
    struct s_1419337d0_32 *v1;
    uint32_t v2, v9, v10, v11, v13;
    struct s_1419337d0_33 *v3;
    struct s_1419337d0_34 *v4;
    struct s_1419337d0_35 *v5;
    float v6;
    struct s_1419337d0_36 *v7, *v12;
    struct s_1419337d0_37 *v8;
    uint64_t v14, v15;

    v1 = (struct s_1419337d0_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1419337d0_33 *)sub_1450ed6c0(v2);
    if (v3 != NULL && v3->f0x14c_8 != 0) {
        return 0;
    }
    v4 = (struct s_1419337d0_34 *)sub_144dd1230(v2);
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v4 != NULL) {
        if (v5 != NULL) {
            v6 = v4->f0x44_f32;
            if (v6 == 1.0f) {
                if ((uint8_t)sub_140dcf180(v5->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_140d0c6f0(a1, v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d0c670(a1) == 0) {
        return 0;
    }
    v7 = (struct s_1419337d0_36 *)sub_140d0ef70(a1);
    if (v7 == NULL) {
        v8 = (struct s_1419337d0_37 *)a1->f0x18_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x114_32;
        if (v9 == 0) {
            return 0;
        }
        v10 = 0;
        v7 = NULL;
        v11 = v9;
        do {
            v12 = (struct s_1419337d0_36 *)sub_14047cb80(v8, v10);
            if (v12 != NULL) {
                v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12)   == 1 ? v12 : v7;
                v11 = v8->f0x114_32;
            }
            v13 = v10 + 1;
            v10 = v13;
        } while (v10 < v11);
        if (v7 == NULL) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7, v1, *(uint64_u *)&g_14ab56e38, 0, 0)   != 0) {
        v14 = sub_140d0c870();
        if (v14 != 0) {
            v15 = sub_140d0e1c0(v7->f0x10_32, v1);
            return sub_140d0f2c0(v14 + 400, (uint32_t)v15);
        }
    }
    return 0;
}
