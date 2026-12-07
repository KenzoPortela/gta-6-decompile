#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b52cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14087ec40.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

void sub_143b52cd0(void)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    *(ptr_u *)&g_14a951520 = (void *)&g_14652cc68;
    sub_1452d56f0(&g_14a951574);
    v1 = *(ptr_u *)&g_14a951550;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_14a951550);
    }
    *(uint64_u *)&g_14a951550 = 0;
    v2 = *(ptr_u *)&g_14a951548;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_14a951548);
    }
    *(uint64_u *)&g_14a951548 = 0;
    sub_141102d60(&g_14a951538);
    sub_1452d56f0(&g_14a95151c); return;
}
