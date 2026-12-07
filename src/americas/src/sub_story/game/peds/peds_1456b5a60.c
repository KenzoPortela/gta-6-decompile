#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5a60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_142cf9250.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

void sub_1456b5a60(uint32_t a1, uint32_t a2, uint64_t a3, struct s_14037f2f0_2 *a4)
{
    uint64_t v1;

    v1 = sub_144f01400(*(uint32_u *)((a3 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    sub_1456b5ac0(v1 + 16, sub_14037f2f0(a1, a2, a4, 0)); return;
}

void sub_1456b5ac0(struct s_1456b5ac0_0 *a1, struct s_1456b5ac0_1 *a2)
{
    uint64_t v1;
    struct s_1456b5ac0_32 *v2;

    if (a1->f0x110_64 == 0) {
        return;
    }
    if ((uint8_t)sub_142cf9250(a1->f0x58_64) == 0) {
        if (a2->f0x31_8 != 1) {
            v1 = 0xc4856a52;
        } else {
            sub_1413c9410(a1->f0x58_64);
            v2 = (struct s_1456b5ac0_32 *)a1->f0x110_64;
            v2->f0x11d5_64 = 0;
            v2->f0x11d0_64 = 0;
            v1 = 0x2390c8b9;
        }
        sub_142cf4ed0(a1, 4, v1); return;
    }
    return;
}
