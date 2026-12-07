#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9540.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/audio/audio_1413aca40.h"

uint64_t sub_141fe9540(uint32_t a1, uint64_t a2)
{
    struct s_141fe9540_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149e40a68;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return sub_1413aca50(v5 + 8, a2);
    }
    return 0;
}
