#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453356a0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_145335720.h"
#include "americas/src/sub_story/game/stats/stats_145335730.h"

int32_t sub_1453356a0(void *a1, struct s_1453356a0_1 *a2, struct s_1453356a0_2 *a3, int32_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_2c[4];

    v1 = sub_145335730(a2, a5);
    if ((uint32_t)v1 == -1) {
        v2 = a4;
        *(uint32_u *)(a1 + (v2 << 2) + 56) = 0;
    } else {
        *(uint32_u *)local_2c = 0;
        v3 = *(uint32_u *)sub_145335720(a2->f0x40_64, (uint32_t)v1);
        sub_140047dc0(*(uint64_u *)(*(uint64_u *)(a3->f0x80_64 + 64) + 24), v3, local_2c);
        v4 = *(uint16_u *)local_2c;
        *(uint32_u *)(a1 + ((int64_t)a4 << 2) + 56) = v4;
        v2 = v4;
    }
    return v2;
}
