#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e67290.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/system/system_140c9b5b0.h"

void sub_140e67290(struct s_140e67290_0 *a1, struct s_140e67290_1 *a2)
{
    a1->f0x4b0_8 = 0;
    if (a1->f0x360_32 != 5) {
        if (a2->f0x156_8 == 1) {
            a1->f0x570_8 = 1;
        }
    }
    a1->f0x360_32 = 5;
    a1->f0x364_32 = a1->f0x364_32 + 1;
    sub_140c9b5b0(a1);
    a1->f0x54_32 = 0;
    return;
}
