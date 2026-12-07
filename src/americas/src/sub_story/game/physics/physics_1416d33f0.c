#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d33f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"

void sub_1416d33f0(uint64_t a1, struct s_1416d3400_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416d3400(a2); return;
}

struct s_1416d3400_0 *sub_1416d3400(struct s_1416d3400_0 *a1)
{
    sub_140b4aab0(a1);
    a1->f0xc_32 = 0x3f800000;
    return a1;
}
