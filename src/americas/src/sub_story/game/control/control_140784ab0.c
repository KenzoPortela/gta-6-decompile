#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784ab0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/animation/animation_140b7b470.h"

void sub_140784ab0(struct s_1407b2540_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if (a3 == 2) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if (a3 == 1) {
        sub_1407b2540(a1, &local_14);
        sub_140b7b470(a2, local_14); return;
    }
    sub_1407b2540(a1, a2); return;
}
