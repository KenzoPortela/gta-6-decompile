#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ca350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/script/script_1453d5bf0.h"

void sub_1407ca350(struct s_1407ca350_0 *a1, struct s_1453d5bf0_1 *a2, uint32_t a3)
{
    struct s_1407ca390_0 *v1;

    v1 = (struct s_1407ca390_0 *)sub_144e681d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1453d5bf0(v1, a2, a3); return;
}
