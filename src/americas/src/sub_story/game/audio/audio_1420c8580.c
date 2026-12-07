#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8580.h"

void sub_1420c8580(struct s_1420c8580_0 *a1)
{
    while (a1 != NULL) {
        VCALL(a1, 7)(a1);
        a1 = (struct s_1420c8580_0 *)a1->f0x20_64;
    }
    return;
}
