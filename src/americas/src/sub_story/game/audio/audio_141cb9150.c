#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb9150.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_1447917f0.h"

void sub_141cb9150(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_40[48];

    *(uint64_u *)local_40 = 0x1000000400;
    *(uint32_u *)&local_40[8] = 11;
    *(uint64_u *)&g_149e47978 = a3;
    *(uint64_u *)&g_149e47980 = a4;
    *(uint32_u *)&local_40[12] = a2 / 0x5000;
    *(ptr_u *)&local_40[16] = (void *)&g_146676b40;
    *(ptr_u *)&local_40[24] = (void *)&g_149e47740;
    *(ptr_u *)&local_40[32] = (void *)&g_149e477c0;
    *(uint64_u *)&local_40[40] = a1;
    sub_1447917f0(local_40);
    *(uint64_u *)&g_149e476e0 = a1;
    *(uint64_u *)&g_149e476e8 = a2;
    return;
}
