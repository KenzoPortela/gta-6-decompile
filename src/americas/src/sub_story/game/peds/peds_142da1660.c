#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_142da0c70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_142da1660(void)
{
    struct s_142da1660_32 *v1;
    struct s_142da1660_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_142da1660_33 *)sub_14504fd60(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x69_8 == 1) {
                sub_142da0c70(v2, 1); return;
            }
        }
    }
    return;
}
