#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a920.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"

int32_t sub_14032a920(uint32_t a1, float a2)
{
    uint8_t local_34[12];

    sub_14032a970(local_34);
    *(uint32_u *)&local_34[4] = 5;
    *(float_u *)&local_34[8] = a2;
    return sub_14032a990(a1, local_34);
}

void *sub_14032a970(void *a1)
{
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0x3ff807) | 0x3000000;
    return a1;
}
