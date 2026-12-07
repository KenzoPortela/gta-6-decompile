#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe6910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void sub_141fe6910(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(ptr_u *)(v1 + 8) = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142ec9e70;
    *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1408f7f20(a1 + 8, local_78, 0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}
