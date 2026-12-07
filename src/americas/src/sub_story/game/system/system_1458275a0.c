#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458275a0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"

void sub_1458275a0(uint32_t a1)
{
    if (0.1f >= *(float_u *)&g_14ab46204) {
        *(float_u *)&g_14aa488f8 = (float)(int32_t)(a1 * 1000) + *(float_u *)&g_14aa488f8;
    }
    return;
}
