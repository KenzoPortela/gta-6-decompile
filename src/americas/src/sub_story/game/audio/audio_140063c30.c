#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"

int32_t sub_140063c30(void)
{
    uint32_t v1;

    if ((uint8_t)sub_144db8060() != 0) {
        v1 = 0;
    } else if (*(float_u *)&g_14ab46204 >= 0.05f) {
        v1 = 0;
    } else {
        v1 = !(*(float_u *)&g_14ab46208 >= 0.2f);
    }
    return v1;
}
