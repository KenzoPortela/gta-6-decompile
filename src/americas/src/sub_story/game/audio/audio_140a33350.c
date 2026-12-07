#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"

int8_t sub_140a33350(void)
{
    uint32_t v1, v3;
    uint8_t v2, v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint8_t *)&g_147c82268;
    if (!(v2 != 1)) {
        v3 = *(uint32_u *)&g_147c8226c;
        v4 = 1;
    } else {
        *(uint32_u *)&g_147c8226c = v1;
        v3 = v1;
        v4 = 0;
    }
    *(uint8_t *)&g_147c8226a = v4;
    return ((int32_t)(v1 - v3) > 5000) & *(uint8_t *)&g_147c82269 & v2;
}
