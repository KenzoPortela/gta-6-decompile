#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_141171290.h"
#include "americas/src/sub_story/game/audio/audio_1411712a0.h"
#include "americas/src/sub_story/game/task/ai_1419d0a70.h"

uint64_t sub_141171240(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    v1 = sub_1411712a0();
    sub_141171280(&local_28, (uint32_t)v1, a3);
    return sub_1419d0a70(a1, a2, local_28);
}

void sub_141171280(struct s_141171290_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_141171290(a1, a2, a3); return;
}
