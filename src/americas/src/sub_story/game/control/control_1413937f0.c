#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413937f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_141393830.h"

void sub_1413937f0(struct s_1413937f0_0 *a1, uint8_t a2)
{
    if (a2 != 0 && a1->f0x1f8_8 == 0) {
        sub_141393830(a1, 0);
    }
    if (a1->f0x1f8_8 != a2) {
        a1->f0x1f8_8 = a2;
    }
    return;
}
