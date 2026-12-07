#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61450.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

int8_t sub_142e61450(struct s_142e61450_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_142e61450_0 *v3;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)v3 + (v4 << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_142e61450_0 *)(v6 < a3 ? (uint64_t)v5 + 8 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + (v1 << 3) && v3->f0x0_32 == a3) {
        *(uint8_t *)a4 = v3->f0x4_8 & 1;
        return 1;
    }
    return 0;
}
