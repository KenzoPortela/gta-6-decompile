#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"

int8_t sub_1411d6060(uint32_t a1)
{
    uint16_t v1;
    struct s_1411d6060_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab56800;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab567f8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1411d6060_32 *)(v7 < a1 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && v4->f0x0_32 == a1) {
        return v4->f0x20_8;
    }
    return 0;
}
