#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da0d20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/network/network_14402ae80.h"

uint64_t sub_142da0d20(uint64_t a1, void *a2, struct s_142da0d20_2 *a3, uint64_t a4)
{
    struct s_142da0d20_32 *v1;
    uint64_t v2;

    if ((a3->f0xa9_8 & 2) != 0) {
        v1 = (struct s_142da0d20_32 *)a3->f0x60_64;
        if (v1 != NULL && (v1->f0xda_8 & 8) != 0) {
            return VCALL(a3, 19)(a3, a2, a3, a4);
        }
        v2 = VCALL(a3, 59)(a3);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    } else {
        v2 = VCALL(a3, 58)(a3);
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)v2 != 1 || (a3->f0xac_8 & 2) == 0) {
                return v2;
            }
            return VCALL(a3, 60)(a3);
        }
    }
    v2 = sub_14282ff60(a3, __noarg);
    if ((uint8_t)v2 != 0) {
        v2 = sub_14402ae80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1544), a1);
    }
    if ((uint8_t)a4 != 0) {
        return v2;
    }
    a3->f0xac_8 = a3->f0xac_8 | 2;
    return v2;
}
