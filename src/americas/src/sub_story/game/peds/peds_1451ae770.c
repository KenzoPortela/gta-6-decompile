#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1451ae770(struct s_1451ae770_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;

    a1->f0x20_64 = 256;
    a1->f0x624_32 = 0;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)a3 == 0) {
        return;
    }
    v1 = (uint32_t)a3;
    if (a1->f0x620_32 < (uint32_t)a3) {
        if ((uint32_t)a3 < 7) {
            v2 = (void *)a1 + 1584;
        } else {
            v2 = (void *)sub_144d9c140(4, v1 << 3);
            v3 = a1->f0x624_32;
            if (v3 != 0) {
                memcpy(v2, a1->f0x628_64, (uint64_t)v3 << 3);
            }
        }
        v4 = (void *)a1->f0x628_64;
        if (((v4 == NULL) | ((uint64_t)a1 + 1584 == (uint64_t)v4)) == 0) {
            sub_144d9c130(v4);
        }
        a1->f0x628_64 = (uint64_t)v2;
        a1->f0x620_32 = a3;
        a3 = v1;
    }
    if ((int32_t)a3 >= 1) {
        v5 = 0;
        do {
            sub_1400d0320(a1, *(uint64_u *)(a2 + (v5 << 3)), a4);
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    return;
}
