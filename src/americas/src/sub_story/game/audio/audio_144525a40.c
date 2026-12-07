#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144525a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

void sub_144525a40(struct s_144525a40_0 *a1, double a2)
{
    while (a1->f0x458_32 == 2) {
        a1->f0x468_64 = as_u64(a2);
        a1 = (struct s_144525a40_0 *)a1->f0x18_64;
        if (a1 == NULL) break;
    }
    return;
}
