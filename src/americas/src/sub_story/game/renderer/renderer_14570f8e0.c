#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_1432029e0.h"
#include "americas/src/sub_story/game/peds/peds_143202a60.h"

void sub_14570f8e0(struct s_14570f8e0_0 *a1, struct s_14570f8e0_1 *a2, struct s_140264ac0_0 *a3)
{
    void *v1;
    uint8_t local_19;

    if ((a1->f0x1_8 & 2) != 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    if ((uint8_t)sub_14044d3a0(a3, 0x5358aee0) != 0) {
        local_19 = 0;
        sub_140264ac0(a3, 0x5358aee0, &local_19, 0x8000);
    }
    if (a2->f0x1610_64 == (uint64_t)a1) {
        sub_14004f4b0(a2);
    }
    v1 = (void *)a2 + 8144;
    sub_140ac7530(v1, sub_1432029e0, a2);
    sub_140986260(v1, sub_143202a60, a2);
    a1->f0x0_32 = (a1->f0x0_32 & 0xffebf3ff) | 0x40800;
    a1->f0x4_32 = 0;
    if (a1->f0x1fc_32 == 1) {
        sub_140d83a90((void *)a1 + 488);
        a1->f0x1e4_32 = 0;
    }
    return;
}
