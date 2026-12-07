#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a814e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/network/network_142a81540.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

void sub_142a814e0(void)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_142a81540;
    *(ptr_u *)&local_61[73] = (void *)sub_1422b2820;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_144de83e0(&g_1474e2c58, local_70);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return;
}
