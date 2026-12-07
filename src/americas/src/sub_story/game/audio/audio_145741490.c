#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145741490.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_141b40680.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"

void sub_145741490(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_142a56f70;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141b40680(local_20);
    return;
}
