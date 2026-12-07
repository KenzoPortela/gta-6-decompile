#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b7390.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"

int32_t sub_1422b7390(struct s_1422b7390_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a943768;
    v2 = v1 + (v1 == 0);
    a1->f0xf8_32 = v2;
    return v2;
}
