#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cac890.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/audio/audio_1459c27b0.h"

int32_t sub_141cac890(struct s_141cac890_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_141cac890_32 *v3;
    uint32_t v5;

    v1 = (void *)a1 + 1888;
    v2 = sub_14530d6f0(v1);
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_141cac890_32 *)a1->f0x758_64;
        VCALL(&v3->f0x198f0_64, 1)((void *)v3 + 0x198f0);
        sub_1459c27b0(v3->f0x19928_64, v1);
        sub_1459c27b0(v3->f0x19980_64, (void *)a1 + 1904);
        v4 = sub_14530d6f0(v1);
        VCALL(&v3->f0x198f0_64, 2)((void *)v3 + 0x198f0);
        v5 = v4;
    } else {
        v5 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v5;
}
