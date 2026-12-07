#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a81cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/animation/animation_142a53c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd320.h"

void sub_142a81cc0(struct s_142a81cc0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)sub_1457cd320(a1->f0x8_32, v2, *(uint32_u *)a3);
    if (v3 != -1) {
        sub_142a53c00(*(uint64_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24) + 544);
    }
    sub_144d9dab0(v1); return;
}
