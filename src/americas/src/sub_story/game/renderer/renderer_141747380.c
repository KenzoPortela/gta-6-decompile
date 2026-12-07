#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141747380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/task/ai_140fdd430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"

uint64_t sub_141747380(struct s_141747380_0 *a1)
{
    struct s_14014b540_0 *v1;
    uint64_t v2;

    v1 = (struct s_14014b540_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14014b540_0 *)sub_14014b540(v1, 0x86d36840);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14014b540_0 *)sub_144f1bf10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_141747400(*(uint64_u *)((void *)v1 + 8), *(uint8_t *)((void *)v1 + 1364));
            if ((uint8_t)v2 != 0) {
                return sub_140fdd430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2192), v1);
            }
            v1 = (struct s_14014b540_0 *)v2;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_141747400(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141747400_32 *v3;
    struct s_141747400_33 *v4;
    struct s_141747400_34 *v5;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = (uint64_t)a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_1409f07a0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f2a400(v2, *(uint32_u *)(v1 + 232)) != 0) {
        return 0;
    }
    v3 = (struct s_141747400_32 *)sub_144eb3780(v2);
    if (v3 != NULL && v3->f0x41_8 != 0) {
        return 0;
    }
    v4 = *(ptr_u *)(v1 + 32);
    if ((v4->f0x40a_8 & 0x10) != 0 || v4->f0x1dc_32 == 12) {
        return 0;
    }
    if ((uint8_t)sub_144dc1de0(v2) != 0) {
        v5 = (struct s_141747400_34 *)sub_144eb3750(v2);
        if (v5 != NULL) {
            v5 = (struct s_141747400_34 *)sub_144e23920(v5->f0x9c_32);
            if ((uint8_t)(uint64_t)v5 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
