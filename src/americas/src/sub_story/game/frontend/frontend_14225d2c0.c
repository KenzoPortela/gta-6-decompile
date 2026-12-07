#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14225d2c0.h"
#include "americas/src/sub_story/game/audio/audio_145ea7cf0.h"

void sub_14225d2c0(void *a1, uint32_t a2)
{
    uint8_t local_18[8];

    *(uint32_u *)local_18 = 3;
    *(uint32_u *)&local_18[4] = a2;
    sub_145ea7cf0(a1 + 5144, local_18);
    return;
}
