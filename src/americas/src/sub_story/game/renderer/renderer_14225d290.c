#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/audio/audio_145ea7cf0.h"

int32_t sub_14225d290(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_18[20];

    *(uint32_u *)local_18 = 2;
    *(uint32_u *)&local_18[4] = a2;
    *(uint32_u *)&local_18[16] = a3;
    return sub_145ea7cf0(a1 + 5144, local_18);
}
