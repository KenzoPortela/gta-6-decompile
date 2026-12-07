#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069d50.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"

void sub_142069d50(struct s_142069d50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        a1->f0x34_8 = 0;
        return;
    }
    if (a1->f0x10_8 != 1) {
        return;
    }
    sub_140c97620(a1, 1, 0); return;
}
