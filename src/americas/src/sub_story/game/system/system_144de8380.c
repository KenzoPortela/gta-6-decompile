#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_142a81410.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

void sub_144de8380(struct s_144de8380_0 *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    a1->f0x1419_8 = 1;
    *(ptr_u *)&local_61[65] = (void *)sub_142a81410;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_70);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return;
}
