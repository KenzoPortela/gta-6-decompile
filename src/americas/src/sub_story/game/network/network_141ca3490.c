#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3490.h"
#include "americas/src/sub_story/game/script/script_1459af430.h"

void sub_141ca3490(struct s_141ca3490_0 *a1)
{
    if (a1->f0x30_64 != 0) {
        for (;;) {
            sub_1459af430((void *)a1 + 32, a1->f0x20_64);
            if (a1->f0x30_64 == 0) break;
        }
    }
    return;
}
