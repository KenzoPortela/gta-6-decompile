#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a7b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

void sub_1456a7b40(uint32_t a1, uint8_t a2)
{
    struct s_1456a7b40_32 *v1;
    struct s_1456a7b40_33 *v2;

    v1 = (struct s_1456a7b40_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1456a7b40_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5f20_32 = v2->f0x5f20_32 | ((uint32_t)1 << (a2 & 0x1f));
        }
    }
    return;
}
