#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c8630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409c8710.h"
#include "americas/src/sub_story/game/scene/scene_1409c8740.h"

uint64_t sub_1409c8630(struct s_1409c8630_0 *a1, struct s_140903830_1 *a2, struct s_140903910_1 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    sub_1409c86f0(a1);
    a1->f0x2b04_32 = *(uint32_u *)&g_14abbef40;
    v3 = sub_1409c8740(a1, a2, v1, 1);
    sub_1409c8710(a1, a2, (uint32_t)v3);
    if (a1->f0x278c_32 == 1) {
        sub_14090d730(a1, a2, a3, v1, (uint32_t)a4, 0, v2);
        sub_140903910(a1, a3);
        v4 = a1->f0x8_64 + 20;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 2;
    }
    return sub_140903830(a1, a2);
}

void sub_1409c86f0(struct s_1409c86f0_0 *a1)
{
    a1->f0x278c_32 = (a1->f0x28e0_8 & 8) == 0;
    return;
}
