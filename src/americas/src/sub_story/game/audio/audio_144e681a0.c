#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

int32_t sub_144e681a0(uint32_t a1, struct s_144e68240_1 *a2)
{
    struct s_144e68240_0 *v1;

    v1 = (struct s_144e68240_0 *)sub_144e681d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e68240(v1, a2);
}
