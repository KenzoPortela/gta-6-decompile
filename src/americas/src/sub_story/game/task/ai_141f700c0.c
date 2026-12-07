#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f700c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"

struct s_141f700c0_0 *sub_141f700c0(struct s_141f700c0_0 *a1)
{
    sub_145321940(a1);
    if (a1->f0xb8_64 == 0) {
        a1->f0xb8_64 = (uint64_t)a1 + 592;
    }
    a1->f0xb0_32 = 5120;
    return a1;
}
