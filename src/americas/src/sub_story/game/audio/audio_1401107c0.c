#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401107c0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_141f8b8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/network/network_144f13680.h"

int32_t sub_1401107c0(struct s_1401107c0_0 *a1)
{
    struct s_1401107c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_1401107c0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    v3 = sub_144ee8680(v2);
    v4 = v1->f0x4_32;
    if ((uint16_t)((uint8_t)v3 != 0 ? v4 : bswap32(v4)) != 1 || (v2 != 0x41444154 && v2 != 0x54414441)) {
        a1->f0x0_64 = 0;
    } else {
        if ((uint8_t)sub_144f13680(v2, v4) == 0) {
            v5 = (void *)v1 + 16;
        } else {
            a1->f0x20_32 = v1->f0x10_32;
            v5 = (void *)v1 + 20;
        }
        if ((uint8_t)sub_144f135a0(v2, v4) != 0) {
            a1->f0x8_64 = (uint64_t)v5;
            v5 = v5 + ((uint64_t)(uint32_t)sub_144f135d0(v1) << 1);
        }
        v3 = sub_141f8b8d0(v2, v4);
        if ((uint8_t)v3 != 0) {
            a1->f0x24_32 = *(uint32_u *)v5;
            a1->f0x18_64 = (uint64_t)v5 + 4;
            v3 = (uint32_t)sub_144f135d0(v1);
            v5 = v5 + (v3 << 2) + 4;
        }
        a1->f0x10_64 = (uint64_t)v5;
    }
    return v3;
}
