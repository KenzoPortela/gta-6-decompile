#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_14031feb0.h"
#include "americas/src/sub_story/game/system/system_14031ff10.h"
#include "americas/src/sub_story/game/system/system_14031ffa0.h"

void sub_1459d3360(void)
{
    sub_1459d3370(); return;
}

void sub_1459d3370(void)
{
    *(ptr_u *)&g_149ab3b30 = (void *)sub_14031ffa0;
    *(ptr_u *)&g_149ab3b38 = (void *)sub_140004380;
    *(uint8_t *)&g_149ab3b40 = 1;
    *(uint8_t *)&g_149ab3b44 = 1;
    return;
}
