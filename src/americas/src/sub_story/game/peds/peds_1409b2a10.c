#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b2a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2a60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1409b2a10(void)
{
    sub_1409b2a20();
    return 1;
}

void sub_1409b2a20(void)
{
    struct s_1409b2a20_32 *v1;
    struct s_1409b2a60_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1409b2a60_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1409b2a60(v2); return;
        }
    }
    return;
}
