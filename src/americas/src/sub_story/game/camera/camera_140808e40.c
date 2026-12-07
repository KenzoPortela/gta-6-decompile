#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140808e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_140808e40(struct s_140808e40_0 *a1)
{
    struct s_140808e70_0 *v1;

    v1 = (struct s_140808e70_0 *)sub_144dd30d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140808e70(v1);
}

int32_t sub_140808e70(struct s_140808e70_0 *a1)
{
    void *v1, *v3;
    struct s_140808e70_32 *v2;
    struct s_140808e70_33 *v4;
    struct s_144f01450_0 *v5;
    uint32_t v6;
    struct s_140808e70_34 *v7;

    if (a1->f0x18_8 != 0 || a1->f0x1c_32 != 0) {
        return 0;
    }
    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140808e70_32 *)sub_1450091b0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_1452ec100(v2, 1) != 0 || (v2->f0x50_8 & 6) != 0) {
                return 0;
            }
        }
        v3 = (void *)a1->f0x60_64;
        if (v3 != NULL) {
            v4 = (struct s_140808e70_33 *)sub_144dd9c70(VCALL(v3, 44)(v3), 0xe5191663);
            if (v4 != NULL) {
                if (v4->f0x68_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v5 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v5 != NULL) {
        v7 = (struct s_140808e70_34 *)sub_144f01450(v5);
        if (v7 != NULL) {
            if (sub_14546afb0(v7->f0xfd8_64) != 0) {
                v6 = 0;
            }
        }
    }
    return v6;
}
