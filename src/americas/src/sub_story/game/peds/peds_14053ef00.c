#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ef00.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/scene/scene_145429030.h"

int8_t sub_14053ef00(void)
{
    uint8_t v1;
    struct s_14053ef00_32 *v2;

    if ((uint8_t)sub_145429030() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_149e256f0;
        v1 = v2->f0x150_8;
    }
    return v1;
}
