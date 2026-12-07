#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ce17a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

int32_t sub_143ce17a0(uint32_t a1)
{
    uint8_t local_30[16];

    sub_1451acce0(local_30);
    sub_1451acfb0(local_30, a1);
    return *(uint32_u *)&local_30[12];
}
