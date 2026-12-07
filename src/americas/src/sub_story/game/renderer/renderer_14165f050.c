#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14165f050.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/stats/stats_140467d30.h"

int16_t sub_14165f050(struct s_14165f050_0 *a1, struct s_1400746e0_0 *a2)
{
    uint64_t v1;
    uint8_t local_14[4];

    *(uint32_u *)local_14 = 0xffffffff;
    v1 = sub_1400746e0(a2, 0x21953556, local_14);
    a1->f0xa9e_8 = (a1->f0xa9e_8 & 0xf7) | (uint8_t)(v1 << 3);
    if ((uint8_t)v1 == 0) {
        sub_1400746e0(a2, 0x291edacb, local_14);
    }
    return *(uint16_u *)local_14;
}
