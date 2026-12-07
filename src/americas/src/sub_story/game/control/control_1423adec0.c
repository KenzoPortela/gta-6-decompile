#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423adec0.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/control/control_1423ad9a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_1423adec0(struct s_1423adec0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144fb5bf0("bottom dummy endpoint", 0xffffffff);
    sub_1423ad9a0(a1, v1, 0, 0, 0, 0, 0xffffffff);
    sub_1423ad9a0(a1, v1, 0, 0, 0, 0, 0xffffffff);
    sub_1423add70(a1, a1->f0x250_32);
    a1->f0x255_8 = 1;
    sub_144fb0750(v1); return;
}
