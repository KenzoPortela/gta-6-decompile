#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int32_t sub_141187220(struct s_141187270_1 *a1, uint32_t a2)
{
    struct s_141187220_32 *v1;
    struct s_141187270_0 *v2;

    v1 = (struct s_141187220_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_141187270_0 *)sub_144eb7510(v1->f0x650_64, 114);
        if (v2 != NULL) {
            return sub_141187270(v2, a1);
        }
    }
    return 0;
}
