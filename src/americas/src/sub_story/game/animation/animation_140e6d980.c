#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/animation/animation_140e6da00.h"
#include "americas/src/sub_story/game/animation/animation_140e6da70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"

void sub_140e6d980(struct s_140e6d980_0 *a1)
{
    if ((a1->f0x12e8_8 & 1) == 0) {
        return;
    }
    sub_140e6e280(a1);
    sub_140e6f810(a1, 0.0);
    sub_140e6e4a0(a1, 0.0);
    sub_140e6da70(a1);
    sub_140e6da00(a1);
    sub_140e73af0(a1);
    sub_140e6db00(a1, 0.0);
    sub_140e6d9f0(a1); return;
}

void sub_140e6d9f0(struct s_140e6d9f0_0 *a1)
{
    if ((a1->f0x12e8_8 & 1) != 0) {
        sub_141348430(a1); return;
    }
    return;
}
