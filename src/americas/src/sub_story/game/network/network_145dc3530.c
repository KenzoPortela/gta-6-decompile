#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void *sub_145dc3530(struct class_1465a8b10 *a1, struct s_145dc3530_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20040, 1, 1, 1, 1, 5);
    return sub_144ef6280(a2->f0x9c_32);
}
