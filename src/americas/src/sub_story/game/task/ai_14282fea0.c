#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282fea0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_14282fea0(struct s_14282fea0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        a1->f0x50_32 = 0x3f800000;
    } else {
        if (a2 == 1) {
            a1->f0x54_32 = 0x3f800000;
            return;
        }
        if (a2 == 2) {
            a1->f0x58_32 = 0x3f800000;
            return;
        }
    }
    return;
}
