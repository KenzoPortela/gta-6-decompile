#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca1770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14399a510.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"

uint64_t sub_144ca1770(struct s_144ca1770_0 *a1)
{
    struct s_14399a510_0 *v1;

    v1 = (struct s_14399a510_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_14399a510(v1);
        *(uint32_u *)(a1->f0x0_64 + 4) = 0x1ffff;
        v1 = (struct s_14399a510_0 *)a1->f0x0_64;
        *(uint32_u *)((void *)v1 + 32) = *(uint32_u *)((void *)v1 + 32) | 0x200;
    }
    return (uint64_t)v1;
}
