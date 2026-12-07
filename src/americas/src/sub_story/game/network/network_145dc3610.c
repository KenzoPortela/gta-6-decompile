#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3610.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"

int32_t sub_145dc3610(uint32_t a1)
{
    struct s_145dc3610_32 *v1;
    uint32_t v2;

    v1 = (struct s_145dc3610_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_16;
    }
    return v2;
}
