#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402695a0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_1402695a0(struct s_1402695a0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x8_32 != a2) {
        a1->f0x8_32 = a2;
        if (a1->f0xc_32 == a3) {
            sub_14263c940(); return;
        }
    } else if (a1->f0xc_32 == a3) {
        return;
    }
    a1->f0xc_32 = a3;
    sub_14263c940(); return;
}
