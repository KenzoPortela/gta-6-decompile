#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"

void sub_140c3b8c0(struct s_140c3b8c0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x20_16;
    if (v1 < 2048) {
        sub_140c3b8f0(v1);
    }
    a1->f0x20_16 = 0xffff;
    return;
}
