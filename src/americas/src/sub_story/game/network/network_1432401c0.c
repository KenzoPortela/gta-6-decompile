#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1432401c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1432401c0(struct s_1432401c0_0 *a1)
{
    sub_140004b40(a1);
    if (a1->f0x2dcb_8 == 0) {
        a1->f0x2dcb_8 = 1;
    }
    if (a1->f0x2db8_32 == 0) {
        sub_141d26d70(a1, 1);
    }
    sub_144d9dab0(a1); return;
}
