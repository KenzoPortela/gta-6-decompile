#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144cd9170.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cd9170(struct s_144cd9170_0 *a1, struct s_144cd9170_1 *a2, uint32_t a3)
{
    struct s_144cd9170_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd9170_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xc34_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
