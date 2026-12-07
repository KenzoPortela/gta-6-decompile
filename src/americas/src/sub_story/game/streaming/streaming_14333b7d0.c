#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143452d20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1463f9820__vf10(uint64_t a1, struct s_14333b7d0_1 *a2, struct s_143452f30_0 *a3)
{
    struct s_14333b7d0_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_14333b7d0_32 *)sub_144fa4a90(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_143452f30(a3, 0, v1->f0x40_32, v1->f0x34_16, (v1->f0x30_8 & 8) >> 3);
        }
    }
    return;
}
