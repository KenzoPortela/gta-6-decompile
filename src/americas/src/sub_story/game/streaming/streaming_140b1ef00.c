#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ef00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140129270.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

uint64_t sub_140b1ef00(struct s_140b1ef00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[15];
    uint8_t local_71[89];

    local_8c = a2;
    local_88 = 0;
    if ((uint32_t)sub_140129270(a1->f0xc_32, a1->f0x10_64) == 0) {
        return 0;
    }
    v1 = sub_143338d40(a3);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = &local_8c;
        *(ptr_u *)(v2 + 8) = &local_88;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ecb9f0;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142eb7360(a1, v1, local_80);
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    return local_88;
}
