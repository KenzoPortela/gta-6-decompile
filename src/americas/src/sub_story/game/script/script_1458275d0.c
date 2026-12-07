#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458275d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void sub_1458275d0(struct s_1458275d0_0 *a1)
{
    if (sub_1405dbe70(*(uint64_u *)&g_14ab73228, 1) == 0) {
        if (a1->f0xa8_32 != 0) {
            sub_140bf5320(a1, 2);
        }
        a1->f0x2480_8 = 1;
    }
    return;
}
