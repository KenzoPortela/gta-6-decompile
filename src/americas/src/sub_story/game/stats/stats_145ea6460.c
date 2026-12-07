#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6460.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/peds/peds_140f49f50.h"
#include "americas/src/sub_story/game/peds/peds_140f49f90.h"

void sub_145ea6460(struct s_145ea6460_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    sub_140f49f90(&g_147129070, a1, a2);
    if (a1->f0x10_8 == 1) {
        v5 = a1->f0xc_32;
        v6 = (uint64_t)(v5 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v5 & 0xf) * 24;
        *(uint64_u *)(v6 + 16) = *(uint64_u *)a2;
        sub_140f49f50(v6 + 24, a3, *(uint8_t *)a4, *(uint8_t *)v2, *(uint32_u *)v3, *(uint32_u *)v4, *(uint16_u *)v1);
    }
    return;
}
