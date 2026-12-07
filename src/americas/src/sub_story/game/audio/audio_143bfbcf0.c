#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfbcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

int8_t sub_143bfbcf0(struct s_143bfbcf0_0 *a1, struct s_143bfbcf0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_1451a3890(a2->f0x9c_32);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2, (uint32_t)v1, __noarg);
    } else {
        ((fn_t)v3)(v2, a2, (uint32_t)v1);
    }
    return 1;
}
