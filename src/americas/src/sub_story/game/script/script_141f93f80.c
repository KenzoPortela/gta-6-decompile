#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93f80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"

int8_t sub_141f93f80(struct s_141f93f80_0 *a1)
{
    struct s_141f93f80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141f93f80_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return v1->f0x204_8 == 1;
        }
    }
    return 0;
}
