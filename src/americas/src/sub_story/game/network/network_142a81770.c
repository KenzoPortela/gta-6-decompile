#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a81770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_142a817d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

uint64_t sub_142a81770(struct s_144de83e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_142a817d0;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_70);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}
