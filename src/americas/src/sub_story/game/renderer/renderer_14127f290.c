#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f290.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_14127f2f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f300.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"

void sub_14127f290(struct s_14127f290_0 *a1, struct s_14127f290_1 *a2)
{
    struct s_14127f290_32 *v1;

    sub_14127f310(a2, 13);
    v1 = (struct s_14127f290_32 *)a2->f0x1250_64;
    if (v1 != NULL && v1->f0x480_32 == 13) {
        sub_14127f2f0(v1, a1->f0x0_32);
        sub_14127f300(v1, a1->f0x4_32);
        v1->f0x9ab_8 = a1->f0x8_8;
    }
    return;
}
