#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

void sub_142362640(struct s_142362640_0 *a1, uint32_t a2, struct s_142362640_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if (a4 != 0) {
        sub_14075e940(a1, a2, a4);
        if (a1->f0x0_32 != 0) {
            return;
        }
    }
    if (a3->f0x0_32 == 0) {
        if (v1 != 0) {
            sub_14075f0e0(a1, a2, 0); return;
        }
        a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        v2 = *(uint64_u *)&g_14aaeb6ec;
    } else {
        a1->f0x8_32 = a3->f0x8_32;
        v2 = a3->f0x0_64;
    }
    a1->f0x0_64 = v2;
    return;
}
