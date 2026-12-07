#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_142a81450.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

uint64_t sub_1450f2820(struct s_1450f2820_0 *a1)
{
    uint64_t v1;
    uint8_t local_78[15];
    uint8_t local_69[89];

    *(ptr_u *)&local_69[65] = (void *)sub_142a81450;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_78);
    v1 = *(uint64_u *)&local_69[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    a1->f0x1419_8 = 0;
    return v1;
}
