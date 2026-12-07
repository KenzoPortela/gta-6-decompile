#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0e5e0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/audio/audio_141d2e500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/task/ai_145a926c0.h"

void sub_141d0e5e0(void)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)&g_1498f8988;
    *(ptr_u *)&local_20[8] = (void *)sub_145a92740;
    *(ptr_u *)&local_20[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141d2e500(0, local_20);
    return;
}
