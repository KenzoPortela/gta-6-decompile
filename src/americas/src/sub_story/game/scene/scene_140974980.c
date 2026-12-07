#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140974980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"

uint64_t class_1465d6bf0__vf4(uint64_t a1, struct s_1404f17e0_0 *a2)
{
    struct s_140974980_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_8;

    local_8 = 0;
    if ((uint8_t)sub_1409749c0(a2, &local_8) != 0) {
        v1 = (struct s_140974980_32 *)local_8;
        v2 = (v1->f0x2c0_32 ^ 0xc801d6c) | (v1->f0x40_32 ^ 6);
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    } else {
        v3 = 0;
    }
    return v3;
}
