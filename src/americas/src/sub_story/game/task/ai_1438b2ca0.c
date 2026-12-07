#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b2ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1438b1ec0.h"

void sub_1438b2ca0(struct s_1438b2ca0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x7a0_32;
    if (v1 != (uint32_t)a2) {
        if (v1 != 0) {
            sub_1438b2030(a1);
        }
        a1->f0x7a0_64 = a2;
    }
    return;
}
