#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"

void sub_141d3f6b0(struct s_141d3f6b0_0 *a1)
{
    if (a1->f0x10_16 != 0) {
        for (;;) {
            sub_14257f2d0(*(uint64_u *)a1->f0x8_64, a1);
            if (a1->f0x10_16 == 0) break;
        }
    }
    return;
}
