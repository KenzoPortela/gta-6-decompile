#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142feb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14142feb0(void *a1, uint8_t a2, struct s_14142feb0_2 *a3)
{
    if (a1 == NULL) {
        return;
    }
    if (a2 != 0) {
        a3->f0x1c_32 = 5;
        VCALL(a1, 1)(a1, a3);
    }
    a3->f0x1c_32 = 6;
    VCALL(a1, 1)(a1, a3); return;
}
