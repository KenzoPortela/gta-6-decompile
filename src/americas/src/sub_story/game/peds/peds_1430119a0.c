#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430119a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_1430119a0(void)
{
    struct s_1430119a0_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL && v1->f0x20_64 != 0) {
        if (*(uint32_u *)&g_14a94378c != *(uint32_u *)&g_147f028d8) {
            sub_1433324d0();
            *(uint32_u *)&g_147f028d8 = *(uint32_u *)&g_14a94378c;
        }
    }
    return;
}
