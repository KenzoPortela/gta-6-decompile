#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447bdc0.h"
#include "americas/src/sub_story/game/animation/animation_1458db660.h"

void sub_14447bdc0(uint32_t a1, uint8_t a2)
{
    if (a1 == 0xbd879435 || a1 == 0x36797aa3 || a1 == 0) {
        sub_1458db660(a1, (a1 != 0) & a2); return;
    }
    return;
}
