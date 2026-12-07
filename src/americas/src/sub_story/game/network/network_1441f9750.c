#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_14321cb40.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"

void sub_1441f9750(uint32_t a1, uint8_t a2)
{
    sub_1441f9780(sub_141b1d520(), a1, a2); return;
}

void sub_1441f9780(struct s_1441f9780_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14321cb40_0 *v1;

    v1 = (struct s_14321cb40_0 *)sub_140504440(a1->f0x20_64, a1->f0x28_32, a2);
    if (v1 == NULL) {
        v1 = (struct s_14321cb40_0 *)sub_1441f9410(a1->f0x10_64, a1->f0x18_16, a2);
        if (v1 == NULL) {
            return;
        }
    }
    sub_14321cb40(v1, a3); return;
}
