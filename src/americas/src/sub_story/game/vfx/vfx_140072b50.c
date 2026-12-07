#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140072b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_140072b50(struct s_140072b50_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    v1 = a1->f0xa4_32;
    if (v1 != a1->f0xa0_32) {
        v2 = v1;
        v3 = (void *)a1->f0xa8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4));
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0xa8_64, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4));
        }
        v6 = a1->f0xa8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0xa8_64 = (uint64_t)v3;
        a1->f0xa0_32 = v4;
        v2 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 20;
    if (v3 != NULL) {
        *(uint64_u *)(v7 + 9) = 0;
        *(uint64_u *)(v7 + 4) = 0;
    }
    *(uint32_u *)v7 = a2;
    *(float_u *)(v7 + 8) = a3;
    *(uint32_u *)(v7 + 12) = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)(v7 + 16) = 0;
    return v7;
}
