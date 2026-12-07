#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145571a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145571a40(struct s_145571a40_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(&g_147f0a4a0);
    v1 = a1->f0x5164_32;
    if (v1 == a1->f0x5160_32) {
        sub_144d9dab0(&g_147f0a4a0); return;
    }
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v3 + 0x5168) == (uint64_t)a2) {
                sub_144d9dab0(&g_147f0a4a0); return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x5164_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 0x5168) = a2;
    sub_140dc4760(1);
    sub_144d9dab0(&g_147f0a4a0); return;
}
