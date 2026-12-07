#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e4f330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_144e4f330(struct class_1462e6510 *a1, void *a2)
{
    uint8_t local_28[24];

    class_1462e6510__vf70(a1, local_28);
    *(float_u *)a2 = (*(float_u *)&local_28[20] - *(float_u *)&local_28[4]) * 0.5f;
    return;
}
