#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ae0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"

int8_t sub_144ed0ae0(struct s_144ed0ae0_0 *a1)
{
    struct s_144ed0ae0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144ed0ae0_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return ((int32_t)v1->f0x208_32 < 3) & (v1->f0x215_8 >> 1);
        }
    }
    return 0;
}
