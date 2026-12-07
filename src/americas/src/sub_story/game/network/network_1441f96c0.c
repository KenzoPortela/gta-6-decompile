#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f96c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_14321cad0.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1441f96c0(uint32_t a1, struct s_1450bc1b0_1 *a2)
{
    sub_1441f96f0(sub_141b1d520(), a1, a2); return;
}

void sub_1441f96f0(struct s_1441f96f0_0 *a1, uint32_t a2, struct s_1450bc1b0_1 *a3)
{
    struct s_14321cad0_0 *v1;

    v1 = (struct s_14321cad0_0 *)sub_140504440(a1->f0x20_64, a1->f0x28_32, a2);
    if (v1 == NULL) {
        v1 = (struct s_14321cad0_0 *)sub_1441f9410(a1->f0x10_64, a1->f0x18_16, a2);
        if (v1 == NULL) {
            return;
        }
    }
    sub_14321cad0(v1, a3); return;
}
